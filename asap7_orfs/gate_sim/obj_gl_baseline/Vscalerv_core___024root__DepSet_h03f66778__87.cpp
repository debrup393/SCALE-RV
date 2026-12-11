// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___395618___DOT__int_fwire_2;
    scalerv_core__DOT___395618___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396042___DOT__int_fwire_2;
    scalerv_core__DOT___396042___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___395618___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___047400_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___036864_));
    scalerv_core__DOT___396042___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___038248_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___029787_));
    vlSelfRef.scalerv_core__DOT___024446_ = ((IData)(scalerv_core__DOT___395618___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048224_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___036864_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___047400_))));
    vlSelfRef.scalerv_core__DOT___024447_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___036864_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047400_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048224_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___036864_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048224_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047400_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___036864_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047400_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___048224_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048224_) 
                                                      & (IData)(scalerv_core__DOT___395618___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025943_ = ((IData)(scalerv_core__DOT___396042___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032049_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029787_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___038248_))));
    vlSelfRef.scalerv_core__DOT___025944_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029787_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038248_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032049_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029787_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032049_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038248_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029787_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038248_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___032049_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___032049_) 
                                                      & (IData)(scalerv_core__DOT___396042___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393914___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024447_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025466_));
    vlSelfRef.scalerv_core__DOT___393637___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025944_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020299_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039724_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021366_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020978_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020978_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021366_))));
    vlSelfRef.scalerv_core__DOT___039723_ = ((IData)(vlSelfRef.scalerv_core__DOT___021366_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020978_));
    vlSelfRef.scalerv_core__DOT___353130___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039724_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039723_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110869_ = ((IData)(vlSelfRef.scalerv_core__DOT___353128___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353127___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110867_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039793_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039791_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110839_ = ((IData)(vlSelfRef.scalerv_core__DOT___353129___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353128___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110837_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039791_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039725_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030152_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018157_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023112_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023112_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018157_))));
    vlSelfRef.scalerv_core__DOT___030151_ = ((IData)(vlSelfRef.scalerv_core__DOT___018157_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023112_));
    vlSelfRef.scalerv_core__DOT___352970___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030152_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030151_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110740_ = ((IData)(vlSelfRef.scalerv_core__DOT___352968___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352967___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110738_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046091_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040790_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110710_ = ((IData)(vlSelfRef.scalerv_core__DOT___352969___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352968___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040790_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046089_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045737_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018928_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041980_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041980_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018928_))));
    vlSelfRef.scalerv_core__DOT___045736_ = ((IData)(vlSelfRef.scalerv_core__DOT___041980_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018928_));
    vlSelfRef.scalerv_core__DOT___029812_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___045737_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046500_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046500_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___045737_))));
    vlSelfRef.scalerv_core__DOT___029811_ = ((IData)(vlSelfRef.scalerv_core__DOT___045737_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046500_));
    vlSelfRef.scalerv_core__DOT___037611_ = ((IData)(vlSelfRef.scalerv_core__DOT___018899_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029812_));
    vlSelfRef.scalerv_core__DOT___037612_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018899_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029812_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029812_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018899_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___113710_;
    scalerv_core__DOT___113710_ = 0;
    CData/*0:0*/ scalerv_core__DOT___113711_;
    scalerv_core__DOT___113711_ = 0;
    CData/*0:0*/ scalerv_core__DOT___394090___DOT__int_fwire_2;
    scalerv_core__DOT___394090___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___045837_ = ((IData)(vlSelfRef.scalerv_core__DOT___036058_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048225_));
    vlSelfRef.scalerv_core__DOT___045838_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___036058_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048225_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048225_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036058_))));
    scalerv_core__DOT___394090___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___045838_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025470_));
    vlSelfRef.scalerv_core__DOT___017562_ = ((IData)(scalerv_core__DOT___394090___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034145_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025470_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___045838_))));
    vlSelfRef.scalerv_core__DOT___017563_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025470_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045838_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034145_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025470_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034145_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045838_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025470_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045838_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034145_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034145_) 
                                                      & (IData)(scalerv_core__DOT___394090___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___046145_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017563_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029365_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029365_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017563_))));
    vlSelfRef.scalerv_core__DOT___046144_ = ((IData)(vlSelfRef.scalerv_core__DOT___017563_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029365_));
    scalerv_core__DOT___113710_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___111974_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___046145_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046145_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___111974_)));
    vlSelfRef.scalerv_core__DOT___354336___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046145_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046144_));
    scalerv_core__DOT___113711_ = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___036027_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___112005_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___036027_)) 
                                             & (~ (IData)(scalerv_core__DOT___113710_))) 
                                            | ((IData)(vlSelfRef.scalerv_core__DOT___356094___DOT__int_fwire_1) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___112083_)) 
                                                  & (~ (IData)(scalerv_core__DOT___113710_)))))));
    vlSelfRef.scalerv_core__DOT___112253_ = ((IData)(vlSelfRef.scalerv_core__DOT___354336___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354335___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112251_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039320_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046144_)));
    vlSelfRef.scalerv_core__DOT___113712_ = (((IData)(vlSelfRef.scalerv_core__DOT___036029_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112570_)) 
                                             & (IData)(scalerv_core__DOT___113711_));
    vlSelfRef.scalerv_core__DOT___113719_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___000983_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___111771_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___111817_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___112093_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113712_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113717_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___111877_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___015099_;
    scalerv_core__DOT___015099_ = 0;
    CData/*0:0*/ scalerv_core__DOT___393642___DOT__int_fwire_2;
    scalerv_core__DOT___393642___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___393820___DOT__int_fwire_2;
    scalerv_core__DOT___393820___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___036303_ = ((IData)(vlSelfRef.scalerv_core__DOT___025899_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026338_));
    vlSelfRef.scalerv_core__DOT___036304_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025899_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026338_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026338_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025899_))));
    vlSelfRef.scalerv_core__DOT___029783_ = ((IData)(vlSelfRef.scalerv_core__DOT___024871_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024895_));
    vlSelfRef.scalerv_core__DOT___029784_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024871_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024895_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024895_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024871_))));
    vlSelfRef.scalerv_core__DOT___040283_ = ((IData)(vlSelfRef.scalerv_core__DOT___042706_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036304_));
    vlSelfRef.scalerv_core__DOT___040284_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___042706_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___036304_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042706_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036304_))));
    vlSelfRef.scalerv_core__DOT___029550_ = ((IData)(vlSelfRef.scalerv_core__DOT___029784_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042706_));
    vlSelfRef.scalerv_core__DOT___029551_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029784_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___042706_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042706_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029784_))));
    vlSelfRef.scalerv_core__DOT___395126___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040284_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048280_));
    vlSelfRef.scalerv_core__DOT___394099___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029551_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029800_));
    vlSelfRef.scalerv_core__DOT___022425_ = ((IData)(vlSelfRef.scalerv_core__DOT___395126___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___036276_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048280_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040284_))));
    vlSelfRef.scalerv_core__DOT___022426_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048280_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040284_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036276_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048280_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036276_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040284_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048280_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040284_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___036276_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___036276_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395126___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017612_ = ((IData)(vlSelfRef.scalerv_core__DOT___394099___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034623_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029800_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029551_))));
    vlSelfRef.scalerv_core__DOT___017613_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029800_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029551_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034623_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029800_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034623_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029551_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029800_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029551_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034623_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034623_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394099___DOT__int_fwire_2)))));
    scalerv_core__DOT___393642___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022426_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025456_));
    scalerv_core__DOT___393820___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___017613_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025644_));
    vlSelfRef.scalerv_core__DOT___015098_ = ((IData)(scalerv_core__DOT___393642___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025875_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025456_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022426_))));
    scalerv_core__DOT___015099_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025456_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022426_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___025875_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025456_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025875_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___022426_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___025456_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022426_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___025875_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___025875_) 
                                            & (IData)(scalerv_core__DOT___393642___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016051_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025644_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017613_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025209_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025644_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025209_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017613_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025644_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017613_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025209_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025209_) 
                                                      & (IData)(scalerv_core__DOT___393820___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016050_ = ((IData)(scalerv_core__DOT___393820___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025209_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025644_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017613_))));
    vlSelfRef.scalerv_core__DOT___039317_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___015099_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022326_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022326_) 
                                                      & (IData)(scalerv_core__DOT___015099_))));
    vlSelfRef.scalerv_core__DOT___039316_ = ((IData)(scalerv_core__DOT___015099_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022326_));
    vlSelfRef.scalerv_core__DOT___354340___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039317_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039316_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043556_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026734_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014401_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014401_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026734_))));
    vlSelfRef.scalerv_core__DOT___043555_ = ((IData)(vlSelfRef.scalerv_core__DOT___026734_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014401_));
    vlSelfRef.scalerv_core__DOT___353136___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043556_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043555_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014407_ = ((IData)(vlSelfRef.scalerv_core__DOT___393522___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025142_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___189313_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020758_))));
    vlSelfRef.scalerv_core__DOT___014408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189313_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020758_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025142_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189313_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025142_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020758_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189313_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020758_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025142_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025142_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393522___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045240_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016708_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023124_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023124_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016708_))));
    vlSelfRef.scalerv_core__DOT___045239_ = ((IData)(vlSelfRef.scalerv_core__DOT___016708_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023124_));
    vlSelfRef.scalerv_core__DOT___352976___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045240_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045239_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020740_ = ((IData)(vlSelfRef.scalerv_core__DOT___394740___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___066568_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020922_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020922_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020955_))));
    vlSelfRef.scalerv_core__DOT___020741_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066568_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020955_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020922_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066568_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020922_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020955_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066568_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020955_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020922_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020922_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394740___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375827___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010988_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130687_));
    vlSelfRef.scalerv_core__DOT___375827___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010988_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130687_))));
    vlSelfRef.scalerv_core__DOT___130686_ = ((IData)(vlSelfRef.scalerv_core__DOT___010987_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010988_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130669_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375823___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010990_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130659_));
    vlSelfRef.scalerv_core__DOT___375823___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130659_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010990_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130660_ = ((IData)(vlSelfRef.scalerv_core__DOT___010990_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010991_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130659_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375832___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010985_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130689_));
    vlSelfRef.scalerv_core__DOT___375832___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130689_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010985_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375828___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010987_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130669_));
    vlSelfRef.scalerv_core__DOT___375828___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130669_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010987_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130670_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_991) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010989_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130669_)));
    vlSelfRef.scalerv_core__DOT___375825___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010989_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130686_));
    vlSelfRef.scalerv_core__DOT___375825___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130686_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010989_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035726_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019052_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014652_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014652_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019052_))));
    vlSelfRef.scalerv_core__DOT___035725_ = ((IData)(vlSelfRef.scalerv_core__DOT___019052_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014652_));
    vlSelfRef.scalerv_core__DOT___353133___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035726_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035725_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047827_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014653_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020961_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020961_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014653_))));
    vlSelfRef.scalerv_core__DOT___047826_ = ((IData)(vlSelfRef.scalerv_core__DOT___014653_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020961_));
    vlSelfRef.scalerv_core__DOT___353132___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047827_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047826_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039676_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020962_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021365_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021365_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020962_))));
    vlSelfRef.scalerv_core__DOT___039675_ = ((IData)(vlSelfRef.scalerv_core__DOT___020962_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021365_));
    vlSelfRef.scalerv_core__DOT___353131___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039676_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039675_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046086_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020747_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018809_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018809_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020747_))));
    vlSelfRef.scalerv_core__DOT___046085_ = ((IData)(vlSelfRef.scalerv_core__DOT___020747_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018809_));
    vlSelfRef.scalerv_core__DOT___352973___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046086_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046085_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041651_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018810_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021101_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021101_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018810_))));
    vlSelfRef.scalerv_core__DOT___041650_ = ((IData)(vlSelfRef.scalerv_core__DOT___018810_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021101_));
    vlSelfRef.scalerv_core__DOT___352972___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041651_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041650_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027635_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021102_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018156_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018156_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021102_))));
    vlSelfRef.scalerv_core__DOT___027634_ = ((IData)(vlSelfRef.scalerv_core__DOT___021102_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018156_));
    vlSelfRef.scalerv_core__DOT___352971___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027635_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027634_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020563_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033552_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396258___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020563_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025378_));
    vlSelfRef.scalerv_core__DOT___022949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025775_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020562_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020562_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025775_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025775_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020562_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020562_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395243___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022948_ = ((IData)(vlSelfRef.scalerv_core__DOT___395243___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020562_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020562_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025775_))));
    vlSelfRef.scalerv_core__DOT___393961___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022948_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025586_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024435_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020563_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1270 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020563_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024435_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1274 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024435_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020563_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1275 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020563_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024435_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025407_));
    vlSelfRef.scalerv_core__DOT___026696_ = ((IData)(vlSelfRef.scalerv_core__DOT___396258___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024435_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025378_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026697_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025378_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1275)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025378_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1274)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025378_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1270)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024435_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396258___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394489___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026696_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022949_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395985___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033374_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395687___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025575_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025409_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025575_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031549_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020644_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024436_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1266 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024436_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020644_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1282 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020644_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024436_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1283 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024436_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020644_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020645_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015465_));
    vlSelfRef.scalerv_core__DOT___024060_ = ((IData)(vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020644_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025407_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024061_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025407_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1283)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025407_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1282)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025407_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1266)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020644_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394571___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024060_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026697_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396026___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020645_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047490_));
    vlSelfRef.scalerv_core__DOT___025749_ = ((IData)(vlSelfRef.scalerv_core__DOT___395985___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020644_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033374_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395519___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025750_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033374_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1283)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033374_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1282)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033374_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1266)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020644_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395985___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021340_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025381_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1221 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021340_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025574_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1372 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025574_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021340_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1373 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021340_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025574_));
    vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025574_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021340_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394219___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021340_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031547_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021339_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020645_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1220 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020645_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021339_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1374 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021339_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020645_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1375 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020645_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021339_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1236 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025575_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025784_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1342 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025784_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025575_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1343 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025575_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025784_));
    vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025784_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025575_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396046___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025785_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025778_));
    vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025785_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025402_));
    vlSelfRef.scalerv_core__DOT___024691_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025409_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1343)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025409_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1342)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025409_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1236)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025784_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395687___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024690_ = ((IData)(vlSelfRef.scalerv_core__DOT___395687___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025784_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025409_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025793_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1234 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025793_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025790_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1346 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025790_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025793_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1347 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025793_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025790_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018331_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025785_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1253 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025785_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018331_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1308 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018331_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025785_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1309 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025785_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018331_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018332_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015470_));
    vlSelfRef.scalerv_core__DOT___396049___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018332_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015022_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024476_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018332_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1251 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018332_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024476_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1312 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024476_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018332_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1313 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018332_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024476_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024477_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025384_));
    vlSelfRef.scalerv_core__DOT___395743___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024477_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015777_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020282_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024477_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1242 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024477_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020282_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1330 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020282_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024477_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1331 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024477_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020282_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020283_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025412_));
    vlSelfRef.scalerv_core__DOT___394836___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020283_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018913_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024767_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020283_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1254 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020283_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024767_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1306 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024767_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020283_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1307 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020283_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024767_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394423___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024768_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015474_));
    vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024768_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018879_));
    vlSelfRef.scalerv_core__DOT___111861_ = (((IData)(vlSelfRef.scalerv_core__DOT___111855_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111857_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___354222___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_940 = ((IData)(vlSelfRef.scalerv_core__DOT___111861_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111865_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025262_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025415_));
    vlSelfRef.scalerv_core__DOT___394214___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025262_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026725_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1239 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024768_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025261_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1336 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025261_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024768_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1337 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024768_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025261_));
    vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025261_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024768_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025262_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___023966_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1386 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___023966_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025262_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1387 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025262_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023966_));
    vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025262_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023967_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025405_));
    vlSelfRef.scalerv_core__DOT___394201___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023967_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026722_));
    vlSelfRef.scalerv_core__DOT___111791_ = (((IData)(vlSelfRef.scalerv_core__DOT___111787_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___045182_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___045186_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___000975_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111790_));
    vlSelfRef.scalerv_core__DOT___112768_ = (((IData)(vlSelfRef.scalerv_core__DOT___111855_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111857_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___355133___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___106788_ = (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___106766_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___106787_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106766_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___106787_)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___106766_)) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___106787_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___106766_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106787_)))))))));
    vlSelfRef.scalerv_core__DOT___112767_ = ((IData)(vlSelfRef.scalerv_core__DOT___046890_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111791_));
    vlSelfRef.scalerv_core__DOT___106937_ = ((IData)(vlSelfRef.scalerv_core__DOT___037519_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106788_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025786_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023967_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023967_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025786_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1384 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025786_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023967_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1385 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___023967_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025786_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396231___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025787_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025398_));
    vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025787_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016720_));
    vlSelfRef.scalerv_core__DOT___026601_ = ((IData)(vlSelfRef.scalerv_core__DOT___396231___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025788_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025398_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025398_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1345)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025398_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1344)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025398_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1235)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025788_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396231___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018175_ = ((IData)(vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025788_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016720_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018176_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016720_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1345)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016720_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1344)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016720_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1235)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025788_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014395_ = ((IData)(vlSelfRef.scalerv_core__DOT___393520___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020958_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___210381_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025702_))));
    vlSelfRef.scalerv_core__DOT___014396_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___210381_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025702_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020958_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___210381_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020958_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025702_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___210381_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025702_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020958_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020958_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393520___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020728_ = ((IData)(vlSelfRef.scalerv_core__DOT___394738___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___091924_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020841_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020841_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020837_))));
    vlSelfRef.scalerv_core__DOT___020729_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091924_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020837_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020841_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___091924_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020841_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020837_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___091924_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020837_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020841_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020841_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394738___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021178_ = ((IData)(vlSelfRef.scalerv_core__DOT___394833___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014661_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___070493_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023310_))));
    vlSelfRef.scalerv_core__DOT___021179_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___070493_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023310_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014661_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___070493_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014661_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023310_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___070493_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023310_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014661_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014661_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394833___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014389_ = ((IData)(vlSelfRef.scalerv_core__DOT___393519___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025701_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___085222_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014662_))));
    vlSelfRef.scalerv_core__DOT___014390_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085222_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014662_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025701_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085222_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025701_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014662_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___085222_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014662_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025701_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393519___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018871_ = ((IData)(vlSelfRef.scalerv_core__DOT___394340___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___073711_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020831_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020831_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020826_))));
    vlSelfRef.scalerv_core__DOT___018872_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___073711_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020826_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020831_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___073711_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020826_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___073711_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020826_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020831_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020831_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394340___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018905_ = ((IData)(vlSelfRef.scalerv_core__DOT___394346___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020836_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___193366_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020832_))));
    vlSelfRef.scalerv_core__DOT___018906_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193366_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020832_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020836_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193366_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020836_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020832_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193366_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020832_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020836_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020836_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394346___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020904_ = ((IData)(vlSelfRef.scalerv_core__DOT___394771___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014440_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___076795_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020698_))));
    vlSelfRef.scalerv_core__DOT___020905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___076795_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020698_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014440_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___076795_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014440_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020698_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___076795_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020698_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014440_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014440_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394771___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021097_ = ((IData)(vlSelfRef.scalerv_core__DOT___394812___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020887_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___065939_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020882_))));
    vlSelfRef.scalerv_core__DOT___021098_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___065939_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020882_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020887_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___065939_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020887_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020882_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___065939_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020882_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020887_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020887_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394812___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395374___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024705_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017551_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020870_ = ((IData)(vlSelfRef.scalerv_core__DOT___394765___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023315_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___083362_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020959_))));
    vlSelfRef.scalerv_core__DOT___020871_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083362_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020959_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023315_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___083362_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023315_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020959_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___083362_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020959_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023315_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023315_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394765___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014646_ = ((IData)(vlSelfRef.scalerv_core__DOT___393559___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020697_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068655_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023316_))));
    vlSelfRef.scalerv_core__DOT___014647_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068655_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023316_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020697_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068655_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020697_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023316_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068655_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023316_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020697_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393559___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020734_ = ((IData)(vlSelfRef.scalerv_core__DOT___394739___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___091982_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020846_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020846_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020842_))));
    vlSelfRef.scalerv_core__DOT___020735_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091982_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020842_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020846_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___091982_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020846_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020842_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___091982_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020842_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020846_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020846_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394739___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016679_ = ((IData)(vlSelfRef.scalerv_core__DOT___393932___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020881_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___079355_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020847_))));
    vlSelfRef.scalerv_core__DOT___016680_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___079355_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020847_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020881_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___079355_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020881_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020847_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___079355_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020847_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020881_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020881_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393932___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393672___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022030_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017660_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015419_ = ((IData)(vlSelfRef.scalerv_core__DOT___393707___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023693_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017659_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___036806_))));
    vlSelfRef.scalerv_core__DOT___015420_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017659_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036806_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023693_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017659_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023693_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036806_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017659_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036806_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023693_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023693_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393707___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016759_ = ((IData)(vlSelfRef.scalerv_core__DOT___393948___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016831_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022031_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026671_))));
    vlSelfRef.scalerv_core__DOT___016760_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022031_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026671_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016831_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022031_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026671_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022031_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026671_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016831_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016831_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393948___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015254_ = ((IData)(vlSelfRef.scalerv_core__DOT___393672___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019455_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017660_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022030_))));
    vlSelfRef.scalerv_core__DOT___015255_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017660_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022030_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019455_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017660_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019455_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022030_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017660_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022030_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019455_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019455_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393672___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___030208_ = ((IData)(vlSelfRef.scalerv_core__DOT___032500_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016759_));
    vlSelfRef.scalerv_core__DOT___030209_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___032500_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016759_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016759_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032500_))));
    vlSelfRef.scalerv_core__DOT___030205_ = ((IData)(vlSelfRef.scalerv_core__DOT___032504_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015254_));
    vlSelfRef.scalerv_core__DOT___030206_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___032504_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015254_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015254_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032504_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395380___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017669_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021429_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395379___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024904_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015440_ = ((IData)(vlSelfRef.scalerv_core__DOT___393710___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___030052_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024700_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024903_))));
    vlSelfRef.scalerv_core__DOT___015441_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024700_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024903_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___030052_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024700_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030052_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024903_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024700_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024903_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___030052_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030052_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393710___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023449_ = ((IData)(vlSelfRef.scalerv_core__DOT___395380___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041045_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021429_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017669_))));
    vlSelfRef.scalerv_core__DOT___023450_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021429_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017669_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041045_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021429_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041045_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017669_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021429_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017669_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041045_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041045_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395380___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023446_ = ((IData)(vlSelfRef.scalerv_core__DOT___395379___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041042_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024904_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021428_))));
    vlSelfRef.scalerv_core__DOT___023447_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024904_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021428_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041042_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024904_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041042_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021428_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024904_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021428_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041042_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041042_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395379___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047987_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021433_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026733_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026733_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021433_))));
    vlSelfRef.scalerv_core__DOT___047986_ = ((IData)(vlSelfRef.scalerv_core__DOT___021433_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026733_));
    vlSelfRef.scalerv_core__DOT___353137___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047987_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047986_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031929_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025842_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021432_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021432_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025842_))));
    vlSelfRef.scalerv_core__DOT___031928_ = ((IData)(vlSelfRef.scalerv_core__DOT___025842_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021432_));
    vlSelfRef.scalerv_core__DOT___353138___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031929_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031928_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041420_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026100_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016707_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016707_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026100_))));
    vlSelfRef.scalerv_core__DOT___041419_ = ((IData)(vlSelfRef.scalerv_core__DOT___026100_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016707_));
    vlSelfRef.scalerv_core__DOT___352977___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041420_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041419_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045747_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024413_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026099_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026099_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024413_))));
    vlSelfRef.scalerv_core__DOT___045746_ = ((IData)(vlSelfRef.scalerv_core__DOT___024413_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026099_));
    vlSelfRef.scalerv_core__DOT___352978___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045747_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045746_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022998_ = ((IData)(vlSelfRef.scalerv_core__DOT___395255___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016796_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021622_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022017_))));
    vlSelfRef.scalerv_core__DOT___022999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021622_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022017_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016796_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021622_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016796_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022017_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021622_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022017_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016796_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016796_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395255___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393772___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045813_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045878_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019251_ = ((IData)(vlSelfRef.scalerv_core__DOT___394421___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026049_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026049_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026272_))));
    vlSelfRef.scalerv_core__DOT___019252_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026272_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026049_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026049_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026272_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026272_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026049_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026049_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394421___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023493_ = ((IData)(vlSelfRef.scalerv_core__DOT___395391___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023696_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022018_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018063_))));
    vlSelfRef.scalerv_core__DOT___023494_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022018_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018063_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023696_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022018_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023696_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018063_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022018_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018063_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023696_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023696_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395391___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107030_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106730_));
    vlSelfRef.scalerv_core__DOT___347799___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107007_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106730_));
    vlSelfRef.scalerv_core__DOT___347776___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106992_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106730_));
    vlSelfRef.scalerv_core__DOT___395149___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022588_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023386_));
    vlSelfRef.scalerv_core__DOT___395148___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022584_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020861_));
    vlSelfRef.scalerv_core__DOT___395147___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022581_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015742_));
    vlSelfRef.scalerv_core__DOT___395139___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022577_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025244_));
    vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107045_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106730_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025674_ = ((IData)(vlSelfRef.scalerv_core__DOT___395968___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025771_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026506_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019267_ = ((IData)(vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025771_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025434_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025675_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026506_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1311)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026506_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1310)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026506_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1252)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025771_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395968___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019268_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025434_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1311)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025434_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1310)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025434_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1252)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025771_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___106825_ = ((IData)(vlSelfRef.scalerv_core__DOT___347550___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347549___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106823_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045961_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045372_)));
    vlSelfRef.scalerv_core__DOT___112373_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___028258_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028259_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000970_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___112371_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___028235_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___028258_))))));
    vlSelfRef.scalerv_core__DOT___393917___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018167_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025675_));
    vlSelfRef.scalerv_core__DOT___394534___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015521_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019268_));
    vlSelfRef.scalerv_core__DOT___113203_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046961_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112373_))));
    vlSelfRef.scalerv_core__DOT___016605_ = ((IData)(vlSelfRef.scalerv_core__DOT___393917___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033960_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025675_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018167_))));
    vlSelfRef.scalerv_core__DOT___016606_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025675_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018167_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033960_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025675_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033960_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018167_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025675_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018167_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___033960_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033960_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393917___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019875_ = ((IData)(vlSelfRef.scalerv_core__DOT___394534___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033960_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019268_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015521_))));
    vlSelfRef.scalerv_core__DOT___019876_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019268_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015521_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033960_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019268_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033960_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015521_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019268_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015521_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___033960_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033960_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394534___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029980_ = ((IData)(vlSelfRef.scalerv_core__DOT___024757_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024876_));
    vlSelfRef.scalerv_core__DOT___029981_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024757_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024876_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024876_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024757_))));
    vlSelfRef.scalerv_core__DOT___040235_ = ((IData)(vlSelfRef.scalerv_core__DOT___048599_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027612_));
    vlSelfRef.scalerv_core__DOT___040236_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___048599_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027612_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027612_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048599_))));
    vlSelfRef.scalerv_core__DOT___393865___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040238_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040236_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1229 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040236_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040238_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1356 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040238_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040236_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1357 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040236_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040238_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023269_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019241_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1305)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019241_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1304)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019241_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1255)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025769_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395328___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019307_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025431_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1305)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025431_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1304)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025431_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1255)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025769_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023268_ = ((IData)(vlSelfRef.scalerv_core__DOT___395328___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025769_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019241_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019306_ = ((IData)(vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025769_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025431_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___107022_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041558_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106825_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041558_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106825_)))));
    vlSelfRef.scalerv_core__DOT___393915___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025674_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023269_));
    vlSelfRef.scalerv_core__DOT___394463___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019267_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019307_));
    vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091982_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107022_));
    vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107022_));
    vlSelfRef.scalerv_core__DOT___016593_ = ((IData)(vlSelfRef.scalerv_core__DOT___393915___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027611_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023269_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025674_))));
    vlSelfRef.scalerv_core__DOT___016594_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023269_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025674_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023269_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027611_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025674_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023269_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025674_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027611_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027611_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393915___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019479_ = ((IData)(vlSelfRef.scalerv_core__DOT___394463___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027611_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019307_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019267_))));
    vlSelfRef.scalerv_core__DOT___019480_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019307_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019267_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019307_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027611_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019267_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019307_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019267_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027611_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027611_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394463___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020602_ = ((IData)(vlSelfRef.scalerv_core__DOT___394712___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014839_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015362_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017664_))));
    vlSelfRef.scalerv_core__DOT___020603_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015362_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017664_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014839_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015362_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014839_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017664_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015362_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017664_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014839_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014839_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394712___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394278___DOT__int_fwire_2;
    scalerv_core__DOT___394278___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396125___DOT__int_fwire_2;
    scalerv_core__DOT___396125___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___018242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017929_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1341)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017929_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1340)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017929_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017263_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024864_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025428_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1341)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025428_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1340)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025428_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017263_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395737___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018241_ = ((IData)(vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017263_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017929_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024863_ = ((IData)(vlSelfRef.scalerv_core__DOT___395737___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017263_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025428_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___106827_ = ((IData)(vlSelfRef.scalerv_core__DOT___347552___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347551___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106825_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041557_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038419_)));
    vlSelfRef.scalerv_core__DOT___354740___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___112373_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___036023_) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___047082_) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___046961_))));
    scalerv_core__DOT___396125___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___023268_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018242_));
    scalerv_core__DOT___394278___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___019306_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___024864_));
    vlSelfRef.scalerv_core__DOT___113080_ = ((IData)(vlSelfRef.scalerv_core__DOT___354740___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___112376_));
    vlSelfRef.scalerv_core__DOT___026213_ = ((IData)(scalerv_core__DOT___396125___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029980_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018242_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023268_))));
    vlSelfRef.scalerv_core__DOT___026214_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018242_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023268_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029980_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018242_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029980_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023268_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018242_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023268_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029980_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029980_) 
                                                      & (IData)(scalerv_core__DOT___396125___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018561_ = ((IData)(scalerv_core__DOT___394278___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029980_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024864_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019306_))));
    vlSelfRef.scalerv_core__DOT___018562_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024864_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019306_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029980_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024864_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029980_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019306_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024864_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019306_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029980_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029980_) 
                                                      & (IData)(scalerv_core__DOT___394278___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026214_));
    vlSelfRef.scalerv_core__DOT___396164___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019289_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026362_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026271_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026271_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026362_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026362_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026271_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026271_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394428___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019288_ = ((IData)(vlSelfRef.scalerv_core__DOT___394428___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026271_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026271_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026362_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026604_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020534_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026361_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020534_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020534_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396232___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026603_ = ((IData)(vlSelfRef.scalerv_core__DOT___396232___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026361_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020534_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393708___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021999_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022003_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020270_ = ((IData)(vlSelfRef.scalerv_core__DOT___394623___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015646_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026672_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022002_))));
    vlSelfRef.scalerv_core__DOT___020271_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026672_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022002_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015646_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026672_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015646_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022002_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026672_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022002_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015646_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015646_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394623___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019246_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026023_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020533_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020533_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026023_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026023_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020533_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020533_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394420___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019245_ = ((IData)(vlSelfRef.scalerv_core__DOT___394420___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020533_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026023_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038325_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___042031_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041001_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041001_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042031_))));
    vlSelfRef.scalerv_core__DOT___038324_ = ((IData)(vlSelfRef.scalerv_core__DOT___042031_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041001_));
    vlSelfRef.scalerv_core__DOT___020041_ = ((IData)(vlSelfRef.scalerv_core__DOT___394572___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042030_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017670_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024692_))));
    vlSelfRef.scalerv_core__DOT___020042_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017670_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024692_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042030_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017670_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042030_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024692_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017670_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024692_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042030_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042030_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394572___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393838___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038284_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038325_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038325_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___038284_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1362 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038284_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038325_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1363 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038325_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038284_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393913___DOT__int_fwire_2;
    scalerv_core__DOT___393913___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395250___DOT__int_fwire_2;
    scalerv_core__DOT___395250___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___112343_ = ((IData)(vlSelfRef.scalerv_core__DOT___045186_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___112342_));
    vlSelfRef.scalerv_core__DOT___112906_ = (((IData)(vlSelfRef.scalerv_core__DOT___045186_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111787_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045187_));
    vlSelfRef.scalerv_core__DOT___112916_ = (((IData)(vlSelfRef.scalerv_core__DOT___028256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111855_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028255_));
    vlSelfRef.scalerv_core__DOT___106959_ = (((IData)(vlSelfRef.scalerv_core__DOT___026877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___106787_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___026876_));
    vlSelfRef.scalerv_core__DOT___015369_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025394_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1381)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025394_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1380)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025394_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1217)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018336_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025978_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016715_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1381)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016715_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1380)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016715_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1217)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018336_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396053___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015368_ = ((IData)(vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018336_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025394_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025977_ = ((IData)(vlSelfRef.scalerv_core__DOT___396053___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018336_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016715_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___106831_ = (((IData)(vlSelfRef.scalerv_core__DOT___106827_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___039464_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___045332_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___026877_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106830_));
    scalerv_core__DOT___395250___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___015403_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___015369_));
    scalerv_core__DOT___393913___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025971_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025978_));
    vlSelfRef.scalerv_core__DOT___022977_ = ((IData)(scalerv_core__DOT___395250___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020041_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015369_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015403_))));
    vlSelfRef.scalerv_core__DOT___022978_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015369_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015403_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020041_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015369_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020041_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015403_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015369_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015403_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020041_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020041_) 
                                                      & (IData)(scalerv_core__DOT___395250___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016579_ = ((IData)(scalerv_core__DOT___393913___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020041_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025978_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025971_))));
    vlSelfRef.scalerv_core__DOT___016580_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025978_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025971_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020041_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025978_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020041_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025971_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025978_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025971_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020041_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020041_) 
                                                      & (IData)(scalerv_core__DOT___393913___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019282_ = ((IData)(vlSelfRef.scalerv_core__DOT___394427___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026022_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026022_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020259_))));
    vlSelfRef.scalerv_core__DOT___019283_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020259_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026022_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026022_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020259_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020259_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026022_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026022_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394427___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394490___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017344_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021525_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022138_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020258_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020258_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026519_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020258_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020258_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395066___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022137_ = ((IData)(vlSelfRef.scalerv_core__DOT___395066___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020258_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020258_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026519_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394545___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021524_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026322_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022741_ = ((IData)(vlSelfRef.scalerv_core__DOT___395198___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026518_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024493_))));
    vlSelfRef.scalerv_core__DOT___022742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024493_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024493_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024493_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026518_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395198___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395364___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022741_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025887_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395837___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026321_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024233_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014640_ = ((IData)(vlSelfRef.scalerv_core__DOT___393558___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020648_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068518_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020761_))));
    vlSelfRef.scalerv_core__DOT___014641_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068518_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020761_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020648_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068518_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020648_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020761_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068518_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020761_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020648_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020648_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393558___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025696_ = ((IData)(vlSelfRef.scalerv_core__DOT___395973___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023309_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068829_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014434_))));
    vlSelfRef.scalerv_core__DOT___025697_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068829_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014434_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023309_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068829_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023309_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014434_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068829_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014434_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023309_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023309_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395973___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___174210_;
    scalerv_core__DOT___174210_ = 0;
    // Body
    scalerv_core__DOT___174210_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___082603_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___174209_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___082603_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___174209_)))));
    vlSelfRef.scalerv_core__DOT___174211_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174204_) 
                                                    & (IData)(scalerv_core__DOT___174210_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174204_)) 
                                                      & (~ (IData)(scalerv_core__DOT___174210_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039668_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025752_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014377_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014377_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025752_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025741_ = ((IData)(vlSelfRef.scalerv_core__DOT___395983___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___068202_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020782_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020782_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020777_))));
    vlSelfRef.scalerv_core__DOT___025742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068202_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020777_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020782_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068202_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020782_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020777_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068202_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020777_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020782_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020782_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395983___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174186_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___025741_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017221_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025741_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___017221_)))));
    vlSelfRef.scalerv_core__DOT___174188_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174186_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174187_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174186_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174187_)))));
    vlSelfRef.scalerv_core__DOT___174189_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___029640_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174188_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029640_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174188_)))));
    vlSelfRef.scalerv_core__DOT___174191_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174189_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174190_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174189_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174190_)))));
    vlSelfRef.scalerv_core__DOT___174194_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174191_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174193_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174191_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174193_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024984_ = ((IData)(vlSelfRef.scalerv_core__DOT___395767___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020789_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___091858_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020783_))));
    vlSelfRef.scalerv_core__DOT___024985_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091858_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020783_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020789_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___091858_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020789_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020783_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___091858_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020783_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020789_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020789_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395767___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025367_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023420_)));
    vlSelfRef.scalerv_core__DOT___018641_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023487_)));
    vlSelfRef.scalerv_core__DOT___023360_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023417_)));
    vlSelfRef.scalerv_core__DOT___020856_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___022981_)));
    vlSelfRef.scalerv_core__DOT___019322_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023048_)));
    vlSelfRef.scalerv_core__DOT___023387_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___019638_)));
    vlSelfRef.scalerv_core__DOT___174348_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___021862_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022204_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___021862_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022204_)))));
    vlSelfRef.scalerv_core__DOT___396115___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022573_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021863_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023420_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023420_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023420_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023420_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018642_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023487_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023487_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023487_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023487_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023361_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023417_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023417_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023417_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023417_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020857_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022981_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022981_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022981_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022981_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019323_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023048_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023048_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023048_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023048_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023388_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019638_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019638_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019638_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019638_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019198_ = ((IData)(vlSelfRef.scalerv_core__DOT___394408___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017543_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___017543_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025886_))));
    vlSelfRef.scalerv_core__DOT___019199_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025886_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017543_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017543_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025886_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025886_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017543_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017543_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394408___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017816_ = ((IData)(vlSelfRef.scalerv_core__DOT___394135___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023433_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___032173_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___045877_))));
    vlSelfRef.scalerv_core__DOT___017817_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032173_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045877_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023433_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032173_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023433_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045877_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032173_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045877_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023433_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394135___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015783_ = ((IData)(vlSelfRef.scalerv_core__DOT___393772___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022998_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045878_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___045813_))));
    vlSelfRef.scalerv_core__DOT___015784_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045878_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045813_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022998_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045878_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022998_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045813_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045878_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045813_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022998_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022998_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393772___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016567_ = ((IData)(vlSelfRef.scalerv_core__DOT___393911___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023493_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045814_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041472_))));
    vlSelfRef.scalerv_core__DOT___016568_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045814_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041472_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023493_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045814_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023493_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041472_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045814_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041472_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023493_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023493_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393911___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018012_ = ((IData)(vlSelfRef.scalerv_core__DOT___394170___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025934_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___032177_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___032172_))));
    vlSelfRef.scalerv_core__DOT___018013_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032177_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032172_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025934_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032177_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025934_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032172_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032177_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032172_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025934_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025934_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394170___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___174339_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174337_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174338_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174337_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174338_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___029371_;
    scalerv_core__DOT___029371_ = 0;
    CData/*0:0*/ scalerv_core__DOT___174371_;
    scalerv_core__DOT___174371_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___029557_ = ((IData)(vlSelfRef.scalerv_core__DOT___047217_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029629_));
    vlSelfRef.scalerv_core__DOT___029558_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___047217_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029629_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029629_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___047217_))));
    vlSelfRef.scalerv_core__DOT___045897_ = ((IData)(vlSelfRef.scalerv_core__DOT___033199_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029557_));
    vlSelfRef.scalerv_core__DOT___045898_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___033199_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029557_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029557_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___033199_))));
    vlSelfRef.scalerv_core__DOT___031729_ = ((IData)(vlSelfRef.scalerv_core__DOT___044207_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045897_));
    vlSelfRef.scalerv_core__DOT___031730_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044207_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___045897_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___045897_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044207_))));
    scalerv_core__DOT___029371_ = ((IData)(vlSelfRef.scalerv_core__DOT___034762_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___031729_));
    vlSelfRef.scalerv_core__DOT___029372_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___034762_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031729_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031729_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034762_))));
    scalerv_core__DOT___174371_ = (((~ (IData)(scalerv_core__DOT___029371_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___034761_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034761_)) 
                                      & (IData)(scalerv_core__DOT___029371_)));
    vlSelfRef.scalerv_core__DOT___174375_ = (1U & (
                                                   ((IData)(scalerv_core__DOT___174371_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174374_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___174371_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174374_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018963_ = ((IData)(vlSelfRef.scalerv_core__DOT___394357___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016472_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025910_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025589_))));
    vlSelfRef.scalerv_core__DOT___018964_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025910_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025589_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016472_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025910_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016472_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025589_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025910_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025589_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016472_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016472_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394357___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___041260_ = ((IData)(vlSelfRef.scalerv_core__DOT___024303_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018963_));
    vlSelfRef.scalerv_core__DOT___041261_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024303_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018963_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018963_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024303_))));
    vlSelfRef.scalerv_core__DOT___031588_ = ((IData)(vlSelfRef.scalerv_core__DOT___029563_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041260_));
    vlSelfRef.scalerv_core__DOT___031589_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029563_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041260_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041260_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029563_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022594_ = ((IData)(vlSelfRef.scalerv_core__DOT___395164___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019593_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023418_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019608_))));
    vlSelfRef.scalerv_core__DOT___022595_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023418_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019608_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019593_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023418_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019593_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019608_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023418_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019608_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019593_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019593_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395164___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395165___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019594_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023421_));
    vlSelfRef.scalerv_core__DOT___395166___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019601_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023049_));
    vlSelfRef.scalerv_core__DOT___395167___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019615_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023488_));
    vlSelfRef.scalerv_core__DOT___395168___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019544_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022982_));
    vlSelfRef.scalerv_core__DOT___395169___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019551_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019639_));
    vlSelfRef.scalerv_core__DOT___023423_ = ((IData)(vlSelfRef.scalerv_core__DOT___395373___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023512_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021521_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017550_))));
    vlSelfRef.scalerv_core__DOT___023424_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021521_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017550_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023512_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021521_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023512_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017550_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021521_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017550_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023512_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023512_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395373___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019406_ = ((IData)(vlSelfRef.scalerv_core__DOT___394449___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020070_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021520_))));
    vlSelfRef.scalerv_core__DOT___019407_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020070_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021520_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020070_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021520_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020070_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021520_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394449___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021291_ = ((IData)(vlSelfRef.scalerv_core__DOT___394860___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024488_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021620_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020069_))));
    vlSelfRef.scalerv_core__DOT___021292_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021620_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020069_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024488_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021620_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024488_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020069_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021620_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020069_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024488_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024488_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394860___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023426_ = ((IData)(vlSelfRef.scalerv_core__DOT___395374___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023516_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017551_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024705_))));
    vlSelfRef.scalerv_core__DOT___023427_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017551_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024705_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023516_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017551_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024705_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017551_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024705_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023516_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395374___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019625_ = ((IData)(vlSelfRef.scalerv_core__DOT___394490___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015646_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021525_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017344_))));
    vlSelfRef.scalerv_core__DOT___019626_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021525_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017344_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015646_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021525_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015646_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017344_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021525_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017344_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015646_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015646_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394490___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019926_ = ((IData)(vlSelfRef.scalerv_core__DOT___394545___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016831_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026322_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021524_))));
    vlSelfRef.scalerv_core__DOT___019927_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026322_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021524_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016831_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026322_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021524_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026322_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021524_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016831_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016831_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394545___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025254_ = ((IData)(vlSelfRef.scalerv_core__DOT___395837___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019455_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024233_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026321_))));
    vlSelfRef.scalerv_core__DOT___025255_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024233_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026321_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019455_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024233_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019455_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026321_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024233_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026321_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019455_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019455_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395837___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022598_ = ((IData)(vlSelfRef.scalerv_core__DOT___395165___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019600_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023421_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019594_))));
    vlSelfRef.scalerv_core__DOT___022599_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023421_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019594_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019600_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023421_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019600_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019594_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023421_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019594_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019600_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019600_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395165___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022602_ = ((IData)(vlSelfRef.scalerv_core__DOT___395166___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019614_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023049_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019601_))));
    vlSelfRef.scalerv_core__DOT___022603_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023049_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019601_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019614_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023049_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019614_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019601_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023049_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019601_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019614_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019614_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395166___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022606_ = ((IData)(vlSelfRef.scalerv_core__DOT___395167___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019543_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023488_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019615_))));
    vlSelfRef.scalerv_core__DOT___022607_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023488_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019615_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019543_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023488_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019543_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019615_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023488_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019615_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019543_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019543_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395167___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022611_ = ((IData)(vlSelfRef.scalerv_core__DOT___395168___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019550_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022982_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019544_))));
    vlSelfRef.scalerv_core__DOT___022612_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022982_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019544_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019550_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022982_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019550_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019544_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022982_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019544_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019550_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019550_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395168___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022615_ = ((IData)(vlSelfRef.scalerv_core__DOT___395169___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019557_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019639_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019551_))));
    vlSelfRef.scalerv_core__DOT___022616_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019639_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019551_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019557_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019639_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019557_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019551_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019639_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019551_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019557_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019557_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395169___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395170___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019558_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021292_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395871___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016791_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022883_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394888___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016511_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026219_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395109___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015647_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022878_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394355___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026635_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024795_));
    vlSelfRef.scalerv_core__DOT___022332_ = ((IData)(vlSelfRef.scalerv_core__DOT___395108___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022858_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022858_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022853_))));
    vlSelfRef.scalerv_core__DOT___022333_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015654_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022853_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022858_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015654_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022858_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022853_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022853_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022858_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022858_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395108___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395870___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023694_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022859_));
    vlSelfRef.scalerv_core__DOT___018955_ = ((IData)(vlSelfRef.scalerv_core__DOT___394355___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024795_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026635_))));
    vlSelfRef.scalerv_core__DOT___018956_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024795_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026635_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015654_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024795_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015654_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026635_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024795_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026635_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015654_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394355___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394356___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026218_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026634_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395908___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016832_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022871_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393877___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026633_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016493_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394476___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016492_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026636_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395910___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019456_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022864_));
    vlSelfRef.scalerv_core__DOT___025359_ = ((IData)(vlSelfRef.scalerv_core__DOT___395870___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023694_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022863_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022863_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022859_))));
    vlSelfRef.scalerv_core__DOT___025360_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023694_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022863_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023694_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022863_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022859_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023694_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022859_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022863_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022863_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395870___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019538_ = ((IData)(vlSelfRef.scalerv_core__DOT___394476___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023694_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026636_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016492_))));
    vlSelfRef.scalerv_core__DOT___019539_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026636_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016492_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023694_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026636_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023694_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016492_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026636_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016492_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023694_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023694_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394476___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393960___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016531_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016512_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395911___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023520_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022888_));
    vlSelfRef.scalerv_core__DOT___025361_ = ((IData)(vlSelfRef.scalerv_core__DOT___395871___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016791_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022887_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022887_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022883_))));
    vlSelfRef.scalerv_core__DOT___025362_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016791_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022883_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022887_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016791_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022887_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022883_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016791_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022883_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022887_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022887_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395871___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016821_ = ((IData)(vlSelfRef.scalerv_core__DOT___393960___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016791_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016512_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016531_))));
    vlSelfRef.scalerv_core__DOT___016822_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016512_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016531_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016791_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016512_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016791_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016531_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016512_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016531_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016791_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016791_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393960___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393878___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026220_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016532_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395110___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023524_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022894_));
    vlSelfRef.scalerv_core__DOT___025481_ = ((IData)(vlSelfRef.scalerv_core__DOT___395911___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023520_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022893_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022893_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022888_))));
    vlSelfRef.scalerv_core__DOT___025482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023520_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022888_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022893_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023520_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022893_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022888_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023520_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022888_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022893_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022893_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395911___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016404_ = ((IData)(vlSelfRef.scalerv_core__DOT___393878___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023520_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026220_))));
    vlSelfRef.scalerv_core__DOT___016405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016532_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026220_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023520_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016532_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023520_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026220_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026220_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023520_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023520_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393878___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394310___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021806_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026221_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395872___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016797_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022897_));
    vlSelfRef.scalerv_core__DOT___022344_ = ((IData)(vlSelfRef.scalerv_core__DOT___395110___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023524_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022896_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022896_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022894_))));
    vlSelfRef.scalerv_core__DOT___022345_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023524_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022894_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022896_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023524_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022896_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022894_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023524_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022894_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022896_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022896_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395110___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018735_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026221_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021806_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023524_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026221_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023524_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021806_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026221_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021806_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023524_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023524_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394310___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018734_ = ((IData)(vlSelfRef.scalerv_core__DOT___394310___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023524_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026221_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021806_))));
    vlSelfRef.scalerv_core__DOT___393857___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018734_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016405_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395745___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026605_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021807_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395912___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023697_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022902_));
    vlSelfRef.scalerv_core__DOT___025363_ = ((IData)(vlSelfRef.scalerv_core__DOT___395872___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016797_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022901_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022901_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022897_))));
    vlSelfRef.scalerv_core__DOT___025364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016797_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022897_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022901_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016797_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022901_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022897_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016797_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022897_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022901_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022901_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395872___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024901_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021807_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026605_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016797_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021807_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016797_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026605_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021807_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026605_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016797_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016797_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395745___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024900_ = ((IData)(vlSelfRef.scalerv_core__DOT___395745___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016797_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021807_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026605_))));
    vlSelfRef.scalerv_core__DOT___393858___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024900_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018735_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395791___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021907_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026606_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395909___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016817_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022908_));
    vlSelfRef.scalerv_core__DOT___025483_ = ((IData)(vlSelfRef.scalerv_core__DOT___395912___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023697_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022907_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022907_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022902_))));
    vlSelfRef.scalerv_core__DOT___025484_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023697_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022902_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022907_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023697_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022907_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022902_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023697_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022902_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022907_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022907_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395912___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025078_ = ((IData)(vlSelfRef.scalerv_core__DOT___395791___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023697_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026606_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021907_))));
    vlSelfRef.scalerv_core__DOT___025079_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026606_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021907_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023697_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026606_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023697_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021907_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026606_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021907_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023697_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395791___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393859___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025078_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024901_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393879___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016498_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021908_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394886___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016504_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016499_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395111___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022920_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___014840_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023348_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016505_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014840_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016505_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014840_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016505_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014840_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014840_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395352___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023347_ = ((IData)(vlSelfRef.scalerv_core__DOT___395352___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014840_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016505_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016518_))));
    vlSelfRef.scalerv_core__DOT___022350_ = ((IData)(vlSelfRef.scalerv_core__DOT___395111___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022923_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___014840_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022920_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047991_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014378_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014383_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014383_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014378_))));
    vlSelfRef.scalerv_core__DOT___047990_ = ((IData)(vlSelfRef.scalerv_core__DOT___014378_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025857_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___075384_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025719_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020760_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___075384_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020760_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025719_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___075384_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025719_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020760_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020760_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396019___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025856_ = ((IData)(vlSelfRef.scalerv_core__DOT___396019___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020760_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___075384_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025719_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020716_ = ((IData)(vlSelfRef.scalerv_core__DOT___394736___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020795_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___082427_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020790_))));
    vlSelfRef.scalerv_core__DOT___020717_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___082427_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020790_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020795_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___082427_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020795_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020790_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___082427_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020790_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020795_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020795_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394736___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032664_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020723_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019043_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019043_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020723_))));
    vlSelfRef.scalerv_core__DOT___032663_ = ((IData)(vlSelfRef.scalerv_core__DOT___020723_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019043_));
    vlSelfRef.scalerv_core__DOT___353021___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032664_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032663_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019534_ = ((IData)(vlSelfRef.scalerv_core__DOT___394475___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016485_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025966_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016479_))));
    vlSelfRef.scalerv_core__DOT___019535_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016479_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016485_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016485_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016479_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016479_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016485_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016485_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394475___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016192_ = ((IData)(vlSelfRef.scalerv_core__DOT___393842___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019534_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025965_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019578_))));
    vlSelfRef.scalerv_core__DOT___016193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025965_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019578_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019534_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025965_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019534_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019578_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025965_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019578_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019534_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019534_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393842___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393843___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019535_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026540_));
    vlSelfRef.scalerv_core__DOT___031590_ = ((IData)(vlSelfRef.scalerv_core__DOT___016186_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016192_));
    vlSelfRef.scalerv_core__DOT___031591_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016186_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016192_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016192_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016186_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393850___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020173_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015241_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394358___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026609_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016519_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040822_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019044_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021093_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021093_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019044_))));
    vlSelfRef.scalerv_core__DOT___040821_ = ((IData)(vlSelfRef.scalerv_core__DOT___019044_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021093_));
    vlSelfRef.scalerv_core__DOT___353020___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040822_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040821_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030150_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021094_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025888_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025888_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021094_))));
    vlSelfRef.scalerv_core__DOT___030149_ = ((IData)(vlSelfRef.scalerv_core__DOT___021094_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025888_));
    vlSelfRef.scalerv_core__DOT___352987___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030150_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030149_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037341_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025889_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025012_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025012_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025889_))));
    vlSelfRef.scalerv_core__DOT___037340_ = ((IData)(vlSelfRef.scalerv_core__DOT___025889_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025012_));
    vlSelfRef.scalerv_core__DOT___352986___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037341_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037340_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020941_ = ((IData)(vlSelfRef.scalerv_core__DOT___394778___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014426_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___071781_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020649_))));
    vlSelfRef.scalerv_core__DOT___020942_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___071781_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020649_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014426_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___071781_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014426_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020649_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___071781_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020649_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014426_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014426_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394778___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022151_ = ((IData)(vlSelfRef.scalerv_core__DOT___395070___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014433_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___070370_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014427_))));
    vlSelfRef.scalerv_core__DOT___022152_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___070370_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014427_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014433_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___070370_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014433_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014427_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___070370_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014427_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014433_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395070___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025487_ = ((IData)(vlSelfRef.scalerv_core__DOT___395914___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023517_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022852_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022852_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022847_))));
    vlSelfRef.scalerv_core__DOT___025488_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023517_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022847_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022852_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023517_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022852_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022847_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023517_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022847_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022852_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022852_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395914___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015247_ = ((IData)(vlSelfRef.scalerv_core__DOT___393671___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023512_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044248_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___031343_))));
    vlSelfRef.scalerv_core__DOT___015248_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044248_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031343_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023512_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044248_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023512_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031343_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044248_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031343_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023512_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023512_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393671___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396262___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023513_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022842_));
    vlSelfRef.scalerv_core__DOT___021402_ = ((IData)(vlSelfRef.scalerv_core__DOT___394887___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015716_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023033_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026222_))));
    vlSelfRef.scalerv_core__DOT___021403_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023033_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026222_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015716_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023033_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015716_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026222_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023033_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026222_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015716_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015716_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394887___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016394_ = ((IData)(vlSelfRef.scalerv_core__DOT___393876___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023513_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026223_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026607_))));
    vlSelfRef.scalerv_core__DOT___016395_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026223_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026607_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023513_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026223_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023513_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026607_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026223_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026607_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023513_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023513_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393876___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026708_ = ((IData)(vlSelfRef.scalerv_core__DOT___396262___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023513_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022846_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022846_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022842_))));
    vlSelfRef.scalerv_core__DOT___026709_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023513_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022842_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022846_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023513_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022846_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022842_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023513_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022842_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022846_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022846_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396262___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023045_ = ((IData)(vlSelfRef.scalerv_core__DOT___395270___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017144_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025199_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015361_))));
    vlSelfRef.scalerv_core__DOT___023046_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025199_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015361_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017144_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025199_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017144_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015361_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025199_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015361_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017144_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017144_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395270___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395907___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017145_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022914_));
    vlSelfRef.scalerv_core__DOT___025477_ = ((IData)(vlSelfRef.scalerv_core__DOT___395909___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016817_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022913_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022913_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022908_))));
    vlSelfRef.scalerv_core__DOT___025478_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016817_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022908_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022913_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016817_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022913_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022908_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016817_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022908_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022913_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022913_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395909___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016409_ = ((IData)(vlSelfRef.scalerv_core__DOT___393879___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016817_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021908_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016498_))));
    vlSelfRef.scalerv_core__DOT___016410_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021908_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016498_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016817_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021908_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016817_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016498_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021908_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016498_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016817_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016817_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393879___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393868___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016409_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025079_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015412_ = ((IData)(vlSelfRef.scalerv_core__DOT___393706___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044247_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018190_))));
    vlSelfRef.scalerv_core__DOT___015413_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044247_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018190_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044247_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018190_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044247_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018190_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393706___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394483___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022837_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015716_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394407___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021898_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016810_));
    vlSelfRef.scalerv_core__DOT___394480___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022832_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024489_));
    vlSelfRef.scalerv_core__DOT___393846___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025832_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047196_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016389_ = ((IData)(vlSelfRef.scalerv_core__DOT___393875___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016525_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016786_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016538_))));
    vlSelfRef.scalerv_core__DOT___016390_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016786_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016538_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016525_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016786_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016525_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016538_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016786_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016538_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016525_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016525_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393875___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016206_ = ((IData)(vlSelfRef.scalerv_core__DOT___393844___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016389_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016785_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018738_))));
    vlSelfRef.scalerv_core__DOT___016207_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016785_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018738_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016389_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016785_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016389_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018738_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016785_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018738_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016389_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016389_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393844___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393845___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016390_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016803_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015433_ = ((IData)(vlSelfRef.scalerv_core__DOT___393709___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015721_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017665_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018706_))));
    vlSelfRef.scalerv_core__DOT___015434_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017665_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018706_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015721_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017665_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015721_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018706_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017665_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018706_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015721_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015721_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393709___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395873___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015722_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022924_));
    vlSelfRef.scalerv_core__DOT___018969_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026609_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015722_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015722_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026609_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026609_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015722_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015722_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394358___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018968_ = ((IData)(vlSelfRef.scalerv_core__DOT___394358___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015722_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016519_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026609_))));
    vlSelfRef.scalerv_core__DOT___025365_ = ((IData)(vlSelfRef.scalerv_core__DOT___395873___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015722_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022928_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022928_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022924_))));
    vlSelfRef.scalerv_core__DOT___025366_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015722_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022924_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022928_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015722_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022928_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022924_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015722_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022924_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022928_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022928_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395873___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023437_ = ((IData)(vlSelfRef.scalerv_core__DOT___395377___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023526_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018707_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024695_))));
    vlSelfRef.scalerv_core__DOT___023438_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018707_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024695_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023526_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018707_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023526_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024695_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018707_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024695_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023526_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023526_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395377___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022935_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023527_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395913___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023527_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022929_));
    vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023527_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026610_));
    vlSelfRef.scalerv_core__DOT___025485_ = ((IData)(vlSelfRef.scalerv_core__DOT___395913___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022935_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022929_))));
    vlSelfRef.scalerv_core__DOT___025486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023527_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022929_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022935_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023527_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022935_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022929_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023527_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022929_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022935_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022935_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395913___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016415_ = ((IData)(vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022935_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026610_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016416_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026610_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023527_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022935_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026610_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022935_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023527_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026610_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023527_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022935_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022935_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393880___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023442_ = ((IData)(vlSelfRef.scalerv_core__DOT___395378___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023530_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024696_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026702_))));
    vlSelfRef.scalerv_core__DOT___023443_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024696_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026702_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023530_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024696_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023530_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026702_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024696_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026702_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023530_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023530_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395378___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395112___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022936_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023531_));
    vlSelfRef.scalerv_core__DOT___022357_ = ((IData)(vlSelfRef.scalerv_core__DOT___395112___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040312_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023531_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022936_))));
    vlSelfRef.scalerv_core__DOT___022358_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023531_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022936_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040312_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023531_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040312_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022936_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023531_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022936_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040312_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040312_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395112___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018089_ = ((IData)(vlSelfRef.scalerv_core__DOT___394187___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024478_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026703_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021438_))));
    vlSelfRef.scalerv_core__DOT___018090_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026703_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021438_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024478_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026703_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024478_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021438_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026703_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021438_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024478_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024478_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394187___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394704___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040313_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024479_));
    vlSelfRef.scalerv_core__DOT___020578_ = ((IData)(vlSelfRef.scalerv_core__DOT___394704___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040314_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024479_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040313_))));
    vlSelfRef.scalerv_core__DOT___020579_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024479_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040313_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040314_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024479_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040314_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040313_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024479_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040313_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040314_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040314_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394704___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016765_ = ((IData)(vlSelfRef.scalerv_core__DOT___393949___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024820_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025642_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022034_))));
    vlSelfRef.scalerv_core__DOT___016766_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025642_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022034_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024820_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025642_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024820_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022034_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025642_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022034_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024820_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024820_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393949___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015554_ = ((IData)(vlSelfRef.scalerv_core__DOT___393729___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026597_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021242_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025641_))));
    vlSelfRef.scalerv_core__DOT___015555_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021242_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025641_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026597_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021242_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026597_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025641_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021242_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025641_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026597_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026597_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393729___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395189___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034121_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015441_));
    vlSelfRef.scalerv_core__DOT___022701_ = ((IData)(vlSelfRef.scalerv_core__DOT___395189___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041435_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015441_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___034121_))));
    vlSelfRef.scalerv_core__DOT___022702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015441_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034121_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041435_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015441_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041435_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034121_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015441_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034121_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041435_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041435_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395189___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038802_ = ((IData)(vlSelfRef.scalerv_core__DOT___024821_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040322_));
    vlSelfRef.scalerv_core__DOT___038803_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024821_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040322_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040322_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024821_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023496_ = ((IData)(vlSelfRef.scalerv_core__DOT___395392___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023701_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021439_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021241_))));
    vlSelfRef.scalerv_core__DOT___023497_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021439_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021241_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023701_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021439_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023701_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021241_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021439_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021241_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023701_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395392___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394316___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040315_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023702_));
    vlSelfRef.scalerv_core__DOT___018763_ = ((IData)(vlSelfRef.scalerv_core__DOT___394316___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040317_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023702_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040315_))));
    vlSelfRef.scalerv_core__DOT___018764_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023702_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040315_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040317_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023702_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040317_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040315_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023702_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040315_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040317_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040317_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394316___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393881___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040318_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026598_));
    vlSelfRef.scalerv_core__DOT___016422_ = ((IData)(vlSelfRef.scalerv_core__DOT___393881___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040321_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026598_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040318_))));
    vlSelfRef.scalerv_core__DOT___016423_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026598_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040318_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040321_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026598_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040321_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040318_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026598_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040318_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040321_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040321_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393881___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___026978_;
    scalerv_core__DOT___026978_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026979_;
    scalerv_core__DOT___026979_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027625_;
    scalerv_core__DOT___027625_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027638_;
    scalerv_core__DOT___027638_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027639_;
    scalerv_core__DOT___027639_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027672_;
    scalerv_core__DOT___027672_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036595_;
    scalerv_core__DOT___036595_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036596_;
    scalerv_core__DOT___036596_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037277_;
    scalerv_core__DOT___037277_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037278_;
    scalerv_core__DOT___037278_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037348_;
    scalerv_core__DOT___037348_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040725_;
    scalerv_core__DOT___040725_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040726_;
    scalerv_core__DOT___040726_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041100_;
    scalerv_core__DOT___041100_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041101_;
    scalerv_core__DOT___041101_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042160_;
    scalerv_core__DOT___042160_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042161_;
    scalerv_core__DOT___042161_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042169_;
    scalerv_core__DOT___042169_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042170_;
    scalerv_core__DOT___042170_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042952_;
    scalerv_core__DOT___042952_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043414_;
    scalerv_core__DOT___043414_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043425_;
    scalerv_core__DOT___043425_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043426_;
    scalerv_core__DOT___043426_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044726_;
    scalerv_core__DOT___044726_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044739_;
    scalerv_core__DOT___044739_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046102_;
    scalerv_core__DOT___046102_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046394_;
    scalerv_core__DOT___046394_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048465_;
    scalerv_core__DOT___048465_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048471_;
    scalerv_core__DOT___048471_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048475_;
    scalerv_core__DOT___048475_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048484_;
    scalerv_core__DOT___048484_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048492_;
    scalerv_core__DOT___048492_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048493_;
    scalerv_core__DOT___048493_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048502_;
    scalerv_core__DOT___048502_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048503_;
    scalerv_core__DOT___048503_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048506_;
    scalerv_core__DOT___048506_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048507_;
    scalerv_core__DOT___048507_ = 0;
    CData/*0:0*/ scalerv_core__DOT___082761_;
    scalerv_core__DOT___082761_ = 0;
    CData/*0:0*/ scalerv_core__DOT___105919_;
    scalerv_core__DOT___105919_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180819_;
    scalerv_core__DOT___180819_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180821_;
    scalerv_core__DOT___180821_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180822_;
    scalerv_core__DOT___180822_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180825_;
    scalerv_core__DOT___180825_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180826_;
    scalerv_core__DOT___180826_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180829_;
    scalerv_core__DOT___180829_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180842_;
    scalerv_core__DOT___180842_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180852_;
    scalerv_core__DOT___180852_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181634_;
    scalerv_core__DOT___181634_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181754_;
    scalerv_core__DOT___181754_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193698_;
    scalerv_core__DOT___193698_ = 0;
    CData/*0:0*/ scalerv_core__DOT___256884___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256884___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___268768___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___268768___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___272036___DOT__int_fwire_0;
    scalerv_core__DOT___272036___DOT__int_fwire_0 = 0;
    // Body
    scalerv_core__DOT___036595_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036593_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___036594_))));
    scalerv_core__DOT___036596_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036593_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036594_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036593_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036594_)))));
    scalerv_core__DOT___048502_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048500_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048501_))));
    scalerv_core__DOT___048503_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048500_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048501_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048500_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048501_)))));
    scalerv_core__DOT___027672_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027669_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027670_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027669_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027670_)))));
    scalerv_core__DOT___042169_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042167_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___077599_)));
    scalerv_core__DOT___042170_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___077599_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___042167_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042167_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___077599_)));
    scalerv_core__DOT___044726_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___196837_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___044723_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044723_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___196837_)));
    scalerv_core__DOT___037348_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190171_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___037345_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037345_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___190171_)));
    scalerv_core__DOT___048471_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186378_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___048469_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048469_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186378_)));
    scalerv_core__DOT___043414_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043411_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043412_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043411_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043412_)))));
    scalerv_core__DOT___026978_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026976_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___026977_))));
    scalerv_core__DOT___026979_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026976_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026977_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026976_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026977_)))));
    scalerv_core__DOT___046102_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186025_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___046099_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046099_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186025_)));
    scalerv_core__DOT___048475_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___208856_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___048472_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048472_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___208856_)));
    scalerv_core__DOT___048465_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186489_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___048463_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048463_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186489_)));
    scalerv_core__DOT___027638_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027636_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027637_))));
    scalerv_core__DOT___027639_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027636_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027637_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027636_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027637_)))));
    scalerv_core__DOT___042160_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042158_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___042159_))));
    scalerv_core__DOT___042161_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042158_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042159_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042158_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042159_)))));
    scalerv_core__DOT___048506_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048505_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048504_))));
    scalerv_core__DOT___048507_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048505_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048504_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048505_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048504_)))));
    scalerv_core__DOT___037277_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037275_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037276_))));
    scalerv_core__DOT___037278_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037275_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037276_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037275_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037276_)))));
    scalerv_core__DOT___041100_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041098_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041099_))));
    scalerv_core__DOT___041101_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041098_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041099_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041098_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041099_)))));
    scalerv_core__DOT___043425_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043423_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043424_))));
    scalerv_core__DOT___043426_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043423_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043424_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043423_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043424_)))));
    scalerv_core__DOT___048492_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048490_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048491_))));
    scalerv_core__DOT___048493_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048490_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048491_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048490_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048491_)))));
    scalerv_core__DOT___048484_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___202462_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___048481_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048481_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___202462_)));
    scalerv_core__DOT___044739_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044736_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044737_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044736_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044737_)))));
    scalerv_core__DOT___040725_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040723_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040724_))));
    scalerv_core__DOT___040726_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040723_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040724_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040723_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040724_)))));
    scalerv_core__DOT___027625_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027622_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___189434_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027622_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___189434_)))));
    scalerv_core__DOT___042952_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042949_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042950_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042949_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042950_)))));
    scalerv_core__DOT___046394_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046391_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046392_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046391_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046392_)))));
    scalerv_core__DOT___180819_ = ((IData)(scalerv_core__DOT___027639_) 
                                   | ((IData)(scalerv_core__DOT___046102_) 
                                      | ((IData)(scalerv_core__DOT___026979_) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___027197_)) 
                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027197_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___186168_))))));
    scalerv_core__DOT___180842_ = (((IData)(scalerv_core__DOT___048493_) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048494_)) 
                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___048495_)))) 
                                   & (IData)(scalerv_core__DOT___048492_));
    scalerv_core__DOT___180829_ = (1U & ((IData)(scalerv_core__DOT___048493_) 
                                         | (((IData)(vlSelfRef.scalerv_core__DOT___048494_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048495_)) 
                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048494_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___048495_))))));
    scalerv_core__DOT___180852_ = (1U & ((IData)(scalerv_core__DOT___042170_) 
                                         | ((IData)(scalerv_core__DOT___027672_) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044740_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___044741_))) 
                                               | (IData)(scalerv_core__DOT___027625_)))));
    scalerv_core__DOT___180825_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___041094_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___041095_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041094_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___041095_)))) 
                                         | ((IData)(scalerv_core__DOT___048475_) 
                                            | ((IData)(scalerv_core__DOT___042952_) 
                                               | ((IData)(scalerv_core__DOT___043414_) 
                                                  | ((IData)(scalerv_core__DOT___044739_) 
                                                     | ((IData)(scalerv_core__DOT___048484_) 
                                                        | ((IData)(scalerv_core__DOT___046394_) 
                                                           | (IData)(scalerv_core__DOT___037348_)))))))));
    scalerv_core__DOT___180822_ = (1U & ((IData)(scalerv_core__DOT___048465_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___041057_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___041058_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041057_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___041058_)))) 
                                            | ((IData)(scalerv_core__DOT___048471_) 
                                               | ((IData)(scalerv_core__DOT___044726_) 
                                                  | (IData)(scalerv_core__DOT___180819_))))));
    scalerv_core__DOT___256884___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___048463_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___186489_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048469_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___186378_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044723_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___196837_)) 
                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___041057_)) 
                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___041058_))) 
                              | (IData)(scalerv_core__DOT___044726_))) 
                          | (IData)(scalerv_core__DOT___048471_))) 
                      | (IData)(scalerv_core__DOT___048465_))) 
                  | (IData)(scalerv_core__DOT___180819_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046099_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___186025_))));
    scalerv_core__DOT___180826_ = (1U & ((IData)(scalerv_core__DOT___042170_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___044740_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044741_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044740_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___044741_)))) 
                                            | ((IData)(scalerv_core__DOT___027672_) 
                                               | ((IData)(scalerv_core__DOT___027625_) 
                                                  | (IData)(scalerv_core__DOT___180825_))))));
    scalerv_core__DOT___180821_ = (((IData)(scalerv_core__DOT___046102_) 
                                    | (((IData)(scalerv_core__DOT___026979_) 
                                        | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027197_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186168_)) 
                                            | (IData)(scalerv_core__DOT___027639_)) 
                                           & (IData)(scalerv_core__DOT___027638_))) 
                                       & (IData)(scalerv_core__DOT___026978_))) 
                                   & (IData)(scalerv_core__DOT___256884___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___180832_ = ((IData)(vlSelfRef.scalerv_core__DOT___180092_) 
                                             & (((~ (IData)(scalerv_core__DOT___180821_)) 
                                                 | (~ (IData)(scalerv_core__DOT___180822_))) 
                                                & ((IData)(scalerv_core__DOT___180822_) 
                                                   | ((IData)(scalerv_core__DOT___180826_) 
                                                      | ((IData)(scalerv_core__DOT___040726_) 
                                                         | (((IData)(scalerv_core__DOT___043426_) 
                                                             | ((IData)(scalerv_core__DOT___041101_) 
                                                                | ((IData)(scalerv_core__DOT___048503_) 
                                                                   | (IData)(scalerv_core__DOT___048507_)))) 
                                                            | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___105917_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___027656_)) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027656_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___105917_))) 
                                                                | ((IData)(scalerv_core__DOT___037278_) 
                                                                   | ((IData)(scalerv_core__DOT___042161_) 
                                                                      | (IData)(scalerv_core__DOT___036596_)))) 
                                                               | (IData)(scalerv_core__DOT___180829_))))))));
    vlSelfRef.scalerv_core__DOT___180856_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___043411_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___043412_))) 
                                                     & ((IData)(scalerv_core__DOT___180821_) 
                                                        & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___042949_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___042950_))) 
                                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044736_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___044737_))) 
                                                                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046391_)) 
                                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___046392_))) 
                                                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048472_)) 
                                                                          | (IData)(vlSelfRef.scalerv_core__DOT___208856_)) 
                                                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048481_)) 
                                                                              | (IData)(vlSelfRef.scalerv_core__DOT___202462_)) 
                                                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037345_)) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___190171_)) 
                                                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___041094_)) 
                                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___041095_))) 
                                                                                | (IData)(scalerv_core__DOT___037348_))) 
                                                                                | (IData)(scalerv_core__DOT___048484_))) 
                                                                            | (IData)(scalerv_core__DOT___048475_))) 
                                                                        | (IData)(scalerv_core__DOT___046394_))) 
                                                                    | (IData)(scalerv_core__DOT___044739_))) 
                                                                | (IData)(scalerv_core__DOT___042952_))) 
                                                            | (IData)(scalerv_core__DOT___043414_)) 
                                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027669_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___027670_))) 
                                                               & (((IData)(scalerv_core__DOT___027672_) 
                                                                   | (((IData)(scalerv_core__DOT___042170_) 
                                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027622_)) 
                                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___189434_)))) 
                                                                      & (IData)(scalerv_core__DOT___042169_))) 
                                                                  & (IData)(scalerv_core__DOT___180852_))) 
                                                              | (IData)(scalerv_core__DOT___180825_)))))) 
                                                   | ((~ (IData)(scalerv_core__DOT___180826_)) 
                                                      & (~ 
                                                         (((IData)(scalerv_core__DOT___180829_) 
                                                           | (((IData)(scalerv_core__DOT___043426_) 
                                                               | (((IData)(scalerv_core__DOT___041101_) 
                                                                   | (((IData)(scalerv_core__DOT___040726_) 
                                                                       | (((IData)(scalerv_core__DOT___037278_) 
                                                                           | (((IData)(scalerv_core__DOT___042161_) 
                                                                               | (((IData)(scalerv_core__DOT___036596_) 
                                                                                | (((IData)(scalerv_core__DOT___048503_) 
                                                                                | (((IData)(scalerv_core__DOT___048507_) 
                                                                                | (~ 
                                                                                ((~ (IData)(vlSelfRef.scalerv_core__DOT___027656_)) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___105917_)))) 
                                                                                & (IData)(scalerv_core__DOT___048506_))) 
                                                                                & (IData)(scalerv_core__DOT___048502_))) 
                                                                                & (IData)(scalerv_core__DOT___036595_))) 
                                                                              & (IData)(scalerv_core__DOT___042160_))) 
                                                                          & (IData)(scalerv_core__DOT___037277_))) 
                                                                      & (IData)(scalerv_core__DOT___040725_))) 
                                                                  & (IData)(scalerv_core__DOT___041100_))) 
                                                              & (IData)(scalerv_core__DOT___043425_))) 
                                                          & (IData)(scalerv_core__DOT___180842_))))));
    vlSelfRef.scalerv_core__DOT___190221_ = ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048472_)));
    vlSelfRef.scalerv_core__DOT___186029_ = ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046099_)));
    vlSelfRef.scalerv_core__DOT___181693_ = ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180952_)));
    vlSelfRef.scalerv_core__DOT___180857_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180856_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180832_))));
    vlSelfRef.scalerv_core__DOT___180906_ = ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180856_));
    scalerv_core__DOT___105919_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___027656_));
    vlSelfRef.scalerv_core__DOT___069825_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1532)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013163_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181693_)));
    vlSelfRef.scalerv_core__DOT___070593_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193640_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193639_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013167_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181693_)));
    scalerv_core__DOT___181754_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___036593_));
    vlSelfRef.scalerv_core__DOT___186438_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041057_));
    scalerv_core__DOT___193698_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___048500_));
    vlSelfRef.scalerv_core__DOT___048058_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190221_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___208856_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190221_)))));
    vlSelfRef.scalerv_core__DOT___066096_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193565_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193564_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013172_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181693_)));
    vlSelfRef.scalerv_core__DOT___037350_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___190171_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037345_)))));
    vlSelfRef.scalerv_core__DOT___071790_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___202462_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___048481_))));
    vlSelfRef.scalerv_core__DOT___040844_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048463_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186489_))));
    vlSelfRef.scalerv_core__DOT___048054_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048469_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186378_))));
    vlSelfRef.scalerv_core__DOT___186316_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044723_));
    vlSelfRef.scalerv_core__DOT___048050_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___027197_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186168_))));
    vlSelfRef.scalerv_core__DOT___046104_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186029_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186025_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186029_)))));
    vlSelfRef.scalerv_core__DOT___048046_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027637_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027636_)))));
    vlSelfRef.scalerv_core__DOT___180902_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180900_));
    scalerv_core__DOT___082761_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044740_))));
    vlSelfRef.scalerv_core__DOT___180955_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___042167_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180932_)))));
    scalerv_core__DOT___181634_ = ((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___181633_));
    vlSelfRef.scalerv_core__DOT___181630_ = ((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181628_));
    vlSelfRef.scalerv_core__DOT___193746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180952_))));
    vlSelfRef.scalerv_core__DOT___105920_ = (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105917_)) 
                                             & (IData)(scalerv_core__DOT___105919_));
    vlSelfRef.scalerv_core__DOT___181755_ = (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___181752_)) 
                                             & (IData)(scalerv_core__DOT___181754_));
    vlSelfRef.scalerv_core__DOT___040430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186438_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___041058_))))));
    vlSelfRef.scalerv_core__DOT___193699_ = (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___193697_)) 
                                             & (IData)(scalerv_core__DOT___193698_));
    vlSelfRef.scalerv_core__DOT___041719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186316_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___196837_)))));
    vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180813_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180902_));
    vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180761_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180902_));
    vlSelfRef.scalerv_core__DOT___027477_ = (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044741_)) 
                                             & (IData)(scalerv_core__DOT___082761_));
    vlSelfRef.scalerv_core__DOT___181635_ = (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___026976_)) 
                                             & (IData)(scalerv_core__DOT___181634_));
    scalerv_core__DOT___268768___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___191852_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___181630_))));
    vlSelfRef.scalerv_core__DOT___082357_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___013169_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193746_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041099_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)))));
    vlSelfRef.scalerv_core__DOT___048090_ = (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___193746_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___013177_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___041095_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___013177_)))));
    vlSelfRef.scalerv_core__DOT___069828_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___013170_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193746_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043424_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)))));
    vlSelfRef.scalerv_core__DOT___197970_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___013174_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193746_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189434_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)))));
    vlSelfRef.scalerv_core__DOT___063757_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___013183_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193746_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042950_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)))));
    scalerv_core__DOT___272036___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___180906_));
    vlSelfRef.scalerv_core__DOT___181756_ = (((IData)(vlSelfRef.scalerv_core__DOT___181630_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___181732_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___181751_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181755_));
    vlSelfRef.scalerv_core__DOT___193700_ = ((((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___193685_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180902_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___270943___DOT__int_fwire_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193699_));
    vlSelfRef.scalerv_core__DOT___180903_ = (((IData)(vlSelfRef.scalerv_core__DOT___180230_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_0)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___180230_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180680_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180680_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___256966___DOT____VdfgRegularize_h0371bf1e_0_1)))));
    vlSelfRef.scalerv_core__DOT___181636_ = (((((IData)(vlSelfRef.scalerv_core__DOT___181590_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___048028_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___257678___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___284292___DOT__int_fwire_0)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___257717___DOT__int_fwire_0) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___181627_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___181630_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181635_));
    vlSelfRef.scalerv_core__DOT___191857_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___191844_))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___013118_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___185881_))) 
                                                       & (IData)(scalerv_core__DOT___268768___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___027669_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___191854_))))));
    vlSelfRef.scalerv_core__DOT___041745_ = (((IData)(vlSelfRef.scalerv_core__DOT___013166_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___042159_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013166_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042159_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___043418_ = (((IData)(vlSelfRef.scalerv_core__DOT___013168_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040724_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013168_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040724_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___026989_ = (((IData)(vlSelfRef.scalerv_core__DOT___013171_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048495_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013171_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048495_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___046131_ = (((IData)(vlSelfRef.scalerv_core__DOT___013181_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046392_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013181_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046392_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___026981_ = (((IData)(vlSelfRef.scalerv_core__DOT___013182_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044737_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013182_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044737_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___043405_ = (((IData)(vlSelfRef.scalerv_core__DOT___013184_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043412_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013184_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180906_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043412_)) 
                                                   | (IData)(scalerv_core__DOT___272036___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___197993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180903_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___180955_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129632_ = ((IData)(vlSelfRef.scalerv_core__DOT___373601___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373600___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129630_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041029_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034008_)));
    vlSelfRef.scalerv_core__DOT___129682_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___034009_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129673_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034009_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129673_)))));
    vlSelfRef.scalerv_core__DOT___129688_ = ((IData)(vlSelfRef.scalerv_core__DOT___129682_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129683_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129687_)));
    vlSelfRef.scalerv_core__DOT___129858_ = ((IData)(vlSelfRef.scalerv_core__DOT___129667_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107036_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045962_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106823_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045962_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106823_)))));
    vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107036_));
    vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___065939_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107036_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106748_ = (((IData)(vlSelfRef.scalerv_core__DOT___036688_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___347514___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037692_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036687_));
    vlSelfRef.scalerv_core__DOT___107035_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___036688_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106868_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036688_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106868_)))));
    vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107033_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107035_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_3 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107053_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129675_ = ((IData)(vlSelfRef.scalerv_core__DOT___373602___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373601___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129673_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034008_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040903_)));
    vlSelfRef.scalerv_core__DOT___129681_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040904_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129632_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040904_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129632_)))));
    vlSelfRef.scalerv_core__DOT___129849_ = ((IData)(vlSelfRef.scalerv_core__DOT___129681_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129688_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395084___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048291_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033583_));
    vlSelfRef.scalerv_core__DOT___396100___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040204_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035025_));
    vlSelfRef.scalerv_core__DOT___022200_ = ((IData)(vlSelfRef.scalerv_core__DOT___395084___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029546_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033583_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048291_))));
    vlSelfRef.scalerv_core__DOT___022201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033583_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048291_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029546_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033583_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029546_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048291_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033583_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048291_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029546_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029546_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395084___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026144_ = ((IData)(vlSelfRef.scalerv_core__DOT___396100___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042092_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___035025_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040204_))));
    vlSelfRef.scalerv_core__DOT___026145_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035025_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040204_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042092_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035025_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042092_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040204_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035025_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040204_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042092_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042092_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396100___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394946___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022201_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015181_));
    vlSelfRef.scalerv_core__DOT___395823___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026145_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025449_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106870_ = (((IData)(vlSelfRef.scalerv_core__DOT___036687_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___036688_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___106868_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047852_));
    vlSelfRef.scalerv_core__DOT___107028_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106748_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047852_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047852_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106748_)));
    vlSelfRef.scalerv_core__DOT___107020_ = ((IData)(vlSelfRef.scalerv_core__DOT___047851_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106870_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113358_ = (((IData)(vlSelfRef.scalerv_core__DOT___207449_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107043_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___207448_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___076744_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___107042_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net29744)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___113356_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107043_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107045_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3583 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & ((~ 
                                                 (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_3) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107064_)) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_3) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_2) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___107064_)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_2) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_1) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___107064_)) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___107064_) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084984_)))))))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___106801_) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___106668_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___107060_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___107061_))))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107060_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014055_)) 
                                                  & (((IData)(vlSelfRef.scalerv_core__DOT___106615_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___106658_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022276_ = ((IData)(vlSelfRef.scalerv_core__DOT___395098___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024446_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025463_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022479_))));
    vlSelfRef.scalerv_core__DOT___022277_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025463_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022479_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024446_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025463_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024446_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022479_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025463_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022479_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024446_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024446_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395098___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016112_ = ((IData)(vlSelfRef.scalerv_core__DOT___393830___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025943_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016646_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025192_))));
    vlSelfRef.scalerv_core__DOT___016113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016646_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025192_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025943_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016646_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025943_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025192_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016646_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025192_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025943_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025943_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393830___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110871_ = ((IData)(vlSelfRef.scalerv_core__DOT___353130___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353129___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110869_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039725_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039723_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110742_ = ((IData)(vlSelfRef.scalerv_core__DOT___352970___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352969___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110740_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046089_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030151_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029793_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___034465_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___045736_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___045736_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034465_))));
    vlSelfRef.scalerv_core__DOT___029792_ = ((IData)(vlSelfRef.scalerv_core__DOT___034465_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045736_));
    vlSelfRef.scalerv_core__DOT___044199_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029793_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029811_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029811_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029793_))));
    vlSelfRef.scalerv_core__DOT___044198_ = ((IData)(vlSelfRef.scalerv_core__DOT___029793_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029811_));
    vlSelfRef.scalerv_core__DOT___031954_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018927_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044199_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044199_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018927_))));
    vlSelfRef.scalerv_core__DOT___031953_ = ((IData)(vlSelfRef.scalerv_core__DOT___018927_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044199_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___016587_;
    scalerv_core__DOT___016587_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___016586_ = ((IData)(vlSelfRef.scalerv_core__DOT___393914___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045837_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025466_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024447_))));
    scalerv_core__DOT___016587_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025466_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024447_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___045837_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025466_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045837_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___024447_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___025466_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024447_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___045837_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___045837_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393914___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___039436_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___016587_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017562_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017562_) 
                                                      & (IData)(scalerv_core__DOT___016587_))));
    vlSelfRef.scalerv_core__DOT___039435_ = ((IData)(scalerv_core__DOT___016587_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017562_));
    vlSelfRef.scalerv_core__DOT___354337___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039435_));
    vlSelfRef.scalerv_core__DOT___111976_ = ((IData)(vlSelfRef.scalerv_core__DOT___354337___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354336___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111974_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046144_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039435_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___015996_;
    scalerv_core__DOT___015996_ = 0;
    CData/*0:0*/ scalerv_core__DOT___393812___DOT__int_fwire_2;
    scalerv_core__DOT___393812___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___393819___DOT__int_fwire_2;
    scalerv_core__DOT___393819___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___395125___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042093_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036303_));
    vlSelfRef.scalerv_core__DOT___394105___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029547_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029783_));
    vlSelfRef.scalerv_core__DOT___022419_ = ((IData)(vlSelfRef.scalerv_core__DOT___395125___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040283_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___036303_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042093_))));
    vlSelfRef.scalerv_core__DOT___022420_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___036303_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042093_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040283_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___036303_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040283_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042093_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___036303_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042093_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040283_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040283_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395125___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017641_ = ((IData)(vlSelfRef.scalerv_core__DOT___394105___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029550_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029783_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029547_))));
    vlSelfRef.scalerv_core__DOT___017642_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029783_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029547_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029550_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029783_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029550_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029547_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029783_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029547_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029550_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029550_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394105___DOT__int_fwire_2)))));
    scalerv_core__DOT___393812___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022420_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025452_));
    scalerv_core__DOT___393819___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___017642_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025651_));
    vlSelfRef.scalerv_core__DOT___015995_ = ((IData)(scalerv_core__DOT___393812___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022425_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025452_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022420_))));
    scalerv_core__DOT___015996_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025452_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022420_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022425_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025452_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022425_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___022420_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___025452_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022420_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022425_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022425_) 
                                            & (IData)(scalerv_core__DOT___393812___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025651_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017642_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017612_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025651_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017612_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017642_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025651_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017642_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017612_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017612_) 
                                                      & (IData)(scalerv_core__DOT___393819___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016043_ = ((IData)(scalerv_core__DOT___393819___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017612_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025651_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017642_))));
    vlSelfRef.scalerv_core__DOT___039520_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___015996_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015098_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015098_) 
                                                      & (IData)(scalerv_core__DOT___015996_))));
    vlSelfRef.scalerv_core__DOT___039519_ = ((IData)(scalerv_core__DOT___015996_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015098_));
    vlSelfRef.scalerv_core__DOT___354341___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039520_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039519_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039674_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014402_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014407_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014407_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014402_))));
    vlSelfRef.scalerv_core__DOT___039673_ = ((IData)(vlSelfRef.scalerv_core__DOT___014402_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014407_));
    vlSelfRef.scalerv_core__DOT___353135___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039674_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039673_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033454_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014408_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019051_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019051_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014408_))));
    vlSelfRef.scalerv_core__DOT___033453_ = ((IData)(vlSelfRef.scalerv_core__DOT___014408_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019051_));
    vlSelfRef.scalerv_core__DOT___353134___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033454_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033453_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040828_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023125_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020740_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020740_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023125_))));
    vlSelfRef.scalerv_core__DOT___040827_ = ((IData)(vlSelfRef.scalerv_core__DOT___023125_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020740_));
    vlSelfRef.scalerv_core__DOT___352975___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040828_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040827_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044452_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020741_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020746_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020746_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020741_))));
    vlSelfRef.scalerv_core__DOT___044451_ = ((IData)(vlSelfRef.scalerv_core__DOT___020741_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020746_));
    vlSelfRef.scalerv_core__DOT___352974___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044452_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044451_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375820___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010992_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130660_));
    vlSelfRef.scalerv_core__DOT___375820___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130660_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010992_));
    vlSelfRef.scalerv_core__DOT___130661_ = ((IData)(vlSelfRef.scalerv_core__DOT___010992_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___130660_));
    vlSelfRef.scalerv_core__DOT___130671_ = ((IData)(vlSelfRef.scalerv_core__DOT___010990_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010991_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010992_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___130670_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130685_ = ((IData)(vlSelfRef.scalerv_core__DOT___010990_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___130670_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110841_ = ((IData)(vlSelfRef.scalerv_core__DOT___353131___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353130___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110839_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039723_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039675_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110712_ = ((IData)(vlSelfRef.scalerv_core__DOT___352971___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352970___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110710_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030151_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027634_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025627_ = ((IData)(vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024435_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033552_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033552_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1275)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033552_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1274)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033552_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1270)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024435_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395952___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396195___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025627_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041473_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019620_ = ((IData)(vlSelfRef.scalerv_core__DOT___394489___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015261_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022949_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026696_))));
    vlSelfRef.scalerv_core__DOT___019621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022949_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026696_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015261_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022949_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015261_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026696_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022949_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026696_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015261_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015261_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394489___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015626_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025381_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1373)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025381_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1372)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025381_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1221)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025574_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015625_ = ((IData)(vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025574_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025381_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018266_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031547_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1373)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031547_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1372)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___031547_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1221)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025574_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394219___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018265_ = ((IData)(vlSelfRef.scalerv_core__DOT___394219___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025574_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___031547_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393744___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015547_ = ((IData)(vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021339_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015465_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015548_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015465_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1375)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015465_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1374)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015465_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1220)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021339_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395269___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015547_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024061_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025884_ = ((IData)(vlSelfRef.scalerv_core__DOT___396026___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021339_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047490_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393728___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025885_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047490_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1375)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047490_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1374)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047490_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1220)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021339_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396026___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395766___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025884_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025750_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018234_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031549_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1343)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031549_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1342)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___031549_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1236)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025784_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018233_ = ((IData)(vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025784_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___031549_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394213___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___395014___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018233_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018266_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___017637_;
    scalerv_core__DOT___017637_ = 0;
    CData/*0:0*/ scalerv_core__DOT___017835_;
    scalerv_core__DOT___017835_ = 0;
    CData/*0:0*/ scalerv_core__DOT___023408_;
    scalerv_core__DOT___023408_ = 0;
    CData/*0:0*/ scalerv_core__DOT___025809_;
    scalerv_core__DOT___025809_ = 0;
    CData/*0:0*/ scalerv_core__DOT___393641___DOT__int_fwire_2;
    scalerv_core__DOT___393641___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395097___DOT__int_fwire_2;
    scalerv_core__DOT___395097___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___018163_ = ((IData)(vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018924_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019310_ = ((IData)(vlSelfRef.scalerv_core__DOT___394432___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025440_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018924_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1347)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018924_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1346)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018924_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1234)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019311_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025440_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1347)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025440_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1346)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025440_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1234)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394432___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394138___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018284_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018164_));
    vlSelfRef.scalerv_core__DOT___395369___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019272_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019311_));
    vlSelfRef.scalerv_core__DOT___017834_ = ((IData)(vlSelfRef.scalerv_core__DOT___394138___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040924_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018164_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018284_))));
    scalerv_core__DOT___017835_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018164_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018284_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___040924_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018164_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040924_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___018284_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___018164_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018284_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___040924_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___040924_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___394138___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023407_ = ((IData)(vlSelfRef.scalerv_core__DOT___395369___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040924_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019311_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019272_))));
    scalerv_core__DOT___023408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019311_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019272_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___040924_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019311_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040924_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___019272_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___019311_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019272_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___040924_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___040924_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395369___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___034614_ = ((IData)(scalerv_core__DOT___017835_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040922_));
    vlSelfRef.scalerv_core__DOT___034615_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___017835_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040922_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040922_) 
                                                      & (IData)(scalerv_core__DOT___017835_))));
    vlSelfRef.scalerv_core__DOT___042112_ = ((IData)(vlSelfRef.scalerv_core__DOT___040922_) 
                                             | (IData)(scalerv_core__DOT___023408_));
    vlSelfRef.scalerv_core__DOT___042113_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___040922_)) 
                                                    & (~ (IData)(scalerv_core__DOT___023408_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040922_) 
                                                      & (IData)(scalerv_core__DOT___023408_))));
    vlSelfRef.scalerv_core__DOT___394104___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034615_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031667_));
    vlSelfRef.scalerv_core__DOT___396005___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042113_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040864_));
    vlSelfRef.scalerv_core__DOT___017636_ = ((IData)(vlSelfRef.scalerv_core__DOT___394104___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___046113_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___031667_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___034615_))));
    scalerv_core__DOT___017637_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031667_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034615_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___046113_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031667_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046113_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___034615_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___031667_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034615_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___046113_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___046113_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___394104___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025808_ = ((IData)(vlSelfRef.scalerv_core__DOT___396005___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040200_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040864_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042113_))));
    scalerv_core__DOT___025809_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040864_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042113_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___040200_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040864_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040200_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042113_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___040864_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042113_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___040200_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___040200_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___396005___DOT__int_fwire_2)))));
    scalerv_core__DOT___393641___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___017637_) & (IData)(vlSelfRef.scalerv_core__DOT___018888_));
    scalerv_core__DOT___395097___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___025809_) & (IData)(vlSelfRef.scalerv_core__DOT___025442_));
    vlSelfRef.scalerv_core__DOT___015091_ = ((IData)(scalerv_core__DOT___393641___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017606_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018888_) 
                                                   | (IData)(scalerv_core__DOT___017637_))));
    vlSelfRef.scalerv_core__DOT___015092_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018888_)) 
                                              & ((~ (IData)(scalerv_core__DOT___017637_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017606_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018888_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017606_)) 
                                                    & (IData)(scalerv_core__DOT___017637_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018888_) 
                                                    & ((~ (IData)(scalerv_core__DOT___017637_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017606_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017606_) 
                                                      & (IData)(scalerv_core__DOT___393641___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022270_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025442_)) 
                                              & ((~ (IData)(scalerv_core__DOT___025809_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017921_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025442_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017921_)) 
                                                    & (IData)(scalerv_core__DOT___025809_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025442_) 
                                                    & ((~ (IData)(scalerv_core__DOT___025809_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017921_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017921_) 
                                                      & (IData)(scalerv_core__DOT___395097___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022269_ = ((IData)(scalerv_core__DOT___395097___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017921_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025442_) 
                                                   | (IData)(scalerv_core__DOT___025809_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025957_ = ((IData)(vlSelfRef.scalerv_core__DOT___396046___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018331_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025778_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019294_ = ((IData)(vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018331_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025402_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025958_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025778_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1309)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025778_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1308)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025778_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1253)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018331_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396046___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019295_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025402_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1309)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025402_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1308)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025402_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1253)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018331_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394429___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394137___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025957_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018234_));
    vlSelfRef.scalerv_core__DOT___393770___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019294_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024691_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025967_ = ((IData)(vlSelfRef.scalerv_core__DOT___396049___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024476_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015022_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019256_ = ((IData)(vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024476_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015470_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015470_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1313)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015470_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1312)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015470_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1251)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024476_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394422___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025968_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015022_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1313)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015022_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1312)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015022_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1251)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024476_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396049___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018302_ = ((IData)(vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020282_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025384_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024890_ = ((IData)(vlSelfRef.scalerv_core__DOT___395743___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020282_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015777_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018303_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025384_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1331)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025384_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1330)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025384_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1242)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020282_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394226___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024891_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015777_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1331)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015777_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1330)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015777_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1242)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020282_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395743___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___111867_ = (((IData)(vlSelfRef.scalerv_core__DOT___028227_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___028228_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_940))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028253_));
    vlSelfRef.scalerv_core__DOT___111868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028252_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111867_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019300_ = ((IData)(vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024767_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025412_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___021190_ = ((IData)(vlSelfRef.scalerv_core__DOT___394836___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024767_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018913_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019301_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025412_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1307)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025412_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1306)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025412_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1254)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024767_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394430___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021191_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018913_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1307)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018913_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1306)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018913_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1254)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024767_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394836___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019261_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015474_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1337)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015474_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1336)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015474_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1239)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025261_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394423___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018272_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018879_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1337)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018879_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1336)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018879_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1239)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025261_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019260_ = ((IData)(vlSelfRef.scalerv_core__DOT___394423___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025261_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015474_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018271_ = ((IData)(vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025261_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018879_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394220___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___111794_ = (((IData)(vlSelfRef.scalerv_core__DOT___042620_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000977_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___111791_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___046934_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___042620_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___046890_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___046934_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___000976_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042620_)))));
    vlSelfRef.scalerv_core__DOT___347558___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106788_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___106790_))));
    vlSelfRef.scalerv_core__DOT___106791_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042780_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___347558___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042780_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___347558___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042781_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___347558___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042781_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___347558___DOT____VdfgRegularize_he7099521_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015269_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025415_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1387)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025415_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1386)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025415_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023966_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026725_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1387)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026725_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1386)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026725_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023966_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394214___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015268_ = ((IData)(vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025415_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018237_ = ((IData)(vlSelfRef.scalerv_core__DOT___394214___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026725_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393674___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___355135___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___112768_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___111870_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___000976_));
    vlSelfRef.scalerv_core__DOT___106938_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037518_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106937_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037518_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106937_)))));
    vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106938_));
    vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___068718_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106938_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015292_ = ((IData)(vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025786_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025405_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018171_ = ((IData)(vlSelfRef.scalerv_core__DOT___394201___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025786_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026722_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015293_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025405_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1385)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025405_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1384)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025405_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025786_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393678___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018172_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026722_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1385)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026722_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1384)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026722_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025786_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394201___DOT__int_fwire_2)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_953 = (((IData)(vlSelfRef.scalerv_core__DOT___045187_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___046890_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___045183_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___112343_)))) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___046890_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___000975_)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___045182_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___046890_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___045183_)))));
    vlSelfRef.scalerv_core__DOT___106834_ = (((IData)(vlSelfRef.scalerv_core__DOT___037520_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037519_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___106831_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___037519_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___347555___DOT____VdfgRegularize_h4a015510_0_1))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026875_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___037519_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026874_)))));
    vlSelfRef.scalerv_core__DOT___394152___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026601_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015293_));
    vlSelfRef.scalerv_core__DOT___394140___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018175_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018172_));
    vlSelfRef.scalerv_core__DOT___017908_ = ((IData)(vlSelfRef.scalerv_core__DOT___394152___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023446_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015293_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026601_))));
    vlSelfRef.scalerv_core__DOT___017909_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015293_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026601_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023446_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015293_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023446_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026601_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015293_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026601_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023446_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023446_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394152___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017845_ = ((IData)(vlSelfRef.scalerv_core__DOT___394140___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023446_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018172_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018175_))));
    vlSelfRef.scalerv_core__DOT___017846_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018172_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023446_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018172_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023446_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018175_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018172_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023446_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023446_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394140___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395200___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017909_));
    vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017846_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039843_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021179_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014389_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014389_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021179_))));
    vlSelfRef.scalerv_core__DOT___039842_ = ((IData)(vlSelfRef.scalerv_core__DOT___021179_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014389_));
    vlSelfRef.scalerv_core__DOT___353144___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039843_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039842_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031923_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014390_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014395_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014395_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014390_))));
    vlSelfRef.scalerv_core__DOT___031922_ = ((IData)(vlSelfRef.scalerv_core__DOT___014390_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014395_));
    vlSelfRef.scalerv_core__DOT___353143___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031923_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031922_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026969_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025013_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018871_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018871_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025013_))));
    vlSelfRef.scalerv_core__DOT___026968_ = ((IData)(vlSelfRef.scalerv_core__DOT___025013_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018871_));
    vlSelfRef.scalerv_core__DOT___352985___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026969_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026968_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037675_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018872_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018905_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018905_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018872_))));
    vlSelfRef.scalerv_core__DOT___037674_ = ((IData)(vlSelfRef.scalerv_core__DOT___018872_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018905_));
    vlSelfRef.scalerv_core__DOT___352984___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037675_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037674_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032666_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018906_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020728_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020728_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018906_))));
    vlSelfRef.scalerv_core__DOT___032665_ = ((IData)(vlSelfRef.scalerv_core__DOT___018906_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020728_));
    vlSelfRef.scalerv_core__DOT___352983___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032665_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041933_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020905_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025841_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025841_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020905_))));
    vlSelfRef.scalerv_core__DOT___041932_ = ((IData)(vlSelfRef.scalerv_core__DOT___020905_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025841_));
    vlSelfRef.scalerv_core__DOT___353139___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041933_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041932_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032380_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021098_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024412_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024412_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021098_))));
    vlSelfRef.scalerv_core__DOT___032379_ = ((IData)(vlSelfRef.scalerv_core__DOT___021098_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024412_));
    vlSelfRef.scalerv_core__DOT___352979___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032380_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032379_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038400_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014396_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020870_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020870_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014396_))));
    vlSelfRef.scalerv_core__DOT___038399_ = ((IData)(vlSelfRef.scalerv_core__DOT___014396_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020870_));
    vlSelfRef.scalerv_core__DOT___353142___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038400_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038399_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039858_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020871_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014646_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014646_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020871_))));
    vlSelfRef.scalerv_core__DOT___039857_ = ((IData)(vlSelfRef.scalerv_core__DOT___020871_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014646_));
    vlSelfRef.scalerv_core__DOT___353141___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039858_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039857_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039845_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014647_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020904_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020904_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014647_))));
    vlSelfRef.scalerv_core__DOT___039844_ = ((IData)(vlSelfRef.scalerv_core__DOT___014647_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020904_));
    vlSelfRef.scalerv_core__DOT___353140___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039845_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039844_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040824_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020729_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020734_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020734_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020729_))));
    vlSelfRef.scalerv_core__DOT___040823_ = ((IData)(vlSelfRef.scalerv_core__DOT___020729_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020734_));
    vlSelfRef.scalerv_core__DOT___352982___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040824_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040823_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030354_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020735_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016679_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016679_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020735_))));
    vlSelfRef.scalerv_core__DOT___030353_ = ((IData)(vlSelfRef.scalerv_core__DOT___020735_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016679_));
    vlSelfRef.scalerv_core__DOT___352981___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030353_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040826_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016680_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021097_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021097_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016680_))));
    vlSelfRef.scalerv_core__DOT___040825_ = ((IData)(vlSelfRef.scalerv_core__DOT___016680_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021097_));
    vlSelfRef.scalerv_core__DOT___352980___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040826_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040825_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040228_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023450_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040122_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040122_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023450_))));
    vlSelfRef.scalerv_core__DOT___040227_ = ((IData)(vlSelfRef.scalerv_core__DOT___023450_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040122_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394977___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023447_));
    vlSelfRef.scalerv_core__DOT___021768_ = ((IData)(vlSelfRef.scalerv_core__DOT___394977___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040121_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023447_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041436_))));
    vlSelfRef.scalerv_core__DOT___021769_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023447_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041436_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040121_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023447_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040121_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041436_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023447_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041436_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040121_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040121_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394977___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040227_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021769_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021769_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040227_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1390 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040227_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021769_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1391 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021769_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040227_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395358___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025585_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019252_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016825_ = ((IData)(vlSelfRef.scalerv_core__DOT___393961___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023493_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025586_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022948_))));
    vlSelfRef.scalerv_core__DOT___016826_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025586_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022948_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023493_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025586_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023493_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022948_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025586_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022948_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023493_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023493_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393961___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___026192_;
    scalerv_core__DOT___026192_ = 0;
    CData/*0:0*/ scalerv_core__DOT___174350_;
    scalerv_core__DOT___174350_ = 0;
    CData/*0:0*/ scalerv_core__DOT___394445___DOT__int_fwire_2;
    scalerv_core__DOT___394445___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395114___DOT__int_fwire_2;
    scalerv_core__DOT___395114___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396117___DOT__int_fwire_2;
    scalerv_core__DOT___396117___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___022533_ = ((IData)(vlSelfRef.scalerv_core__DOT___395149___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022591_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023386_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022588_))));
    vlSelfRef.scalerv_core__DOT___022534_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023386_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022588_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022591_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023386_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022591_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022588_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023386_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022588_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022591_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022591_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395149___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022528_ = ((IData)(vlSelfRef.scalerv_core__DOT___395148___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022587_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020861_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022584_))));
    vlSelfRef.scalerv_core__DOT___022529_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020861_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022584_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022587_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020861_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022587_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022584_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020861_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022584_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022587_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022587_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395148___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022524_ = ((IData)(vlSelfRef.scalerv_core__DOT___395147___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022583_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015742_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022581_))));
    vlSelfRef.scalerv_core__DOT___022525_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015742_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022581_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022583_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015742_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022583_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022581_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015742_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022581_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022583_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022583_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395147___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022486_ = ((IData)(vlSelfRef.scalerv_core__DOT___395139___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022580_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025244_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022577_))));
    vlSelfRef.scalerv_core__DOT___022487_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025244_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022577_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022580_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025244_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022580_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022577_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025244_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022577_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022580_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022580_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395139___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026186_ = ((IData)(vlSelfRef.scalerv_core__DOT___396115___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022576_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021863_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022573_))));
    vlSelfRef.scalerv_core__DOT___026187_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021863_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022573_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022576_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021863_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022576_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022573_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021863_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022573_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022576_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022576_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396115___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395131___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022534_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023360_));
    scalerv_core__DOT___394445___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022529_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___023385_));
    scalerv_core__DOT___395114___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022525_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___020860_));
    scalerv_core__DOT___396117___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026187_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025243_));
    vlSelfRef.scalerv_core__DOT___019389_ = ((IData)(scalerv_core__DOT___394445___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022533_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023385_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022529_))));
    vlSelfRef.scalerv_core__DOT___019390_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023385_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022529_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022533_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023385_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022533_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022529_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023385_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022529_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022533_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022533_) 
                                                      & (IData)(scalerv_core__DOT___394445___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022367_ = ((IData)(scalerv_core__DOT___395114___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022528_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020860_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022525_))));
    vlSelfRef.scalerv_core__DOT___022368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020860_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022525_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022528_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020860_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022528_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022525_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020860_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022525_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022528_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022528_) 
                                                      & (IData)(scalerv_core__DOT___395114___DOT__int_fwire_2)))));
    scalerv_core__DOT___026192_ = ((IData)(scalerv_core__DOT___396117___DOT__int_fwire_2) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022486_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___025243_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___026187_))));
    vlSelfRef.scalerv_core__DOT___026193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025243_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026187_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022486_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025243_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022486_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026187_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025243_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026187_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022486_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022486_) 
                                                      & (IData)(scalerv_core__DOT___396117___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174349_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___021183_) 
                                                    & (IData)(scalerv_core__DOT___026192_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___021183_)) 
                                                      & (~ (IData)(scalerv_core__DOT___026192_)))));
    scalerv_core__DOT___174350_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___174348_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___174349_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174348_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___174349_)))));
    vlSelfRef.scalerv_core__DOT___174351_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174347_) 
                                                    & (IData)(scalerv_core__DOT___174350_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174347_)) 
                                                      & (~ (IData)(scalerv_core__DOT___174350_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040232_ = ((IData)(vlSelfRef.scalerv_core__DOT___024961_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029981_));
    vlSelfRef.scalerv_core__DOT___040233_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024961_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029981_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029981_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024961_))));
    vlSelfRef.scalerv_core__DOT___395517___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040235_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040233_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1265 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040233_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040235_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1284 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040235_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040233_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1285 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040233_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040235_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393865___DOT__int_fwire_2;
    scalerv_core__DOT___393865___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394182___DOT__int_fwire_2;
    scalerv_core__DOT___394182___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___393865___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040236_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___016606_));
    scalerv_core__DOT___394182___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040236_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019876_));
    vlSelfRef.scalerv_core__DOT___016336_ = ((IData)(scalerv_core__DOT___393865___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040238_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016606_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393865___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016337_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016606_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1357)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016606_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1356)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016606_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1229)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040238_) 
                                                      & (IData)(scalerv_core__DOT___393865___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018057_ = ((IData)(scalerv_core__DOT___394182___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040238_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019876_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393865___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018058_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019876_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1357)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019876_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1356)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019876_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1229)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040238_) 
                                                      & (IData)(scalerv_core__DOT___394182___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393838___DOT__int_fwire_2;
    scalerv_core__DOT___393838___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394389___DOT__int_fwire_2;
    scalerv_core__DOT___394389___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395361___DOT__int_fwire_2;
    scalerv_core__DOT___395361___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396123___DOT__int_fwire_2;
    scalerv_core__DOT___396123___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___396123___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___018241_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018278_));
    scalerv_core__DOT___395361___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___024863_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026600_));
    vlSelfRef.scalerv_core__DOT___106999_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___039464_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106827_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039464_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106827_)))));
    vlSelfRef.scalerv_core__DOT___026208_ = ((IData)(scalerv_core__DOT___396123___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029149_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018278_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018241_))));
    vlSelfRef.scalerv_core__DOT___026209_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018278_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018241_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029149_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018278_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029149_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018241_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018278_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018241_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029149_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029149_) 
                                                      & (IData)(scalerv_core__DOT___396123___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023381_ = ((IData)(scalerv_core__DOT___395361___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029149_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026600_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024863_))));
    vlSelfRef.scalerv_core__DOT___023382_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026600_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024863_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029149_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026600_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029149_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024863_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026600_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024863_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029149_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029149_) 
                                                      & (IData)(scalerv_core__DOT___395361___DOT__int_fwire_2)))));
    scalerv_core__DOT___393838___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___038325_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026209_));
    scalerv_core__DOT___394389___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___038325_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___023382_));
    vlSelfRef.scalerv_core__DOT___016164_ = ((IData)(scalerv_core__DOT___393838___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___038284_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026209_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393838___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016165_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026209_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1363)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026209_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1362)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026209_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038284_) 
                                                      & (IData)(scalerv_core__DOT___393838___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019116_ = ((IData)(scalerv_core__DOT___394389___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___038284_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023382_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393838___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019117_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023382_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1363)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023382_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1362)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023382_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038284_) 
                                                      & (IData)(scalerv_core__DOT___394389___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396213___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016165_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026213_));
    vlSelfRef.scalerv_core__DOT___395123___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019117_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018561_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106974_ = ((IData)(vlSelfRef.scalerv_core__DOT___347554___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347553___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106827_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039463_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045331_)));
    vlSelfRef.scalerv_core__DOT___112378_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___354740___DOT__int_fwire_0) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___112376_) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000973_)) 
                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___000974_))))));
    vlSelfRef.scalerv_core__DOT___112981_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___112378_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112379_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395365___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019251_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019289_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394806___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026604_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015426_ = ((IData)(vlSelfRef.scalerv_core__DOT___393708___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016790_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022003_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021999_))));
    vlSelfRef.scalerv_core__DOT___015427_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022003_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021999_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016790_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022003_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016790_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021999_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022003_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021999_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016790_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016790_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393708___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394029___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020270_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045881_));
    vlSelfRef.scalerv_core__DOT___017237_ = ((IData)(vlSelfRef.scalerv_core__DOT___394029___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038848_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045881_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020270_))));
    vlSelfRef.scalerv_core__DOT___017238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045881_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020270_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038848_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045881_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038848_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020270_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045881_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020270_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038848_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038848_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394029___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395836___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026603_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019246_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040231_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041046_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020042_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020042_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041046_))));
    vlSelfRef.scalerv_core__DOT___040230_ = ((IData)(vlSelfRef.scalerv_core__DOT___041046_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020042_));
    vlSelfRef.scalerv_core__DOT___394303___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038324_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040231_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1248 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040231_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___038324_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1318 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038324_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040231_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1319 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040231_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394409___DOT__int_fwire_2;
    scalerv_core__DOT___394409___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394547___DOT__int_fwire_2;
    scalerv_core__DOT___394547___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___112825_ = ((IData)(vlSelfRef.scalerv_core__DOT___045183_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___045187_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___112343_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___045182_)));
    vlSelfRef.scalerv_core__DOT___106960_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___026875_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106959_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026875_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106959_)))));
    scalerv_core__DOT___394547___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___015368_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026602_));
    scalerv_core__DOT___394409___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025977_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018176_));
    vlSelfRef.scalerv_core__DOT___106950_ = ((IData)(vlSelfRef.scalerv_core__DOT___026874_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___026876_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___106831_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___026875_)));
    vlSelfRef.scalerv_core__DOT___019935_ = ((IData)(scalerv_core__DOT___394547___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023449_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026602_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015368_))));
    vlSelfRef.scalerv_core__DOT___019936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026602_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015368_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023449_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026602_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023449_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015368_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026602_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015368_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023449_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023449_) 
                                                      & (IData)(scalerv_core__DOT___394547___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019203_ = ((IData)(scalerv_core__DOT___394409___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023449_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018176_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025977_))));
    vlSelfRef.scalerv_core__DOT___019204_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018176_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025977_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023449_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018176_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023449_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025977_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018176_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025977_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023449_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023449_) 
                                                      & (IData)(scalerv_core__DOT___394409___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395201___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021769_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019936_));
    vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021769_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019204_));
    vlSelfRef.scalerv_core__DOT___022751_ = ((IData)(vlSelfRef.scalerv_core__DOT___395201___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040227_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019936_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022752_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019936_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1391)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019936_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1390)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019936_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040227_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395201___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015133_ = ((IData)(vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040227_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019204_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015134_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019204_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1391)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019204_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1390)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019204_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040227_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393647___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395831___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022752_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022977_));
    vlSelfRef.scalerv_core__DOT___394097___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015134_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016579_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394546___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019245_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019283_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395875___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019282_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022138_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395357___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022137_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022742_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023392_ = ((IData)(vlSelfRef.scalerv_core__DOT___395364___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023490_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025887_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022741_))));
    vlSelfRef.scalerv_core__DOT___023393_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025887_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022741_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023490_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025887_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023490_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022741_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025887_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022741_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023490_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023490_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395364___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039856_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025697_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021178_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021178_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025697_))));
    vlSelfRef.scalerv_core__DOT___039855_ = ((IData)(vlSelfRef.scalerv_core__DOT___025697_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021178_));
    vlSelfRef.scalerv_core__DOT___353145___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039856_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039855_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___174195_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174185_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174194_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174185_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174194_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043437_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025742_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024984_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024984_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025742_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395140___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022592_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023361_));
    vlSelfRef.scalerv_core__DOT___395840___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022595_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025368_));
    vlSelfRef.scalerv_core__DOT___395141___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022599_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019323_));
    vlSelfRef.scalerv_core__DOT___396167___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022603_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018642_));
    vlSelfRef.scalerv_core__DOT___396003___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022607_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020857_));
    vlSelfRef.scalerv_core__DOT___396160___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022612_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023388_));
    vlSelfRef.scalerv_core__DOT___395113___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022487_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015741_));
    vlSelfRef.scalerv_core__DOT___174343_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026186_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___026186_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___029376_;
    scalerv_core__DOT___029376_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031884_;
    scalerv_core__DOT___031884_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___039170_ = ((IData)(vlSelfRef.scalerv_core__DOT___029558_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029562_));
    vlSelfRef.scalerv_core__DOT___039171_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029558_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029562_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029562_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029558_))));
    scalerv_core__DOT___031884_ = ((IData)(vlSelfRef.scalerv_core__DOT___045898_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___039170_));
    vlSelfRef.scalerv_core__DOT___031885_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___045898_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___039170_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___039170_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___045898_))));
    scalerv_core__DOT___029376_ = ((IData)(vlSelfRef.scalerv_core__DOT___031730_) 
                                   | (IData)(scalerv_core__DOT___031884_));
    vlSelfRef.scalerv_core__DOT___029377_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031730_)) 
                                                    & (~ (IData)(scalerv_core__DOT___031884_))) 
                                                   | ((IData)(scalerv_core__DOT___031884_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031730_))));
    vlSelfRef.scalerv_core__DOT___042776_ = ((IData)(vlSelfRef.scalerv_core__DOT___029372_) 
                                             | (IData)(scalerv_core__DOT___029376_));
    vlSelfRef.scalerv_core__DOT___042777_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029372_)) 
                                                    & (~ (IData)(scalerv_core__DOT___029376_))) 
                                                   | ((IData)(scalerv_core__DOT___029376_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029372_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029593_ = ((IData)(vlSelfRef.scalerv_core__DOT___018964_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016383_));
    vlSelfRef.scalerv_core__DOT___029594_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018964_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016383_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016383_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018964_))));
    vlSelfRef.scalerv_core__DOT___031580_ = ((IData)(vlSelfRef.scalerv_core__DOT___041261_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029593_));
    vlSelfRef.scalerv_core__DOT___031581_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041261_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029593_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029593_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041261_))));
    vlSelfRef.scalerv_core__DOT___029520_ = ((IData)(vlSelfRef.scalerv_core__DOT___031589_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031580_));
    vlSelfRef.scalerv_core__DOT___029521_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031589_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031580_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031580_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031589_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020571_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023423_)));
    vlSelfRef.scalerv_core__DOT___021870_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___019406_)));
    vlSelfRef.scalerv_core__DOT___023362_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___021291_)));
    vlSelfRef.scalerv_core__DOT___022994_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023426_)));
    vlSelfRef.scalerv_core__DOT___393866___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025967_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025958_));
    vlSelfRef.scalerv_core__DOT___394706___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019256_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019295_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020572_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023423_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023423_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023423_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023423_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021871_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019406_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019406_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019406_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019406_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023363_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021291_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021291_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021291_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021291_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022995_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023426_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023426_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023426_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023426_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021405_ = ((IData)(vlSelfRef.scalerv_core__DOT___394888___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015647_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026219_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016511_))));
    vlSelfRef.scalerv_core__DOT___021406_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026219_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016511_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015647_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026219_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015647_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016511_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026219_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016511_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015647_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015647_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394888___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022338_ = ((IData)(vlSelfRef.scalerv_core__DOT___395109___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015647_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022882_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022882_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022878_))));
    vlSelfRef.scalerv_core__DOT___022339_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015647_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022878_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022882_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015647_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022882_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022878_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015647_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022878_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022882_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022882_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395109___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395175___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022333_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023491_));
    vlSelfRef.scalerv_core__DOT___395176___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025360_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025255_));
    vlSelfRef.scalerv_core__DOT___395174___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025488_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017544_));
    vlSelfRef.scalerv_core__DOT___395173___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026709_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023427_));
    vlSelfRef.scalerv_core__DOT___016561_ = ((IData)(vlSelfRef.scalerv_core__DOT___393910___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015426_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045882_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___032176_))));
    vlSelfRef.scalerv_core__DOT___016562_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045882_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032176_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015426_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045882_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015426_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032176_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045882_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032176_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015426_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015426_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393910___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022642_ = ((IData)(vlSelfRef.scalerv_core__DOT___395175___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025359_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023491_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022333_))));
    vlSelfRef.scalerv_core__DOT___022643_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023491_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022333_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025359_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023491_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025359_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022333_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023491_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022333_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025359_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025359_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395175___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022638_ = ((IData)(vlSelfRef.scalerv_core__DOT___395174___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022332_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017544_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025488_))));
    vlSelfRef.scalerv_core__DOT___022639_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017544_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025488_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022332_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017544_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022332_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025488_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017544_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025488_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022332_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022332_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395174___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022634_ = ((IData)(vlSelfRef.scalerv_core__DOT___395173___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025487_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023427_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026709_))));
    vlSelfRef.scalerv_core__DOT___022635_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023427_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026709_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025487_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023427_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025487_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026709_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023427_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026709_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025487_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025487_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395173___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393851___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018956_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015420_));
    vlSelfRef.scalerv_core__DOT___016245_ = ((IData)(vlSelfRef.scalerv_core__DOT___393850___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018955_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015241_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020173_))));
    vlSelfRef.scalerv_core__DOT___016246_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015241_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020173_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018955_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015241_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018955_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020173_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015241_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020173_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018955_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018955_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393850___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394979___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016246_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015419_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018959_ = ((IData)(vlSelfRef.scalerv_core__DOT___394356___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016832_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026634_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026218_))));
    vlSelfRef.scalerv_core__DOT___018960_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026634_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026218_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016832_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026634_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016832_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026218_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026634_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026218_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016832_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016832_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394356___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025475_ = ((IData)(vlSelfRef.scalerv_core__DOT___395908___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016832_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022877_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022877_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022871_))));
    vlSelfRef.scalerv_core__DOT___025476_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016832_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022871_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022877_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016832_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022877_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022871_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016832_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022871_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022877_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022877_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395908___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016399_ = ((IData)(vlSelfRef.scalerv_core__DOT___393877___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019456_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016493_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026633_))));
    vlSelfRef.scalerv_core__DOT___016400_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016493_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026633_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019456_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016493_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019456_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026633_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016493_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026633_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019456_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019456_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393877___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025479_ = ((IData)(vlSelfRef.scalerv_core__DOT___395910___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019456_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022870_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022870_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022864_))));
    vlSelfRef.scalerv_core__DOT___025480_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019456_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022870_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019456_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022870_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022864_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019456_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022864_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022870_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022870_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395910___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393852___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019539_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015255_));
    vlSelfRef.scalerv_core__DOT___016251_ = ((IData)(vlSelfRef.scalerv_core__DOT___393851___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019538_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015420_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018956_))));
    vlSelfRef.scalerv_core__DOT___016252_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015420_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018956_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019538_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015420_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019538_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018956_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015420_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018956_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019538_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019538_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393851___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021777_ = ((IData)(vlSelfRef.scalerv_core__DOT___394979___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016251_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015419_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016246_))));
    vlSelfRef.scalerv_core__DOT___021778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015419_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016246_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016251_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015419_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016251_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016246_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015419_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016246_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016251_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016251_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394979___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393832___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016252_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030206_));
    vlSelfRef.scalerv_core__DOT___395815___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021778_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030205_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395194___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025362_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023431_));
    vlSelfRef.scalerv_core__DOT___393856___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016822_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025935_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395195___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023434_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025482_));
    vlSelfRef.scalerv_core__DOT___022720_ = ((IData)(vlSelfRef.scalerv_core__DOT___395194___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025481_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023431_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025362_))));
    vlSelfRef.scalerv_core__DOT___022721_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023431_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025362_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025481_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023431_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025481_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025362_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023431_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025362_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025481_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025481_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395194___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016280_ = ((IData)(vlSelfRef.scalerv_core__DOT___393856___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016404_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025935_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016822_))));
    vlSelfRef.scalerv_core__DOT___016281_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025935_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016822_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016404_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025935_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016404_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016822_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025935_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016822_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016404_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016404_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393856___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396154___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016281_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017817_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395196___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022345_));
    vlSelfRef.scalerv_core__DOT___016287_ = ((IData)(vlSelfRef.scalerv_core__DOT___393857___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023434_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016405_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018734_))));
    vlSelfRef.scalerv_core__DOT___016288_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016405_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018734_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023434_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016405_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023434_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018734_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016405_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018734_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023434_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023434_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393857___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022725_ = ((IData)(vlSelfRef.scalerv_core__DOT___395195___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023434_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022344_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022344_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025482_))));
    vlSelfRef.scalerv_core__DOT___022726_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023434_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025482_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022344_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023434_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022344_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025482_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023434_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025482_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022344_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022344_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395195___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026313_ = ((IData)(vlSelfRef.scalerv_core__DOT___396154___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016287_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017817_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016281_))));
    vlSelfRef.scalerv_core__DOT___026314_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017817_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016281_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016287_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017817_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016287_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016281_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017817_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016281_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016287_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016287_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396154___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395274___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015784_));
    vlSelfRef.scalerv_core__DOT___394100___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026314_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015783_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395177___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023494_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025364_));
    vlSelfRef.scalerv_core__DOT___016294_ = ((IData)(vlSelfRef.scalerv_core__DOT___393858___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018735_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024900_))));
    vlSelfRef.scalerv_core__DOT___016295_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018735_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024900_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022999_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018735_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024900_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018735_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024900_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393858___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022730_ = ((IData)(vlSelfRef.scalerv_core__DOT___395196___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025363_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025363_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022345_))));
    vlSelfRef.scalerv_core__DOT___022731_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022345_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025363_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025363_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022345_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022345_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025363_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025363_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395196___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023058_ = ((IData)(vlSelfRef.scalerv_core__DOT___395274___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016294_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015784_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016288_))));
    vlSelfRef.scalerv_core__DOT___023059_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015784_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016288_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016294_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015784_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016294_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016288_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015784_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016288_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016294_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016294_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395274___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395713___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016295_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016568_));
    vlSelfRef.scalerv_core__DOT___017616_ = ((IData)(vlSelfRef.scalerv_core__DOT___394100___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023058_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015783_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026314_))));
    vlSelfRef.scalerv_core__DOT___017617_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015783_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026314_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023058_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015783_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023058_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026314_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015783_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026314_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023058_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023058_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394100___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394094___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023059_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016567_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___017587_;
    scalerv_core__DOT___017587_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___395178___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015262_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025484_));
    vlSelfRef.scalerv_core__DOT___016301_ = ((IData)(vlSelfRef.scalerv_core__DOT___393859___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023494_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024901_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025078_))));
    vlSelfRef.scalerv_core__DOT___016302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024901_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025078_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023494_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024901_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023494_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025078_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024901_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025078_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023494_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023494_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393859___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022651_ = ((IData)(vlSelfRef.scalerv_core__DOT___395177___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023494_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025483_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025483_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025364_))));
    vlSelfRef.scalerv_core__DOT___022652_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023494_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025364_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025483_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023494_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025483_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025364_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023494_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025364_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025483_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025483_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395177___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024788_ = ((IData)(vlSelfRef.scalerv_core__DOT___395713___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016301_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016568_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016295_))));
    vlSelfRef.scalerv_core__DOT___024789_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016568_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016295_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016301_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016568_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016301_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016295_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016568_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016295_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016301_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016301_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395713___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017588_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016567_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023059_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024788_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016567_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024788_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023059_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016567_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023059_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024788_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024788_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394094___DOT__int_fwire_2)))));
    scalerv_core__DOT___017587_ = ((IData)(vlSelfRef.scalerv_core__DOT___394094___DOT__int_fwire_2) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024788_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___016567_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___023059_))));
    vlSelfRef.scalerv_core__DOT___029496_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017617_)) 
                                                    & (~ (IData)(scalerv_core__DOT___017587_))) 
                                                   | ((IData)(scalerv_core__DOT___017587_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017617_))));
    vlSelfRef.scalerv_core__DOT___029495_ = ((IData)(vlSelfRef.scalerv_core__DOT___017617_) 
                                             | (IData)(scalerv_core__DOT___017587_));
}
