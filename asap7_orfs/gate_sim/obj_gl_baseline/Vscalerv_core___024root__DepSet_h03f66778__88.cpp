// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021396_ = ((IData)(vlSelfRef.scalerv_core__DOT___394886___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017145_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016499_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016504_))));
    vlSelfRef.scalerv_core__DOT___021397_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016499_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016504_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017145_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016499_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017145_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016504_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016499_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016504_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017145_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017145_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394886___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396132___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023347_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021397_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022351_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014840_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022920_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022923_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014840_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022923_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022920_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___014840_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022920_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022923_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022923_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395111___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029126_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025857_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014640_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014640_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025857_))));
    vlSelfRef.scalerv_core__DOT___029125_ = ((IData)(vlSelfRef.scalerv_core__DOT___025857_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014640_));
    vlSelfRef.scalerv_core__DOT___353181___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029126_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029125_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045721_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014384_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025856_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025856_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014384_))));
    vlSelfRef.scalerv_core__DOT___045720_ = ((IData)(vlSelfRef.scalerv_core__DOT___014384_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025856_));
    vlSelfRef.scalerv_core__DOT___353150___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045721_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045720_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043459_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024985_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020716_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020716_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024985_))));
    vlSelfRef.scalerv_core__DOT___043458_ = ((IData)(vlSelfRef.scalerv_core__DOT___024985_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020716_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040820_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020717_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020722_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020722_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020717_))));
    vlSelfRef.scalerv_core__DOT___040819_ = ((IData)(vlSelfRef.scalerv_core__DOT___020717_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031582_;
    scalerv_core__DOT___031582_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___016199_ = ((IData)(vlSelfRef.scalerv_core__DOT___393843___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018737_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026540_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019535_))));
    vlSelfRef.scalerv_core__DOT___016200_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026540_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019535_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018737_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026540_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018737_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019535_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026540_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019535_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018737_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018737_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393843___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031583_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016193_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016199_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016199_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016193_))));
    scalerv_core__DOT___031582_ = ((IData)(vlSelfRef.scalerv_core__DOT___016193_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___016199_));
    vlSelfRef.scalerv_core__DOT___030369_ = ((IData)(vlSelfRef.scalerv_core__DOT___031591_) 
                                             | (IData)(scalerv_core__DOT___031582_));
    vlSelfRef.scalerv_core__DOT___030370_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031591_)) 
                                                    & (~ (IData)(scalerv_core__DOT___031582_))) 
                                                   | ((IData)(scalerv_core__DOT___031582_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031591_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039670_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014641_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020941_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020941_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014641_))));
    vlSelfRef.scalerv_core__DOT___039669_ = ((IData)(vlSelfRef.scalerv_core__DOT___014641_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020941_));
    vlSelfRef.scalerv_core__DOT___353180___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039670_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039669_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035967_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020942_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022151_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022151_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020942_))));
    vlSelfRef.scalerv_core__DOT___035966_ = ((IData)(vlSelfRef.scalerv_core__DOT___020942_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022151_));
    vlSelfRef.scalerv_core__DOT___353147___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035967_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035966_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039672_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022152_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025696_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025696_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022152_))));
    vlSelfRef.scalerv_core__DOT___039671_ = ((IData)(vlSelfRef.scalerv_core__DOT___022152_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025696_));
    vlSelfRef.scalerv_core__DOT___353146___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039672_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039671_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393848___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021403_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015248_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393849___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016395_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016754_));
    vlSelfRef.scalerv_core__DOT___016232_ = ((IData)(vlSelfRef.scalerv_core__DOT___393848___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016394_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015248_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021403_))));
    vlSelfRef.scalerv_core__DOT___016233_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015248_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021403_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016394_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015248_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016394_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021403_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015248_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021403_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016394_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016394_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393848___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394940___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016233_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016753_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020035_ = ((IData)(vlSelfRef.scalerv_core__DOT___394571___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023045_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026697_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024060_))));
    vlSelfRef.scalerv_core__DOT___020036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026697_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024060_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023045_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026697_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023045_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024060_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026697_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024060_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023045_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023045_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394571___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025473_ = ((IData)(vlSelfRef.scalerv_core__DOT___395907___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017145_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022919_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022919_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022914_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017145_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022914_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022919_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017145_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022919_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022914_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017145_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022914_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022919_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022919_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395907___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395179___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023046_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025478_));
    vlSelfRef.scalerv_core__DOT___016353_ = ((IData)(vlSelfRef.scalerv_core__DOT___393868___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015262_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025079_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016409_))));
    vlSelfRef.scalerv_core__DOT___016354_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025079_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016409_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015262_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025079_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015262_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016409_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025079_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016409_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015262_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015262_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393868___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022656_ = ((IData)(vlSelfRef.scalerv_core__DOT___395178___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015262_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025477_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025477_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025484_))));
    vlSelfRef.scalerv_core__DOT___022657_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015262_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025484_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025477_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015262_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025477_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025484_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015262_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025484_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025477_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025477_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395178___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019581_ = ((IData)(vlSelfRef.scalerv_core__DOT___394483___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022841_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015716_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022837_))));
    vlSelfRef.scalerv_core__DOT___019582_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015716_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022837_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022841_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015716_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022841_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022837_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015716_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022837_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022841_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022841_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394483___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019195_ = ((IData)(vlSelfRef.scalerv_core__DOT___394407___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023032_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016810_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021898_))));
    vlSelfRef.scalerv_core__DOT___019196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016810_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021898_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023032_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016810_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023032_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021898_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016810_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021898_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023032_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023032_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394407___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019564_ = ((IData)(vlSelfRef.scalerv_core__DOT___394480___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022836_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024489_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022832_))));
    vlSelfRef.scalerv_core__DOT___019565_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024489_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022832_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022836_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024489_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022836_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022832_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024489_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022832_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022836_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022836_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394480___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016220_ = ((IData)(vlSelfRef.scalerv_core__DOT___393846___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019195_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047196_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025832_))));
    vlSelfRef.scalerv_core__DOT___016221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047196_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025832_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019195_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047196_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019195_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025832_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047196_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025832_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019195_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019195_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393846___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393847___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019196_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015413_));
    vlSelfRef.scalerv_core__DOT___393861___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016221_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015412_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016213_ = ((IData)(vlSelfRef.scalerv_core__DOT___393845___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025831_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016803_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016390_))));
    vlSelfRef.scalerv_core__DOT___016214_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016803_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016390_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025831_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016803_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016390_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016803_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016390_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025831_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025831_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393845___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___044208_ = ((IData)(vlSelfRef.scalerv_core__DOT___016207_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016213_));
    vlSelfRef.scalerv_core__DOT___044209_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016207_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016213_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016213_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016207_))));
    vlSelfRef.scalerv_core__DOT___395711___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016214_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047195_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395275___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018968_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023348_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395182___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023438_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025366_));
    vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023443_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016416_));
    vlSelfRef.scalerv_core__DOT___395183___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025486_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394976___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016415_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018969_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022357_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023443_));
    vlSelfRef.scalerv_core__DOT___395184___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022358_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018090_));
    vlSelfRef.scalerv_core__DOT___022685_ = ((IData)(vlSelfRef.scalerv_core__DOT___395184___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020578_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018090_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022358_))));
    vlSelfRef.scalerv_core__DOT___022686_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018090_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022358_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020578_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018090_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020578_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022358_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018090_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022358_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020578_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020578_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395184___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395188___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038803_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017983_));
    vlSelfRef.scalerv_core__DOT___022698_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017983_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038803_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034120_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017983_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034120_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038803_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017983_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038803_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034120_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034120_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395188___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022697_ = ((IData)(vlSelfRef.scalerv_core__DOT___395188___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034120_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017983_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___038803_))));
    vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022701_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022698_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1228 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022698_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022701_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1358 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022701_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022698_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1359 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022698_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022701_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395185___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020579_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023497_));
    vlSelfRef.scalerv_core__DOT___022688_ = ((IData)(vlSelfRef.scalerv_core__DOT___395185___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018763_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023497_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020579_))));
    vlSelfRef.scalerv_core__DOT___022689_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023497_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020579_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018763_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023497_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018763_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020579_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023497_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020579_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018763_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018763_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395185___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395186___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018764_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015555_));
    vlSelfRef.scalerv_core__DOT___022690_ = ((IData)(vlSelfRef.scalerv_core__DOT___395186___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016422_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015555_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018764_))));
    vlSelfRef.scalerv_core__DOT___022691_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015555_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018764_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016422_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015555_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016422_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018764_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015555_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018764_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016422_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016422_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395186___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395187___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016423_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016766_));
    vlSelfRef.scalerv_core__DOT___022694_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016766_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016423_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038802_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016766_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038802_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016423_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016766_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016423_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038802_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038802_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395187___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022693_ = ((IData)(vlSelfRef.scalerv_core__DOT___395187___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038802_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016766_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016423_))));
    vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022694_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1223 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022694_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022697_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1368 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022697_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022694_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1369 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022694_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022697_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___026982_;
    scalerv_core__DOT___026982_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026983_;
    scalerv_core__DOT___026983_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026991_;
    scalerv_core__DOT___026991_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027655_;
    scalerv_core__DOT___027655_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039397_;
    scalerv_core__DOT___039397_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039398_;
    scalerv_core__DOT___039398_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039401_;
    scalerv_core__DOT___039401_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039402_;
    scalerv_core__DOT___039402_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040436_;
    scalerv_core__DOT___040436_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040439_;
    scalerv_core__DOT___040439_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040440_;
    scalerv_core__DOT___040440_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041720_;
    scalerv_core__DOT___041720_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041721_;
    scalerv_core__DOT___041721_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041725_;
    scalerv_core__DOT___041725_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041746_;
    scalerv_core__DOT___041746_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041747_;
    scalerv_core__DOT___041747_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043407_;
    scalerv_core__DOT___043407_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043419_;
    scalerv_core__DOT___043419_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043420_;
    scalerv_core__DOT___043420_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043454_;
    scalerv_core__DOT___043454_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043455_;
    scalerv_core__DOT___043455_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048110_;
    scalerv_core__DOT___048110_ = 0;
    CData/*0:0*/ scalerv_core__DOT___063762_;
    scalerv_core__DOT___063762_ = 0;
    CData/*0:0*/ scalerv_core__DOT___067949_;
    scalerv_core__DOT___067949_ = 0;
    CData/*0:0*/ scalerv_core__DOT___070588_;
    scalerv_core__DOT___070588_ = 0;
    CData/*0:0*/ scalerv_core__DOT___078487_;
    scalerv_core__DOT___078487_ = 0;
    CData/*0:0*/ scalerv_core__DOT___078488_;
    scalerv_core__DOT___078488_ = 0;
    CData/*0:0*/ scalerv_core__DOT___080075_;
    scalerv_core__DOT___080075_ = 0;
    CData/*0:0*/ scalerv_core__DOT___082611_;
    scalerv_core__DOT___082611_ = 0;
    CData/*0:0*/ scalerv_core__DOT___083889_;
    scalerv_core__DOT___083889_ = 0;
    CData/*0:0*/ scalerv_core__DOT___106574_;
    scalerv_core__DOT___106574_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180999_;
    scalerv_core__DOT___180999_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181001_;
    scalerv_core__DOT___181001_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181004_;
    scalerv_core__DOT___181004_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181005_;
    scalerv_core__DOT___181005_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181006_;
    scalerv_core__DOT___181006_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181031_;
    scalerv_core__DOT___181031_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181032_;
    scalerv_core__DOT___181032_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181039_;
    scalerv_core__DOT___181039_ = 0;
    CData/*0:0*/ scalerv_core__DOT___197995_;
    scalerv_core__DOT___197995_ = 0;
    CData/*0:0*/ scalerv_core__DOT___207671_;
    scalerv_core__DOT___207671_ = 0;
    CData/*0:0*/ scalerv_core__DOT___257085___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257085___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257089___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257089___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257096___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257096___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___043402_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043400_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___069825_)));
    vlSelfRef.scalerv_core__DOT___043403_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___069825_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043400_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043400_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___069825_)));
    vlSelfRef.scalerv_core__DOT___048137_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048135_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___070593_)));
    vlSelfRef.scalerv_core__DOT___048138_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___070593_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048135_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048135_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___070593_)));
    vlSelfRef.scalerv_core__DOT___048060_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048057_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048058_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048057_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048058_)))));
    vlSelfRef.scalerv_core__DOT___037399_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066096_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037396_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037396_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___066096_)));
    vlSelfRef.scalerv_core__DOT___037352_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037349_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037350_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037349_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037350_)))));
    vlSelfRef.scalerv_core__DOT___048064_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___071790_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048061_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___071790_)));
    vlSelfRef.scalerv_core__DOT___040845_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040843_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___040844_))));
    vlSelfRef.scalerv_core__DOT___040846_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040843_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040844_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040843_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040844_)))));
    vlSelfRef.scalerv_core__DOT___048055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048053_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048054_))));
    vlSelfRef.scalerv_core__DOT___048056_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048053_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048054_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048053_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048054_)))));
    vlSelfRef.scalerv_core__DOT___048051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048049_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048050_))));
    vlSelfRef.scalerv_core__DOT___048052_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048049_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048050_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048049_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048050_)))));
    vlSelfRef.scalerv_core__DOT___046105_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046103_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___046104_))));
    vlSelfRef.scalerv_core__DOT___046106_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046103_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046104_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046103_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046104_)))));
    vlSelfRef.scalerv_core__DOT___048047_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048045_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048046_))));
    vlSelfRef.scalerv_core__DOT___048048_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048045_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048046_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048045_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048046_)))));
    scalerv_core__DOT___041720_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041718_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041719_))));
    scalerv_core__DOT___041721_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041718_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041719_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041718_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041719_)))));
    scalerv_core__DOT___048110_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___069828_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___048107_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048107_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___069828_)));
    scalerv_core__DOT___027655_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___197970_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___027652_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027652_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___197970_)));
    scalerv_core__DOT___043454_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043452_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___063757_)));
    scalerv_core__DOT___043455_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___063757_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___043452_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043452_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___063757_)));
    scalerv_core__DOT___040439_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040437_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___181756_)));
    scalerv_core__DOT___040440_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181756_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___040437_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040437_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181756_)));
    scalerv_core__DOT___039397_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039395_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___193700_)));
    scalerv_core__DOT___039398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193700_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___039395_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039395_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___193700_)));
    scalerv_core__DOT___039401_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039399_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___181636_)));
    scalerv_core__DOT___039402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181636_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___039399_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039399_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181636_)));
    scalerv_core__DOT___041725_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041722_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___191857_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041722_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___191857_)))));
    scalerv_core__DOT___041746_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041744_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041745_))));
    scalerv_core__DOT___041747_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041744_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041745_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041744_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041745_)))));
    scalerv_core__DOT___043419_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043417_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043418_))));
    scalerv_core__DOT___043420_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043417_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043418_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043417_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043418_)))));
    scalerv_core__DOT___026991_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026988_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026989_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026988_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026989_)))));
    scalerv_core__DOT___026982_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026980_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___026981_))));
    scalerv_core__DOT___026983_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026980_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026981_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026980_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026981_)))));
    scalerv_core__DOT___043407_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043404_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043405_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043404_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043405_)))));
    scalerv_core__DOT___040436_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___197993_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___197993_)));
    scalerv_core__DOT___181039_ = (((IData)(vlSelfRef.scalerv_core__DOT___046106_) 
                                    | (((IData)(scalerv_core__DOT___039402_) 
                                        | (((IData)(vlSelfRef.scalerv_core__DOT___048048_) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___048052_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040846_) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___048056_) 
                                                        | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___040429_)) 
                                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___040430_))) 
                                                            | (IData)(scalerv_core__DOT___041721_)) 
                                                           & (IData)(scalerv_core__DOT___041720_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___048055_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040845_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___048051_))) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___048047_))) 
                                       & (IData)(scalerv_core__DOT___039401_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___046105_));
    scalerv_core__DOT___181004_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___048048_) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___046106_) 
                                            | ((IData)(scalerv_core__DOT___039402_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___048052_) 
                                                  | ((IData)(scalerv_core__DOT___041721_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___048056_) 
                                                        | ((((IData)(vlSelfRef.scalerv_core__DOT___040429_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___040430_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040429_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___040430_)))) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___040846_)))))))));
    scalerv_core__DOT___257085___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___026988_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026989_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048107_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___069828_)) 
                       & ((IData)(scalerv_core__DOT___048110_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048124_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___082357_)))) 
                      | (IData)(scalerv_core__DOT___026991_))) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___037399_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037396_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___066096_))));
    scalerv_core__DOT___180999_ = ((IData)(scalerv_core__DOT___026991_) 
                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___082357_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___048124_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048124_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___082357_))) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___037399_) 
                                         | (IData)(scalerv_core__DOT___048110_))));
    scalerv_core__DOT___181005_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___046130_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___046131_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046130_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___046131_)))) 
                                         | ((IData)(scalerv_core__DOT___043407_) 
                                            | ((IData)(scalerv_core__DOT___026983_) 
                                               | (IData)(scalerv_core__DOT___043455_)))));
    scalerv_core__DOT___257089___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___197993_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027652_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___197970_)) 
                       & ((IData)(scalerv_core__DOT___027655_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027476_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___027477_))))) 
                      | (IData)(scalerv_core__DOT___040436_))) 
                  | (IData)(scalerv_core__DOT___041725_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041722_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___191857_)))));
    scalerv_core__DOT___181001_ = (1U & ((IData)(scalerv_core__DOT___040436_) 
                                         | ((IData)(scalerv_core__DOT___027655_) 
                                            | ((IData)(scalerv_core__DOT___041725_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___027476_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027477_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027476_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___027477_))))))));
    scalerv_core__DOT___257096___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___048057_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___048058_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048061_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___071790_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037349_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___037350_))) 
                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048089_)) 
                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___048090_))) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___037352_))) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___048064_))) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___048060_))) 
                  | (IData)(scalerv_core__DOT___181005_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043404_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___043405_)))));
    scalerv_core__DOT___181006_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___048089_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___048090_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048089_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___048090_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___048060_) 
                                            | ((IData)(vlSelfRef.scalerv_core__DOT___048064_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___037352_) 
                                                  | (IData)(scalerv_core__DOT___181005_))))));
    scalerv_core__DOT___181031_ = (((IData)(scalerv_core__DOT___043407_) 
                                    | (((IData)(scalerv_core__DOT___043455_) 
                                        | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046130_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___046131_))) 
                                            | (IData)(scalerv_core__DOT___026983_)) 
                                           & (IData)(scalerv_core__DOT___026982_))) 
                                       & (IData)(scalerv_core__DOT___043454_))) 
                                   & (IData)(scalerv_core__DOT___257096___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___181008_ = ((IData)(vlSelfRef.scalerv_core__DOT___180092_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___043403_) 
                                                 | ((IData)(scalerv_core__DOT___039398_) 
                                                    | ((IData)(scalerv_core__DOT___040440_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___048138_) 
                                                          | (IData)(scalerv_core__DOT___180999_))))) 
                                                | (((IData)(scalerv_core__DOT___043420_) 
                                                    | ((IData)(scalerv_core__DOT___041747_) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___193740_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___105920_))) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___105920_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___193740_))) 
                                                          | (IData)(scalerv_core__DOT___181001_)))) 
                                                   | ((IData)(scalerv_core__DOT___181004_) 
                                                      | (IData)(scalerv_core__DOT___181006_)))));
    scalerv_core__DOT___181032_ = (((IData)(scalerv_core__DOT___181006_) 
                                    | (((IData)(scalerv_core__DOT___181001_) 
                                        | (((IData)(scalerv_core__DOT___180999_) 
                                            | (((IData)(scalerv_core__DOT___043420_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048138_) 
                                                    | (((IData)(scalerv_core__DOT___041747_) 
                                                        | (((IData)(scalerv_core__DOT___040440_) 
                                                            | (((IData)(scalerv_core__DOT___039398_) 
                                                                | (((~ 
                                                                     ((IData)(vlSelfRef.scalerv_core__DOT___193740_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___105920_))) 
                                                                    | (IData)(vlSelfRef.scalerv_core__DOT___043403_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___043402_))) 
                                                               & (IData)(scalerv_core__DOT___039397_))) 
                                                           & (IData)(scalerv_core__DOT___040439_))) 
                                                       & (IData)(scalerv_core__DOT___041746_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___048137_))) 
                                               & (IData)(scalerv_core__DOT___043419_))) 
                                           & (IData)(scalerv_core__DOT___257085___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___257089___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___181031_));
    vlSelfRef.scalerv_core__DOT___181040_ = (((IData)(scalerv_core__DOT___181004_) 
                                              | (IData)(scalerv_core__DOT___181032_)) 
                                             & (IData)(scalerv_core__DOT___181039_));
    vlSelfRef.scalerv_core__DOT___181241_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___181039_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___181004_)) 
                                                      & (~ (IData)(scalerv_core__DOT___181032_)))));
    vlSelfRef.scalerv_core__DOT___186026_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181241_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___181008_))));
    vlSelfRef.scalerv_core__DOT___186031_ = ((IData)(vlSelfRef.scalerv_core__DOT___181008_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181241_));
    vlSelfRef.scalerv_core__DOT___105927_ = (((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___105920_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___181008_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193740_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181241_))));
    vlSelfRef.scalerv_core__DOT___044166_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043418_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043417_)))));
    vlSelfRef.scalerv_core__DOT___044155_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___069825_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043400_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)))));
    vlSelfRef.scalerv_core__DOT___047643_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___070593_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048135_)))));
    vlSelfRef.scalerv_core__DOT___047464_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041745_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041744_)))));
    vlSelfRef.scalerv_core__DOT___044077_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048090_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048089_)))));
    vlSelfRef.scalerv_core__DOT___047639_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027477_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027476_)))));
    vlSelfRef.scalerv_core__DOT___044040_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___197970_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027652_)))));
    vlSelfRef.scalerv_core__DOT___044131_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048058_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048057_)))));
    vlSelfRef.scalerv_core__DOT___047460_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___066096_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037396_)))));
    vlSelfRef.scalerv_core__DOT___047456_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037350_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037349_)))));
    vlSelfRef.scalerv_core__DOT___044159_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046131_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046130_)))));
    vlSelfRef.scalerv_core__DOT___031430_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___069828_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048107_)))));
    vlSelfRef.scalerv_core__DOT___047635_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___071790_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048061_)))));
    vlSelfRef.scalerv_core__DOT___031408_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026989_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___026988_)))));
    vlSelfRef.scalerv_core__DOT___031426_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026981_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___026980_)))));
    vlSelfRef.scalerv_core__DOT___031404_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___063757_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043452_)))));
    vlSelfRef.scalerv_core__DOT___047442_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043405_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043404_)))));
    vlSelfRef.scalerv_core__DOT___046110_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046104_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046103_)))));
    scalerv_core__DOT___070588_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040429_))));
    scalerv_core__DOT___078488_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040437_))));
    scalerv_core__DOT___106574_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___039395_))));
    vlSelfRef.scalerv_core__DOT___044049_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___181008_)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___181040_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___048124_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___082357_)))));
    scalerv_core__DOT___197995_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___186031_))));
    scalerv_core__DOT___078487_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041722_))));
    scalerv_core__DOT___207671_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041718_))));
    scalerv_core__DOT___063762_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048049_))));
    scalerv_core__DOT___080075_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040843_))));
    scalerv_core__DOT___083889_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048053_))));
    scalerv_core__DOT___067949_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048045_))));
    scalerv_core__DOT___082611_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186031_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___039399_))));
    vlSelfRef.scalerv_core__DOT___047631_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040430_)) 
                                             & (IData)(scalerv_core__DOT___070588_));
    vlSelfRef.scalerv_core__DOT___044081_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___181756_))) 
                                             & (IData)(scalerv_core__DOT___078488_));
    vlSelfRef.scalerv_core__DOT___044110_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___193700_))) 
                                             & (IData)(scalerv_core__DOT___106574_));
    vlSelfRef.scalerv_core__DOT___034123_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___197993_))) 
                                             & (IData)(scalerv_core__DOT___197995_));
    vlSelfRef.scalerv_core__DOT___044106_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___191857_)) 
                                             & (IData)(scalerv_core__DOT___078487_));
    vlSelfRef.scalerv_core__DOT___044034_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___041719_)) 
                                             & (IData)(scalerv_core__DOT___207671_));
    vlSelfRef.scalerv_core__DOT___044073_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048050_)) 
                                             & (IData)(scalerv_core__DOT___063762_));
    vlSelfRef.scalerv_core__DOT___031450_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040844_)) 
                                             & (IData)(scalerv_core__DOT___080075_));
    vlSelfRef.scalerv_core__DOT___044053_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048054_)) 
                                             & (IData)(scalerv_core__DOT___083889_));
    vlSelfRef.scalerv_core__DOT___047438_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048046_)) 
                                             & (IData)(scalerv_core__DOT___067949_));
    vlSelfRef.scalerv_core__DOT___047619_ = (((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___181636_))) 
                                             & (IData)(scalerv_core__DOT___082611_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129634_ = ((IData)(vlSelfRef.scalerv_core__DOT___373603___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373602___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129632_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040903_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033241_)));
    vlSelfRef.scalerv_core__DOT___129680_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___033242_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129675_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033242_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129675_)))));
    vlSelfRef.scalerv_core__DOT___129689_ = ((IData)(vlSelfRef.scalerv_core__DOT___129680_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129681_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129688_)));
    vlSelfRef.scalerv_core__DOT___129840_ = ((IData)(vlSelfRef.scalerv_core__DOT___129667_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129689_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106750_ = (((IData)(vlSelfRef.scalerv_core__DOT___048221_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___047852_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106748_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047851_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048220_));
    vlSelfRef.scalerv_core__DOT___107021_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048221_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107020_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048221_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107020_)))));
    vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107018_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107021_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_3 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107035_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3584 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014054_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                | ((~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_3) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_3) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___107054_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT__int_fwire_4) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_2) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___107054_)) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___107054_)) 
                                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___084984_) 
                                                                          | (IData)(vlSelfRef.scalerv_core__DOT___107054_)))))))))) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_))))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___014054_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106843_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107058_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129677_ = ((IData)(vlSelfRef.scalerv_core__DOT___373604___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373603___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129675_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033241_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041013_)));
    vlSelfRef.scalerv_core__DOT___129679_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041014_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129634_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041014_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129634_)))));
    vlSelfRef.scalerv_core__DOT___129832_ = ((IData)(vlSelfRef.scalerv_core__DOT___129679_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129689_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017937_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018083_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017607_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022200_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018083_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022200_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017607_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018083_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017607_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022200_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022200_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394157___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017936_ = ((IData)(vlSelfRef.scalerv_core__DOT___394157___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022200_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018083_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017607_))));
    vlSelfRef.scalerv_core__DOT___025986_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025445_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017922_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026144_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025445_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026144_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017922_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025445_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017922_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026144_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026144_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396055___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025985_ = ((IData)(vlSelfRef.scalerv_core__DOT___396055___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026144_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025445_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017922_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106873_ = ((IData)(vlSelfRef.scalerv_core__DOT___347642___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___106870_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___048220_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___047851_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___048216_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___048220_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___048221_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048216_)))));
    vlSelfRef.scalerv_core__DOT___107008_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048217_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106750_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048217_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106750_)))));
    vlSelfRef.scalerv_core__DOT___347799___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___084984_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107008_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107028_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107030_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3585 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014053_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                | ((~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_0)) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_1)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107042_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_0)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107042_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___347841___DOT____VdfgRegularize_he7099521_0_1)))))) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_))))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___014053_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___106616_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107049_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039517_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022327_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022276_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022276_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022327_))));
    vlSelfRef.scalerv_core__DOT___039516_ = ((IData)(vlSelfRef.scalerv_core__DOT___022327_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022276_));
    vlSelfRef.scalerv_core__DOT___354339___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039517_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039516_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110873_ = ((IData)(vlSelfRef.scalerv_core__DOT___353132___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353131___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110871_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039675_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047826_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110744_ = ((IData)(vlSelfRef.scalerv_core__DOT___352972___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352971___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110742_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027634_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041650_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393638___DOT__int_fwire_2;
    scalerv_core__DOT___393638___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___044179_ = ((IData)(vlSelfRef.scalerv_core__DOT___029792_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032050_));
    vlSelfRef.scalerv_core__DOT___044180_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029792_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___032050_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___032050_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029792_))));
    scalerv_core__DOT___393638___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___044180_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___015790_));
    vlSelfRef.scalerv_core__DOT___015071_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015790_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044180_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044198_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015790_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044198_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044180_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015790_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044180_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___044198_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044198_) 
                                                      & (IData)(scalerv_core__DOT___393638___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015070_ = ((IData)(scalerv_core__DOT___393638___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___044198_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015790_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___044180_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040378_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022277_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016586_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016586_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022277_))));
    vlSelfRef.scalerv_core__DOT___040377_ = ((IData)(vlSelfRef.scalerv_core__DOT___022277_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016586_));
    vlSelfRef.scalerv_core__DOT___354338___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040378_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040377_));
    vlSelfRef.scalerv_core__DOT___112255_ = ((IData)(vlSelfRef.scalerv_core__DOT___354338___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354337___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112253_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039435_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040377_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___025203_;
    scalerv_core__DOT___025203_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___025202_ = ((IData)(vlSelfRef.scalerv_core__DOT___395823___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022419_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025449_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026145_))));
    scalerv_core__DOT___025203_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025449_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026145_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022419_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025449_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022419_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026145_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___025449_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026145_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022419_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022419_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395823___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021655_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015181_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022201_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017641_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015181_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017641_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022201_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015181_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022201_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017641_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017641_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394946___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021654_ = ((IData)(vlSelfRef.scalerv_core__DOT___394946___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017641_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015181_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022201_))));
    vlSelfRef.scalerv_core__DOT___039319_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___025203_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015995_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015995_) 
                                                      & (IData)(scalerv_core__DOT___025203_))));
    vlSelfRef.scalerv_core__DOT___039318_ = ((IData)(scalerv_core__DOT___025203_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015995_));
    vlSelfRef.scalerv_core__DOT___354342___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039319_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039318_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___130661_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130665_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_299 = ((IData)(vlSelfRef.scalerv_core__DOT___130665_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___130671_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___130661_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130663_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130684_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010993_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130661_))));
    vlSelfRef.scalerv_core__DOT___375819___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010993_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130671_));
    vlSelfRef.scalerv_core__DOT___375819___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130671_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010993_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130676_ = ((IData)(vlSelfRef.scalerv_core__DOT___011001_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130661_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130664_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130678_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_993) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130661_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130663_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130666_ = ((IData)(vlSelfRef.scalerv_core__DOT___011004_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011005_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___130661_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___130665_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130682_ = ((IData)(vlSelfRef.scalerv_core__DOT___010993_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010994_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010995_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___130661_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130677_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___130664_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130671_))));
    vlSelfRef.scalerv_core__DOT___375806___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011000_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130678_));
    vlSelfRef.scalerv_core__DOT___375806___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130678_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011000_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130675_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_994) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130664_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130671_)));
    vlSelfRef.scalerv_core__DOT___375802___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011002_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130676_));
    vlSelfRef.scalerv_core__DOT___375802___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130676_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011002_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130679_ = ((IData)(vlSelfRef.scalerv_core__DOT___010998_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130663_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130671_)));
    vlSelfRef.scalerv_core__DOT___375810___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010998_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130680_));
    vlSelfRef.scalerv_core__DOT___375810___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010998_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130680_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130683_ = ((IData)(vlSelfRef.scalerv_core__DOT___010993_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010994_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130671_)));
    vlSelfRef.scalerv_core__DOT___375818___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010994_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130684_));
    vlSelfRef.scalerv_core__DOT___375818___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010994_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130684_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130681_ = ((IData)(vlSelfRef.scalerv_core__DOT___010993_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_992) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010996_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___130671_))));
    vlSelfRef.scalerv_core__DOT___375814___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010996_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130682_));
    vlSelfRef.scalerv_core__DOT___375814___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130682_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010996_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375822___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010991_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130685_));
    vlSelfRef.scalerv_core__DOT___375822___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130685_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010991_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110843_ = ((IData)(vlSelfRef.scalerv_core__DOT___353133___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353132___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110841_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047826_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___035725_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110714_ = ((IData)(vlSelfRef.scalerv_core__DOT___352973___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352972___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110712_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041650_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046085_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394136___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025749_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025628_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026462_ = ((IData)(vlSelfRef.scalerv_core__DOT___396195___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015261_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___041473_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025627_))));
    vlSelfRef.scalerv_core__DOT___026463_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041473_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025627_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015261_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___041473_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015261_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025627_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___041473_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025627_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015261_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015261_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396195___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395359___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024690_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015626_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395366___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015625_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015548_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023042_ = ((IData)(vlSelfRef.scalerv_core__DOT___395269___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020602_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024061_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015547_))));
    vlSelfRef.scalerv_core__DOT___023043_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024061_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015547_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020602_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024061_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020602_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015547_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024061_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015547_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020602_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020602_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395269___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393912___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018265_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025885_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024981_ = ((IData)(vlSelfRef.scalerv_core__DOT___395766___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020602_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025750_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025884_))));
    vlSelfRef.scalerv_core__DOT___024982_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025750_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025884_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020602_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025750_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020602_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025884_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025750_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025884_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020602_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020602_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017823_ = ((IData)(vlSelfRef.scalerv_core__DOT___394136___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023045_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025628_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025749_))));
    vlSelfRef.scalerv_core__DOT___017824_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025628_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025749_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023045_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025628_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023045_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025749_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025628_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025749_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023045_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023045_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394136___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021922_ = ((IData)(vlSelfRef.scalerv_core__DOT___395014___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023437_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018266_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018233_))));
    vlSelfRef.scalerv_core__DOT___021923_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018266_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018233_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023437_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018266_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023437_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018233_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018266_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018233_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023437_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023437_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395014___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016573_ = ((IData)(vlSelfRef.scalerv_core__DOT___393912___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015433_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025885_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018265_))));
    vlSelfRef.scalerv_core__DOT___016574_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025885_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018265_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015433_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025885_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015433_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018265_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025885_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018265_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015433_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393912___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393636___DOT__int_fwire_2;
    scalerv_core__DOT___393636___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395106___DOT__int_fwire_2;
    scalerv_core__DOT___395106___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___396124___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018163_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018168_));
    vlSelfRef.scalerv_core__DOT___395835___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019310_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015522_));
    vlSelfRef.scalerv_core__DOT___026210_ = ((IData)(vlSelfRef.scalerv_core__DOT___396124___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040921_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018168_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018163_))));
    vlSelfRef.scalerv_core__DOT___026211_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018168_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018163_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040921_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018168_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040921_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018163_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018168_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018163_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040921_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040921_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396124___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025247_ = ((IData)(vlSelfRef.scalerv_core__DOT___395835___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040921_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015522_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019310_))));
    vlSelfRef.scalerv_core__DOT___025248_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015522_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019310_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040921_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015522_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040921_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019310_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015522_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019310_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040921_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040921_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395835___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___032094_ = ((IData)(vlSelfRef.scalerv_core__DOT___026211_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040239_));
    vlSelfRef.scalerv_core__DOT___032095_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026211_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040239_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040239_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026211_))));
    vlSelfRef.scalerv_core__DOT___048590_ = ((IData)(vlSelfRef.scalerv_core__DOT___040239_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025248_));
    vlSelfRef.scalerv_core__DOT___048591_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025248_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040239_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040239_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025248_))));
    vlSelfRef.scalerv_core__DOT___396035___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032095_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017834_));
    vlSelfRef.scalerv_core__DOT___394440___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048591_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023407_));
    vlSelfRef.scalerv_core__DOT___025914_ = ((IData)(vlSelfRef.scalerv_core__DOT___396035___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034614_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017834_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___032095_))));
    vlSelfRef.scalerv_core__DOT___025915_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017834_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034614_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017834_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034614_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032095_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017834_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032095_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034614_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034614_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396035___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019359_ = ((IData)(vlSelfRef.scalerv_core__DOT___394440___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042112_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023407_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048591_))));
    vlSelfRef.scalerv_core__DOT___019360_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023407_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048591_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042112_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023407_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042112_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048591_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023407_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048591_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042112_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042112_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394440___DOT__int_fwire_2)))));
    scalerv_core__DOT___393636___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025915_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018923_));
    scalerv_core__DOT___395106___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___019360_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025439_));
    vlSelfRef.scalerv_core__DOT___015057_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018923_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025915_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017636_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018923_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017636_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025915_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018923_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025915_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017636_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017636_) 
                                                      & (IData)(scalerv_core__DOT___393636___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015056_ = ((IData)(scalerv_core__DOT___393636___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017636_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018923_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025915_))));
    vlSelfRef.scalerv_core__DOT___022319_ = ((IData)(scalerv_core__DOT___395106___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025808_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025439_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019360_))));
    vlSelfRef.scalerv_core__DOT___022320_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025439_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019360_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025808_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025439_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025808_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019360_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025439_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019360_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025808_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025808_) 
                                                      & (IData)(scalerv_core__DOT___395106___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___032730_ = ((IData)(vlSelfRef.scalerv_core__DOT___015057_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015091_));
    vlSelfRef.scalerv_core__DOT___040373_ = ((IData)(vlSelfRef.scalerv_core__DOT___022320_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022269_));
    vlSelfRef.scalerv_core__DOT___040374_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022320_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022269_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022269_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022320_))));
    vlSelfRef.scalerv_core__DOT___354624___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040374_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040373_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017827_ = ((IData)(vlSelfRef.scalerv_core__DOT___394137___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023442_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018234_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025957_))));
    vlSelfRef.scalerv_core__DOT___017828_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018234_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025957_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023442_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018234_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023442_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025957_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018234_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025957_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023442_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023442_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394137___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015769_ = ((IData)(vlSelfRef.scalerv_core__DOT___393770___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023442_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024691_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019294_))));
    vlSelfRef.scalerv_core__DOT___015770_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024691_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019294_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023442_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024691_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023442_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019294_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024691_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019294_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023442_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023442_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393770___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393918___DOT__int_fwire_2;
    scalerv_core__DOT___393918___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394761___DOT__int_fwire_2;
    scalerv_core__DOT___394761___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___394761___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___018302_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019257_));
    scalerv_core__DOT___393918___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___024890_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025968_));
    vlSelfRef.scalerv_core__DOT___354235___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___111868_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___000979_))));
    vlSelfRef.scalerv_core__DOT___020853_ = ((IData)(scalerv_core__DOT___394761___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023496_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019257_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018302_))));
    vlSelfRef.scalerv_core__DOT___020854_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019257_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018302_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023496_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019257_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023496_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018302_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019257_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018302_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023496_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023496_) 
                                                      & (IData)(scalerv_core__DOT___394761___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016611_ = ((IData)(scalerv_core__DOT___393918___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023496_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025968_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024890_))));
    vlSelfRef.scalerv_core__DOT___016612_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025968_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024890_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023496_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025968_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023496_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024890_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025968_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024890_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023496_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023496_) 
                                                      & (IData)(scalerv_core__DOT___393918___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394732___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022686_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020854_));
    vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022686_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016612_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___356440___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___356440___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___356440___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000980_)) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___046956_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000979_)) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___028252_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___111867_))))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___048229_) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                 & ((IData)(vlSelfRef.scalerv_core__DOT__net30366) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___111811_)))));
    vlSelfRef.scalerv_core__DOT___114049_ = (((IData)(vlSelfRef.scalerv_core__DOT___000980_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30364)) 
                                             & (IData)(scalerv_core__DOT___356440___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395735___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019300_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018303_));
    vlSelfRef.scalerv_core__DOT___393916___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021190_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024891_));
    vlSelfRef.scalerv_core__DOT___106794_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___106791_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106793_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___028409_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___042514_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106793_)))));
    vlSelfRef.scalerv_core__DOT___024857_ = ((IData)(vlSelfRef.scalerv_core__DOT___395735___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015554_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018303_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019300_))));
    vlSelfRef.scalerv_core__DOT___024858_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018303_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019300_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015554_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018303_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015554_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019300_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018303_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019300_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015554_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015554_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395735___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016599_ = ((IData)(vlSelfRef.scalerv_core__DOT___393916___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015554_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024891_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021190_))));
    vlSelfRef.scalerv_core__DOT___016600_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024891_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021190_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015554_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024891_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015554_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021190_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024891_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021190_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015554_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015554_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393916___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395747___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022689_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024858_));
    vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022689_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016600_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395367___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019260_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019301_));
    vlSelfRef.scalerv_core__DOT___394141___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018271_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021191_));
    vlSelfRef.scalerv_core__DOT___111795_ = ((IData)(vlSelfRef.scalerv_core__DOT___031605_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111794_));
    vlSelfRef.scalerv_core__DOT___106908_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106791_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___028409_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028409_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106791_)));
    vlSelfRef.scalerv_core__DOT___112350_ = ((IData)(vlSelfRef.scalerv_core__DOT___000976_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_954) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_953)));
    vlSelfRef.scalerv_core__DOT___106838_ = ((IData)(vlSelfRef.scalerv_core__DOT___028408_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___037518_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___028409_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___042781_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___106834_)))) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___028409_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___042780_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___106836_))));
    vlSelfRef.scalerv_core__DOT___023400_ = ((IData)(vlSelfRef.scalerv_core__DOT___395367___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016765_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019301_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019260_))));
    vlSelfRef.scalerv_core__DOT___023401_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019301_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019260_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016765_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019301_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016765_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019260_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019301_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019260_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016765_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016765_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395367___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017851_ = ((IData)(vlSelfRef.scalerv_core__DOT___394141___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016765_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021191_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018271_))));
    vlSelfRef.scalerv_core__DOT___017852_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018271_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016765_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016765_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018271_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018271_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016765_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016765_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394141___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106908_));
    vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___082427_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106908_));
    vlSelfRef.scalerv_core__DOT___395632___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022691_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023401_));
    vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022691_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017852_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395360___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015268_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019261_));
    vlSelfRef.scalerv_core__DOT___396126___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018237_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018272_));
    vlSelfRef.scalerv_core__DOT___023376_ = ((IData)(vlSelfRef.scalerv_core__DOT___395360___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017982_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019261_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015268_))));
    vlSelfRef.scalerv_core__DOT___023377_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019261_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015268_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017982_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019261_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017982_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015268_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019261_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015268_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017982_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017982_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395360___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026216_ = ((IData)(vlSelfRef.scalerv_core__DOT___396126___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017982_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018272_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018237_))));
    vlSelfRef.scalerv_core__DOT___026217_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018272_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018237_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017982_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018272_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017982_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018237_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018272_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018237_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017982_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017982_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396126___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022694_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023377_));
    vlSelfRef.scalerv_core__DOT___395712___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022694_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026217_));
    vlSelfRef.scalerv_core__DOT___015962_ = ((IData)(vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023377_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015963_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023377_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1369)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023377_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1368)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023377_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1223)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024786_ = ((IData)(vlSelfRef.scalerv_core__DOT___395712___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026217_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393807___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024787_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026217_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1369)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026217_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1368)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026217_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1223)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395712___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396075___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015292_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015269_));
    vlSelfRef.scalerv_core__DOT___394139___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018171_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018238_));
    vlSelfRef.scalerv_core__DOT___112348_ = ((IData)(vlSelfRef.scalerv_core__DOT___046934_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___000976_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_953)));
    vlSelfRef.scalerv_core__DOT___106922_ = (((IData)(vlSelfRef.scalerv_core__DOT___037518_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___106834_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037517_));
    vlSelfRef.scalerv_core__DOT___026051_ = ((IData)(vlSelfRef.scalerv_core__DOT___396075___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015440_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015269_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015292_))));
    vlSelfRef.scalerv_core__DOT___026052_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015269_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015292_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015440_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015269_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015440_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015292_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015269_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015292_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015440_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015440_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396075___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017840_ = ((IData)(vlSelfRef.scalerv_core__DOT___394139___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015440_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018238_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018171_))));
    vlSelfRef.scalerv_core__DOT___017841_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018238_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018171_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015440_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018238_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015440_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018171_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018238_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018171_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015440_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015440_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394139___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395152___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022698_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026052_));
    vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022698_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017841_));
    vlSelfRef.scalerv_core__DOT___022545_ = ((IData)(vlSelfRef.scalerv_core__DOT___395152___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022701_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026052_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022546_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026052_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1359)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026052_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1358)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026052_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1228)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395152___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016329_ = ((IData)(vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022701_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017841_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016330_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017841_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1359)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017841_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1358)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017841_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1228)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393864___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395135___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022546_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017908_));
    vlSelfRef.scalerv_core__DOT___395038___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016330_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017845_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040228_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016580_));
    vlSelfRef.scalerv_core__DOT___395203___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040228_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022978_));
    vlSelfRef.scalerv_core__DOT___106975_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___026877_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106974_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026877_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106974_)))));
    vlSelfRef.scalerv_core__DOT___112380_ = (((IData)(vlSelfRef.scalerv_core__DOT___112378_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112379_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028256_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021768_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022702_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1256 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022702_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021768_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1302 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021768_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022702_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1303 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022702_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021768_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023369_ = ((IData)(vlSelfRef.scalerv_core__DOT___395358___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022998_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019252_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025585_))));
    vlSelfRef.scalerv_core__DOT___023370_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019252_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025585_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022998_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019252_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022998_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025585_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019252_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025585_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022998_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022998_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395358___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395099___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019390_));
    vlSelfRef.scalerv_core__DOT___395386___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022368_));
    vlSelfRef.scalerv_core__DOT___393990___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026193_));
    vlSelfRef.scalerv_core__DOT___023477_ = ((IData)(vlSelfRef.scalerv_core__DOT___395386___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019389_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___019389_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022368_))));
    vlSelfRef.scalerv_core__DOT___023478_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022368_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019389_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019389_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022368_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022368_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019389_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019389_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395386___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040232_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038285_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038285_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040232_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1360 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040232_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038285_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1361 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038285_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040232_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___395517___DOT__int_fwire_2;
    scalerv_core__DOT___395517___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395593___DOT__int_fwire_2;
    scalerv_core__DOT___395593___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___395517___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040233_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___016594_));
    scalerv_core__DOT___395593___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040233_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019480_));
    vlSelfRef.scalerv_core__DOT___024048_ = ((IData)(scalerv_core__DOT___395517___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040235_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016594_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395517___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024049_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016594_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1285)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016594_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1284)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016594_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1265)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040235_) 
                                                      & (IData)(scalerv_core__DOT___395517___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024363_ = ((IData)(scalerv_core__DOT___395593___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040235_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019480_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395517___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019480_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1285)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019480_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1284)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019480_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1265)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040235_) 
                                                      & (IData)(scalerv_core__DOT___395593___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395818___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024049_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016605_));
    vlSelfRef.scalerv_core__DOT___395833___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024364_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019875_));
    vlSelfRef.scalerv_core__DOT___025183_ = ((IData)(vlSelfRef.scalerv_core__DOT___395818___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016336_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016605_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024049_))));
    vlSelfRef.scalerv_core__DOT___025184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024049_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016336_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016336_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024049_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016605_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024049_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016336_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016336_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395818___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025241_ = ((IData)(vlSelfRef.scalerv_core__DOT___395833___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018057_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019875_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024364_))));
    vlSelfRef.scalerv_core__DOT___025242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019875_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024364_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018057_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019875_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018057_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024364_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019875_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024364_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018057_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018057_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395833___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393644___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025184_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026505_));
    vlSelfRef.scalerv_core__DOT___393761___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025242_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025433_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023394_ = ((IData)(vlSelfRef.scalerv_core__DOT___395365___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023433_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019289_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019251_))));
    vlSelfRef.scalerv_core__DOT___023395_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019289_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019251_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023433_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019289_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023433_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019251_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019289_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019251_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023433_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395365___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021075_ = ((IData)(vlSelfRef.scalerv_core__DOT___394806___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023430_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026604_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019288_))));
    vlSelfRef.scalerv_core__DOT___021076_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026604_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019288_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023430_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026604_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023430_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019288_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026604_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019288_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023430_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023430_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394806___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025251_ = ((IData)(vlSelfRef.scalerv_core__DOT___395836___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021866_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019246_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026603_))));
    vlSelfRef.scalerv_core__DOT___025252_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019246_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026603_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021866_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019246_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021866_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026603_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019246_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026603_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021866_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021866_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395836___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394303___DOT__int_fwire_2;
    scalerv_core__DOT___394303___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395153___DOT__int_fwire_2;
    scalerv_core__DOT___395153___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___394303___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040231_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026632_));
    scalerv_core__DOT___395153___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___040231_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___023406_));
    vlSelfRef.scalerv_core__DOT___018693_ = ((IData)(scalerv_core__DOT___394303___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___038324_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026632_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394303___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018694_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026632_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1319)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026632_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1318)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026632_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1248)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038324_) 
                                                      & (IData)(scalerv_core__DOT___394303___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022548_ = ((IData)(scalerv_core__DOT___395153___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___038324_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023406_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394303___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022549_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023406_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1319)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023406_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1318)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023406_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1248)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038324_) 
                                                      & (IData)(scalerv_core__DOT___395153___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395819___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018694_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026208_));
    vlSelfRef.scalerv_core__DOT___396103___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022549_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023381_));
    vlSelfRef.scalerv_core__DOT___025186_ = ((IData)(vlSelfRef.scalerv_core__DOT___395819___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016164_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026208_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018694_))));
    vlSelfRef.scalerv_core__DOT___025187_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026208_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018694_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016164_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026208_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016164_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018694_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026208_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018694_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016164_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016164_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395819___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026153_ = ((IData)(vlSelfRef.scalerv_core__DOT___396103___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019116_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023381_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022549_))));
    vlSelfRef.scalerv_core__DOT___026154_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023381_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022549_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019116_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023381_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019116_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022549_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023381_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022549_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019116_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019116_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396103___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394180___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025187_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018883_));
    vlSelfRef.scalerv_core__DOT___395096___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026154_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025423_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040230_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040228_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1257 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040228_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040230_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1300 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040230_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040228_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1301 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040228_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040230_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394103___DOT__int_fwire_2;
    scalerv_core__DOT___394103___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394437___DOT__int_fwire_2;
    scalerv_core__DOT___394437___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___106951_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037520_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106950_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037520_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106950_)))));
    vlSelfRef.scalerv_core__DOT___112383_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000975_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046889_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___112380_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___046889_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___036033_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___028255_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___046889_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___036033_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036034_)))));
    vlSelfRef.scalerv_core__DOT___022749_ = ((IData)(vlSelfRef.scalerv_core__DOT___395200___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021768_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017909_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019511_ = ((IData)(vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021768_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017846_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022750_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017909_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1303)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017909_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1302)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017909_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1256)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021768_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395200___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019512_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017846_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1303)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017846_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1302)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017846_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1256)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021768_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394470___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___106952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106951_))));
    scalerv_core__DOT___394437___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022750_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019935_));
    scalerv_core__DOT___394103___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___019512_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019203_));
    vlSelfRef.scalerv_core__DOT___019341_ = ((IData)(scalerv_core__DOT___394437___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022751_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019935_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022750_))));
    vlSelfRef.scalerv_core__DOT___019342_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019935_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022751_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019935_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022751_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022750_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019935_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022750_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022751_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022751_) 
                                                      & (IData)(scalerv_core__DOT___394437___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017631_ = ((IData)(scalerv_core__DOT___394103___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015133_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019203_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019512_))));
    vlSelfRef.scalerv_core__DOT___017632_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019203_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019512_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015133_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019203_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015133_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019512_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019203_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019512_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015133_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015133_) 
                                                      & (IData)(scalerv_core__DOT___394103___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393639___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019342_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025397_));
    vlSelfRef.scalerv_core__DOT___393634___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017632_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016719_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019930_ = ((IData)(vlSelfRef.scalerv_core__DOT___394546___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019625_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019283_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019245_))));
    vlSelfRef.scalerv_core__DOT___019931_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019283_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019245_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019625_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019283_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019625_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019245_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019283_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019245_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019625_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019625_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394546___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025369_ = ((IData)(vlSelfRef.scalerv_core__DOT___395875___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019926_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022138_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019282_))));
    vlSelfRef.scalerv_core__DOT___025370_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022138_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019282_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019926_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022138_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019926_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019282_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022138_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019282_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019926_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019926_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395875___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023366_ = ((IData)(vlSelfRef.scalerv_core__DOT___395357___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025254_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022742_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022137_))));
    vlSelfRef.scalerv_core__DOT___023367_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022742_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022137_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025254_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022742_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025254_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022137_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022742_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022137_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025254_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025254_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395357___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393892___DOT__int_fwire_2;
    scalerv_core__DOT___393892___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394443___DOT__int_fwire_2;
    scalerv_core__DOT___394443___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395005___DOT__int_fwire_2;
    scalerv_core__DOT___395005___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395115___DOT__int_fwire_2;
    scalerv_core__DOT___395115___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396146___DOT__int_fwire_2;
    scalerv_core__DOT___396146___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___022492_ = ((IData)(vlSelfRef.scalerv_core__DOT___395140___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022594_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023361_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022592_))));
    vlSelfRef.scalerv_core__DOT___022493_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023361_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022592_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022594_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023361_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022594_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022592_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023361_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022592_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022594_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022594_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395140___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025264_ = ((IData)(vlSelfRef.scalerv_core__DOT___395840___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022598_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025368_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022595_))));
    vlSelfRef.scalerv_core__DOT___025265_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025368_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022595_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022598_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025368_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022598_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022595_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025368_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022595_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022598_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022598_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395840___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022496_ = ((IData)(vlSelfRef.scalerv_core__DOT___395141___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022602_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019323_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022599_))));
    vlSelfRef.scalerv_core__DOT___022497_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019323_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022599_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022602_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019323_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022602_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022599_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019323_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022599_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022602_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022602_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395141___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026352_ = ((IData)(vlSelfRef.scalerv_core__DOT___396167___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022606_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018642_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022603_))));
    vlSelfRef.scalerv_core__DOT___026353_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018642_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022603_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022606_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018642_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022606_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022603_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018642_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022603_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022606_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022606_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396167___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025800_ = ((IData)(vlSelfRef.scalerv_core__DOT___396003___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022611_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020857_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022607_))));
    vlSelfRef.scalerv_core__DOT___025801_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020857_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022607_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020857_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022611_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022607_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020857_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022607_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022611_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022611_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396003___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026336_ = ((IData)(vlSelfRef.scalerv_core__DOT___396160___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022615_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023388_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022612_))));
    vlSelfRef.scalerv_core__DOT___026337_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023388_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022612_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022615_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023388_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022615_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022612_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023388_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022612_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022615_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022615_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396160___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022363_ = ((IData)(vlSelfRef.scalerv_core__DOT___395113___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022524_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015741_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022487_))));
    vlSelfRef.scalerv_core__DOT___022364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015741_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022487_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022524_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015741_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022524_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022487_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015741_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022487_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022524_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022524_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395113___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022450_ = ((IData)(vlSelfRef.scalerv_core__DOT___395131___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022492_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023360_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022534_))));
    vlSelfRef.scalerv_core__DOT___022451_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023360_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022534_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022492_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023360_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022492_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022534_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023360_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022534_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022492_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022492_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395131___DOT__int_fwire_2)))));
    scalerv_core__DOT___395005___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022493_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025367_));
    scalerv_core__DOT___394443___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025265_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___019322_));
    scalerv_core__DOT___393892___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022497_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018641_));
    scalerv_core__DOT___396146___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026353_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___020856_));
    scalerv_core__DOT___395115___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025801_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___023387_));
    vlSelfRef.scalerv_core__DOT___395116___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026337_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023362_));
    vlSelfRef.scalerv_core__DOT___021881_ = ((IData)(scalerv_core__DOT___395005___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025264_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025367_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022493_))));
    vlSelfRef.scalerv_core__DOT___021882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025367_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022493_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025264_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025367_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025264_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022493_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025367_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022493_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025264_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025264_) 
                                                      & (IData)(scalerv_core__DOT___395005___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019376_ = ((IData)(scalerv_core__DOT___394443___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022496_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019322_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025265_))));
    vlSelfRef.scalerv_core__DOT___019377_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019322_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025265_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022496_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019322_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022496_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025265_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019322_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025265_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022496_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022496_) 
                                                      & (IData)(scalerv_core__DOT___394443___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016460_ = ((IData)(scalerv_core__DOT___393892___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026352_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018641_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022497_))));
    vlSelfRef.scalerv_core__DOT___016461_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018641_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022497_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026352_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018641_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026352_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022497_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018641_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022497_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026352_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026352_) 
                                                      & (IData)(scalerv_core__DOT___393892___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026288_ = ((IData)(scalerv_core__DOT___396146___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025800_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020856_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026353_))));
    vlSelfRef.scalerv_core__DOT___026289_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020856_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026353_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025800_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020856_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025800_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026353_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020856_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026353_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025800_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025800_) 
                                                      & (IData)(scalerv_core__DOT___396146___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022373_ = ((IData)(scalerv_core__DOT___395115___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026336_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023387_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025801_))));
    vlSelfRef.scalerv_core__DOT___022374_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023387_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025801_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026336_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023387_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026336_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025801_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023387_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025801_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026336_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026336_) 
                                                      & (IData)(scalerv_core__DOT___395115___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___029382_;
    scalerv_core__DOT___029382_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029516_;
    scalerv_core__DOT___029516_ = 0;
    // Body
    scalerv_core__DOT___029516_ = ((IData)(vlSelfRef.scalerv_core__DOT___039171_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___031588_));
    vlSelfRef.scalerv_core__DOT___029517_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___039171_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031588_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031588_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___039171_))));
    scalerv_core__DOT___029382_ = ((IData)(vlSelfRef.scalerv_core__DOT___031885_) 
                                   | (IData)(scalerv_core__DOT___029516_));
    vlSelfRef.scalerv_core__DOT___029383_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031885_)) 
                                                    & (~ (IData)(scalerv_core__DOT___029516_))) 
                                                   | ((IData)(scalerv_core__DOT___029516_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031885_))));
    vlSelfRef.scalerv_core__DOT___047406_ = ((IData)(vlSelfRef.scalerv_core__DOT___029377_) 
                                             | (IData)(scalerv_core__DOT___029382_));
    vlSelfRef.scalerv_core__DOT___047407_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029377_)) 
                                                    & (~ (IData)(scalerv_core__DOT___029382_))) 
                                                   | ((IData)(scalerv_core__DOT___029382_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029377_))));
    vlSelfRef.scalerv_core__DOT___249088___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047406_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042776_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1486 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042777_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___047406_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___027244_;
    scalerv_core__DOT___027244_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039163_;
    scalerv_core__DOT___039163_ = 0;
    // Body
    scalerv_core__DOT___039163_ = ((IData)(vlSelfRef.scalerv_core__DOT___029594_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___016185_));
    vlSelfRef.scalerv_core__DOT___039164_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029594_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016185_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016185_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029594_))));
    scalerv_core__DOT___027244_ = ((IData)(vlSelfRef.scalerv_core__DOT___031581_) 
                                   | (IData)(scalerv_core__DOT___039163_));
    vlSelfRef.scalerv_core__DOT___027245_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031581_)) 
                                                    & (~ (IData)(scalerv_core__DOT___039163_))) 
                                                   | ((IData)(scalerv_core__DOT___039163_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031581_))));
    vlSelfRef.scalerv_core__DOT___029393_ = ((IData)(vlSelfRef.scalerv_core__DOT___029521_) 
                                             | (IData)(scalerv_core__DOT___027244_));
    vlSelfRef.scalerv_core__DOT___029394_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029521_)) 
                                                    & (~ (IData)(scalerv_core__DOT___027244_))) 
                                                   | ((IData)(scalerv_core__DOT___027244_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029521_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016343_ = ((IData)(vlSelfRef.scalerv_core__DOT___393866___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018089_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025958_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025967_))));
    vlSelfRef.scalerv_core__DOT___020589_ = ((IData)(vlSelfRef.scalerv_core__DOT___394706___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018089_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019295_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019256_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016344_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025958_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025967_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018089_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025958_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018089_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025967_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025958_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025967_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018089_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393866___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020590_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019295_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019256_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018089_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019295_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018089_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019256_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019295_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019256_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018089_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394706___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396118___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022616_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023363_));
    vlSelfRef.scalerv_core__DOT___395145___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022639_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023393_));
    vlSelfRef.scalerv_core__DOT___393456___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022635_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019199_));
    vlSelfRef.scalerv_core__DOT___395289___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022731_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016826_));
    vlSelfRef.scalerv_core__DOT___394731___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022652_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019621_));
    vlSelfRef.scalerv_core__DOT___395579___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022657_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020036_));
    vlSelfRef.scalerv_core__DOT___396166___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022726_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023370_));
    vlSelfRef.scalerv_core__DOT___396024___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022721_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023395_));
    vlSelfRef.scalerv_core__DOT___347730___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106952_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106730_));
    vlSelfRef.scalerv_core__DOT___395142___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022643_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023367_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393855___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021406_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015427_));
    vlSelfRef.scalerv_core__DOT___395193___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022339_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021867_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393854___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018960_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020271_));
    vlSelfRef.scalerv_core__DOT___395191___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025476_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019626_));
    vlSelfRef.scalerv_core__DOT___022647_ = ((IData)(vlSelfRef.scalerv_core__DOT___395176___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025479_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025255_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025360_))));
    vlSelfRef.scalerv_core__DOT___022648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025255_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025360_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025479_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025255_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025479_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025360_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025255_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025360_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025479_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025479_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395176___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395190___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025480_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019927_));
    vlSelfRef.scalerv_core__DOT___395172___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019582_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023424_));
    vlSelfRef.scalerv_core__DOT___022619_ = ((IData)(vlSelfRef.scalerv_core__DOT___395170___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019564_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021292_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019558_))));
    vlSelfRef.scalerv_core__DOT___022620_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021292_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019558_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019564_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021292_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019564_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019558_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021292_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019558_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019564_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019564_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395170___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395171___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019565_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019407_));
    vlSelfRef.scalerv_core__DOT___022705_ = ((IData)(vlSelfRef.scalerv_core__DOT___395190___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025475_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019927_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025480_))));
    vlSelfRef.scalerv_core__DOT___022706_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019927_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025480_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025475_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019927_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025475_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025480_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019927_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025480_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025475_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025475_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395190___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022627_ = ((IData)(vlSelfRef.scalerv_core__DOT___395172___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026708_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023424_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019582_))));
    vlSelfRef.scalerv_core__DOT___022628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023424_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019582_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026708_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023424_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026708_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019582_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023424_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019582_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026708_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026708_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395172___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022622_ = ((IData)(vlSelfRef.scalerv_core__DOT___395171___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019581_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019407_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019565_))));
    vlSelfRef.scalerv_core__DOT___022623_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019407_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019565_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019581_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019407_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019581_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019565_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019407_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019565_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019581_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019581_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395171___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393853___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016400_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016760_));
    vlSelfRef.scalerv_core__DOT___016256_ = ((IData)(vlSelfRef.scalerv_core__DOT___393852___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016399_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015255_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019539_))));
    vlSelfRef.scalerv_core__DOT___016257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015255_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019539_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016399_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015255_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016399_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019539_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015255_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019539_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016399_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016399_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393852___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016122_ = ((IData)(vlSelfRef.scalerv_core__DOT___393832___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016256_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030206_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016252_))));
    vlSelfRef.scalerv_core__DOT___016123_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030206_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016252_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016256_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030206_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016256_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016252_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030206_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016252_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016256_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016256_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393832___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393833___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016257_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030209_));
    vlSelfRef.scalerv_core__DOT___025175_ = ((IData)(vlSelfRef.scalerv_core__DOT___395815___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016122_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030205_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021778_))));
    vlSelfRef.scalerv_core__DOT___025176_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030205_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021778_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016122_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030205_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016122_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021778_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030205_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021778_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016122_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016122_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395815___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395039___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016123_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030208_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394975___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021396_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016410_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026231_ = ((IData)(vlSelfRef.scalerv_core__DOT___396132___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020603_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021397_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023347_))));
    vlSelfRef.scalerv_core__DOT___026232_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021397_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023347_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020603_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021397_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020603_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023347_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021397_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023347_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020603_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020603_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396132___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395181___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022351_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015434_));
    vlSelfRef.scalerv_core__DOT___026229_ = ((IData)(vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022357_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016416_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022681_ = ((IData)(vlSelfRef.scalerv_core__DOT___395183___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022357_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025486_))));
    vlSelfRef.scalerv_core__DOT___021758_ = ((IData)(vlSelfRef.scalerv_core__DOT___394975___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023046_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016410_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021396_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110858_ = ((IData)(vlSelfRef.scalerv_core__DOT___029125_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045720_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110729_ = ((IData)(vlSelfRef.scalerv_core__DOT___040819_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032663_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___044193_;
    scalerv_core__DOT___044193_ = 0;
    // Body
    scalerv_core__DOT___044193_ = ((IData)(vlSelfRef.scalerv_core__DOT___016200_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___016206_));
    vlSelfRef.scalerv_core__DOT___044194_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016200_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016206_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016200_))));
    vlSelfRef.scalerv_core__DOT___030361_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031583_)) 
                                                    & (~ (IData)(scalerv_core__DOT___044193_))) 
                                                   | ((IData)(scalerv_core__DOT___044193_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031583_))));
    vlSelfRef.scalerv_core__DOT___030360_ = ((IData)(vlSelfRef.scalerv_core__DOT___031583_) 
                                             | (IData)(scalerv_core__DOT___044193_));
    vlSelfRef.scalerv_core__DOT___029411_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030370_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___030360_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030360_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___030370_))));
    vlSelfRef.scalerv_core__DOT___029410_ = ((IData)(vlSelfRef.scalerv_core__DOT___030370_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030360_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016239_ = ((IData)(vlSelfRef.scalerv_core__DOT___393849___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020172_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016754_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016395_))));
    vlSelfRef.scalerv_core__DOT___016240_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016754_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016395_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020172_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016754_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020172_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016395_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016754_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016395_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020172_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020172_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393849___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021634_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016753_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016233_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016239_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016753_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016239_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016233_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016753_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016233_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016239_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016239_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394940___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021633_ = ((IData)(vlSelfRef.scalerv_core__DOT___394940___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016239_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016753_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016233_))));
    vlSelfRef.scalerv_core__DOT___396155___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016240_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015240_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395180___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025474_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020603_));
    vlSelfRef.scalerv_core__DOT___022661_ = ((IData)(vlSelfRef.scalerv_core__DOT___395179___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023046_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025473_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025473_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025478_))));
    vlSelfRef.scalerv_core__DOT___022662_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023046_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025478_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025473_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023046_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025473_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025478_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023046_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025478_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025473_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025473_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395179___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022665_ = ((IData)(vlSelfRef.scalerv_core__DOT___395180___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022350_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020603_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025474_))));
    vlSelfRef.scalerv_core__DOT___022666_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020603_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025474_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022350_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020603_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022350_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025474_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020603_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025474_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022350_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022350_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395180___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016226_ = ((IData)(vlSelfRef.scalerv_core__DOT___393847___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021402_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015413_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019196_))));
    vlSelfRef.scalerv_core__DOT___016227_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015413_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019196_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021402_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015413_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021402_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019196_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015413_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019196_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021402_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021402_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393847___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016310_ = ((IData)(vlSelfRef.scalerv_core__DOT___393861___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016226_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015412_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016221_))));
    vlSelfRef.scalerv_core__DOT___016311_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015412_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016221_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016226_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015412_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016226_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016221_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015412_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016221_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016226_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016226_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393861___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024781_ = ((IData)(vlSelfRef.scalerv_core__DOT___395711___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016220_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047195_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016214_))));
    vlSelfRef.scalerv_core__DOT___024782_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047195_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016214_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016220_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047195_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016220_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016214_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047195_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016214_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016220_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395711___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031963_ = ((IData)(vlSelfRef.scalerv_core__DOT___044209_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024781_));
    vlSelfRef.scalerv_core__DOT___031964_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044209_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024781_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024781_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044209_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023061_ = ((IData)(vlSelfRef.scalerv_core__DOT___395275___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015434_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023348_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018968_))));
    vlSelfRef.scalerv_core__DOT___023062_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023348_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018968_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015434_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023348_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015434_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018968_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023348_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018968_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015434_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015434_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395275___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022675_ = ((IData)(vlSelfRef.scalerv_core__DOT___395182___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023438_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025485_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025485_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025366_))));
    vlSelfRef.scalerv_core__DOT___021762_ = ((IData)(vlSelfRef.scalerv_core__DOT___394976___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023438_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018969_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016415_))));
    vlSelfRef.scalerv_core__DOT___021763_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018969_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016415_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023438_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018969_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023438_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016415_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018969_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016415_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023438_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023438_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394976___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022670_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015434_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022351_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025365_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015434_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025365_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022351_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015434_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022351_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025365_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025365_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395181___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022676_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023438_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025366_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025485_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023438_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025485_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025366_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023438_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025366_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025485_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025485_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395182___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026230_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016416_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023443_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022357_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016416_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022357_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023443_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016416_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023443_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022357_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022357_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396131___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022682_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023443_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025486_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022357_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023443_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022357_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025486_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023443_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025486_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022357_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022357_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395183___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022686_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1247 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022686_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022688_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1320 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022688_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022686_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1321 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022686_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022690_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022689_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1224 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022689_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022690_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1366 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022690_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022689_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1367 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022689_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022690_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022693_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022691_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1225 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022691_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022693_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1364 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022693_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022691_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1365 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022691_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022693_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031405_;
    scalerv_core__DOT___031405_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031406_;
    scalerv_core__DOT___031406_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031410_;
    scalerv_core__DOT___031410_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031427_;
    scalerv_core__DOT___031427_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031428_;
    scalerv_core__DOT___031428_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031432_;
    scalerv_core__DOT___031432_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031452_;
    scalerv_core__DOT___031452_ = 0;
    CData/*0:0*/ scalerv_core__DOT___034125_;
    scalerv_core__DOT___034125_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044036_;
    scalerv_core__DOT___044036_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044042_;
    scalerv_core__DOT___044042_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044055_;
    scalerv_core__DOT___044055_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044082_;
    scalerv_core__DOT___044082_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044083_;
    scalerv_core__DOT___044083_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044108_;
    scalerv_core__DOT___044108_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044111_;
    scalerv_core__DOT___044111_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044112_;
    scalerv_core__DOT___044112_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044132_;
    scalerv_core__DOT___044132_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044133_;
    scalerv_core__DOT___044133_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044156_;
    scalerv_core__DOT___044156_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044157_;
    scalerv_core__DOT___044157_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044167_;
    scalerv_core__DOT___044167_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044168_;
    scalerv_core__DOT___044168_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046112_;
    scalerv_core__DOT___046112_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047439_;
    scalerv_core__DOT___047439_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047440_;
    scalerv_core__DOT___047440_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047443_;
    scalerv_core__DOT___047443_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047444_;
    scalerv_core__DOT___047444_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047457_;
    scalerv_core__DOT___047457_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047458_;
    scalerv_core__DOT___047458_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047462_;
    scalerv_core__DOT___047462_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047465_;
    scalerv_core__DOT___047465_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047466_;
    scalerv_core__DOT___047466_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047620_;
    scalerv_core__DOT___047620_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047621_;
    scalerv_core__DOT___047621_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047636_;
    scalerv_core__DOT___047636_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047637_;
    scalerv_core__DOT___047637_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047644_;
    scalerv_core__DOT___047644_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047645_;
    scalerv_core__DOT___047645_ = 0;
    CData/*0:0*/ scalerv_core__DOT___063760_;
    scalerv_core__DOT___063760_ = 0;
    CData/*0:0*/ scalerv_core__DOT___067213_;
    scalerv_core__DOT___067213_ = 0;
    CData/*0:0*/ scalerv_core__DOT___069813_;
    scalerv_core__DOT___069813_ = 0;
    CData/*0:0*/ scalerv_core__DOT___070517_;
    scalerv_core__DOT___070517_ = 0;
    CData/*0:0*/ scalerv_core__DOT___071792_;
    scalerv_core__DOT___071792_ = 0;
    CData/*0:0*/ scalerv_core__DOT___071827_;
    scalerv_core__DOT___071827_ = 0;
    CData/*0:0*/ scalerv_core__DOT___079533_;
    scalerv_core__DOT___079533_ = 0;
    CData/*0:0*/ scalerv_core__DOT___080073_;
    scalerv_core__DOT___080073_ = 0;
    CData/*0:0*/ scalerv_core__DOT___082233_;
    scalerv_core__DOT___082233_ = 0;
    CData/*0:0*/ scalerv_core__DOT___082360_;
    scalerv_core__DOT___082360_ = 0;
    CData/*0:0*/ scalerv_core__DOT___083887_;
    scalerv_core__DOT___083887_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084419_;
    scalerv_core__DOT___084419_ = 0;
    CData/*0:0*/ scalerv_core__DOT___095154_;
    scalerv_core__DOT___095154_ = 0;
    CData/*0:0*/ scalerv_core__DOT___106585_;
    scalerv_core__DOT___106585_ = 0;
    CData/*0:0*/ scalerv_core__DOT___130098_;
    scalerv_core__DOT___130098_ = 0;
    CData/*0:0*/ scalerv_core__DOT___130125_;
    scalerv_core__DOT___130125_ = 0;
    CData/*0:0*/ scalerv_core__DOT___130307_;
    scalerv_core__DOT___130307_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181084_;
    scalerv_core__DOT___181084_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181085_;
    scalerv_core__DOT___181085_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181086_;
    scalerv_core__DOT___181086_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181087_;
    scalerv_core__DOT___181087_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181114_;
    scalerv_core__DOT___181114_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181116_;
    scalerv_core__DOT___181116_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181118_;
    scalerv_core__DOT___181118_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181121_;
    scalerv_core__DOT___181121_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181124_;
    scalerv_core__DOT___181124_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186033_;
    scalerv_core__DOT___186033_ = 0;
    CData/*0:0*/ scalerv_core__DOT___197974_;
    scalerv_core__DOT___197974_ = 0;
    CData/*0:0*/ scalerv_core__DOT___257163___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257163___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257167___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257167___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257181___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257181___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257182___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257182___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___044167_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044165_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044166_))));
    scalerv_core__DOT___044168_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044165_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044166_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044165_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044166_)))));
    scalerv_core__DOT___044156_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044155_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044154_))));
    scalerv_core__DOT___044157_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044155_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044154_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044155_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044154_)))));
    scalerv_core__DOT___047644_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047642_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047643_))));
    scalerv_core__DOT___047645_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047642_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047643_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047642_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047643_)))));
    scalerv_core__DOT___047465_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047463_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047464_))));
    scalerv_core__DOT___047466_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047463_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047464_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047463_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047464_)))));
    scalerv_core__DOT___044042_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044039_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044040_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044039_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044040_)))));
    scalerv_core__DOT___044132_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044130_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044131_))));
    scalerv_core__DOT___044133_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044130_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044131_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044130_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044131_)))));
    scalerv_core__DOT___047462_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047459_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047460_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047459_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047460_)))));
    scalerv_core__DOT___047457_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047455_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047456_))));
    scalerv_core__DOT___047458_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047455_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047456_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047455_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047456_)))));
    scalerv_core__DOT___031432_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031429_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031430_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031429_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031430_)))));
    scalerv_core__DOT___047636_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047634_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047635_))));
    scalerv_core__DOT___047637_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047634_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047635_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047634_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047635_)))));
    scalerv_core__DOT___031410_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031407_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031408_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031407_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031408_)))));
    scalerv_core__DOT___031427_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031425_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031426_))));
    scalerv_core__DOT___031428_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031425_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031426_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031425_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031426_)))));
    scalerv_core__DOT___031405_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031403_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031404_))));
    scalerv_core__DOT___031406_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031403_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031404_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031403_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031404_)))));
    scalerv_core__DOT___047443_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047441_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047442_))));
    scalerv_core__DOT___047444_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047441_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047442_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047441_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047442_)))));
    scalerv_core__DOT___046112_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046109_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046110_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046109_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046110_)))));
    scalerv_core__DOT___044082_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044080_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044081_))));
    scalerv_core__DOT___044083_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044080_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044081_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044080_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044081_)))));
    scalerv_core__DOT___044111_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044109_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044110_))));
    scalerv_core__DOT___044112_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044109_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044110_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044109_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044110_)))));
    scalerv_core__DOT___034125_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___034122_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___034123_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034122_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___034123_)))));
    scalerv_core__DOT___044108_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044105_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044106_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044105_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044106_)))));
    scalerv_core__DOT___044036_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044033_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044034_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044033_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044034_)))));
    scalerv_core__DOT___031452_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031449_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031450_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031449_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031450_)))));
    scalerv_core__DOT___044055_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044052_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044053_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044052_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044053_)))));
    scalerv_core__DOT___047439_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047437_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047438_))));
    scalerv_core__DOT___047440_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047437_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047438_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047437_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047438_)))));
    scalerv_core__DOT___047620_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047618_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047619_))));
    scalerv_core__DOT___047621_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047618_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047619_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047618_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047619_)))));
    scalerv_core__DOT___257163___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031407_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031408_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031429_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031430_))) 
                       & ((IData)(scalerv_core__DOT___031432_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044048_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___044049_))))) 
                      | (IData)(scalerv_core__DOT___031410_))) 
                  | (IData)(scalerv_core__DOT___047462_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047459_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___047460_)))));
    scalerv_core__DOT___181087_ = (1U & ((IData)(scalerv_core__DOT___031432_) 
                                         | ((IData)(scalerv_core__DOT___047462_) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___044048_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044049_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044048_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___044049_)))) 
                                               | (IData)(scalerv_core__DOT___031410_)))));
    scalerv_core__DOT___181084_ = (1U & ((IData)(scalerv_core__DOT___031406_) 
                                         | ((IData)(scalerv_core__DOT___031428_) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___044158_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044159_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044158_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___044159_)))) 
                                               | (IData)(scalerv_core__DOT___047444_)))));
    scalerv_core__DOT___257167___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___034122_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___034123_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044039_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___044040_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___047638_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___047639_))) 
                          | (IData)(scalerv_core__DOT___044042_))) 
                      | (IData)(scalerv_core__DOT___034125_))) 
                  | (IData)(scalerv_core__DOT___044108_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044105_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___044106_)))));
    scalerv_core__DOT___181086_ = (1U & ((IData)(scalerv_core__DOT___044108_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___047638_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047639_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047638_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___047639_)))) 
                                            | ((IData)(scalerv_core__DOT___044042_) 
                                               | (IData)(scalerv_core__DOT___034125_)))));
    scalerv_core__DOT___181114_ = (1U & ((IData)(scalerv_core__DOT___047440_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___044072_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044073_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044072_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___044073_)))) 
                                            | ((IData)(scalerv_core__DOT___046112_) 
                                               | (IData)(scalerv_core__DOT___047621_)))));
    scalerv_core__DOT___181085_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___044076_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___044077_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044076_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___044077_)))) 
                                         | ((IData)(scalerv_core__DOT___047458_) 
                                            | ((IData)(scalerv_core__DOT___044133_) 
                                               | ((IData)(scalerv_core__DOT___047637_) 
                                                  | (IData)(scalerv_core__DOT___181084_))))));
    scalerv_core__DOT___181121_ = (1U & ((IData)(scalerv_core__DOT___044055_) 
                                         | ((IData)(scalerv_core__DOT___044036_) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___047630_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047631_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047630_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___047631_)))) 
                                               | ((IData)(scalerv_core__DOT___031452_) 
                                                  | (IData)(scalerv_core__DOT___181114_))))));
    scalerv_core__DOT___257181___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031449_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031450_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044052_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___044053_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044033_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___044034_))) 
                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___047630_)) 
                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___047631_))) 
                              | (IData)(scalerv_core__DOT___044036_))) 
                          | (IData)(scalerv_core__DOT___044055_))) 
                      | (IData)(scalerv_core__DOT___031452_))) 
                  | (IData)(scalerv_core__DOT___181114_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046109_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___046110_)))));
    scalerv_core__DOT___181116_ = (((IData)(scalerv_core__DOT___046112_) 
                                    | (((IData)(scalerv_core__DOT___047621_) 
                                        | (((IData)(scalerv_core__DOT___047440_) 
                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044072_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___044073_)))) 
                                           & (IData)(scalerv_core__DOT___047439_))) 
                                       & (IData)(scalerv_core__DOT___047620_))) 
                                   & (IData)(scalerv_core__DOT___257181___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___257182___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(scalerv_core__DOT___047444_) | 
             (((IData)(scalerv_core__DOT___031406_) 
               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044158_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___044159_))) 
                   | (IData)(scalerv_core__DOT___031428_)) 
                  & (IData)(scalerv_core__DOT___031427_))) 
              & (IData)(scalerv_core__DOT___031405_))) 
            & (IData)(scalerv_core__DOT___047443_)) 
           & (IData)(scalerv_core__DOT___181116_));
    scalerv_core__DOT___181124_ = ((IData)(vlSelfRef.scalerv_core__DOT___180092_) 
                                   & ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___105927_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___033793_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033793_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___105927_))) 
                                        | ((IData)(scalerv_core__DOT___044112_) 
                                           | ((IData)(scalerv_core__DOT___044157_) 
                                              | ((IData)(scalerv_core__DOT___044083_) 
                                                 | (IData)(scalerv_core__DOT___181087_))))) 
                                       | (((IData)(scalerv_core__DOT___047645_) 
                                           | ((IData)(scalerv_core__DOT___047466_) 
                                              | ((IData)(scalerv_core__DOT___044168_) 
                                                 | (IData)(scalerv_core__DOT___181086_)))) 
                                          | ((IData)(scalerv_core__DOT___181085_) 
                                             | (IData)(scalerv_core__DOT___181121_)))) 
                                      & ((~ (IData)(scalerv_core__DOT___181121_)) 
                                         | (~ (IData)(scalerv_core__DOT___181116_)))));
    scalerv_core__DOT___181118_ = (1U & ((~ (((IData)(scalerv_core__DOT___181084_) 
                                              | (((IData)(scalerv_core__DOT___044133_) 
                                                  | (((IData)(scalerv_core__DOT___047637_) 
                                                      | (((IData)(scalerv_core__DOT___047458_) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044076_)) 
                                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___044077_)))) 
                                                         & (IData)(scalerv_core__DOT___047457_))) 
                                                     & (IData)(scalerv_core__DOT___047636_))) 
                                                 & (IData)(scalerv_core__DOT___044132_))) 
                                             & (IData)(scalerv_core__DOT___257182___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                         | ((~ (IData)(scalerv_core__DOT___181085_)) 
                                            & (~ (((IData)(scalerv_core__DOT___181086_) 
                                                   | (((IData)(scalerv_core__DOT___181087_) 
                                                       | (((IData)(scalerv_core__DOT___044168_) 
                                                           | (((IData)(scalerv_core__DOT___047645_) 
                                                               | (((IData)(scalerv_core__DOT___047466_) 
                                                                   | (((IData)(scalerv_core__DOT___044083_) 
                                                                       | (((IData)(scalerv_core__DOT___044112_) 
                                                                           | (((~ 
                                                                                ((~ (IData)(vlSelfRef.scalerv_core__DOT___033793_)) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___105927_))) 
                                                                               | (IData)(scalerv_core__DOT___044157_)) 
                                                                              & (IData)(scalerv_core__DOT___044156_))) 
                                                                          & (IData)(scalerv_core__DOT___044111_))) 
                                                                      & (IData)(scalerv_core__DOT___044082_))) 
                                                                  & (IData)(scalerv_core__DOT___047465_))) 
                                                              & (IData)(scalerv_core__DOT___047644_))) 
                                                          & (IData)(scalerv_core__DOT___044167_))) 
                                                      & (IData)(scalerv_core__DOT___257163___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  & (IData)(scalerv_core__DOT___257167___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___181125_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___181118_)) 
                                                   | (~ (IData)(scalerv_core__DOT___181124_))));
    vlSelfRef.scalerv_core__DOT___181245_ = ((IData)(scalerv_core__DOT___181118_) 
                                             & (IData)(scalerv_core__DOT___181124_));
    vlSelfRef.scalerv_core__DOT___029311_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047631_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047630_)))));
    vlSelfRef.scalerv_core__DOT___045116_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044081_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044080_)))));
    vlSelfRef.scalerv_core__DOT___045016_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044110_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044109_)))));
    vlSelfRef.scalerv_core__DOT___045099_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044073_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044072_)))));
    vlSelfRef.scalerv_core__DOT___045008_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044106_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044105_)))));
    vlSelfRef.scalerv_core__DOT___044995_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031450_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031449_)))));
    vlSelfRef.scalerv_core__DOT___029307_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047438_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047437_)))));
    vlSelfRef.scalerv_core__DOT___029258_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047619_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047618_)))));
    vlSelfRef.scalerv_core__DOT___040049_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044053_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044052_)))));
    vlSelfRef.scalerv_core__DOT___047747_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034123_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___034122_)))));
    vlSelfRef.scalerv_core__DOT___043210_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044034_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181125_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044033_)))));
    scalerv_core__DOT___186033_ = (((IData)(vlSelfRef.scalerv_core__DOT___186029_) 
                                    & ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___181125_))) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___046103_))));
    vlSelfRef.scalerv_core__DOT___029304_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___033793_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___105927_)))));
    scalerv_core__DOT___067213_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044165_))));
    scalerv_core__DOT___079533_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044154_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___181245_))));
    scalerv_core__DOT___082233_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047642_))));
    scalerv_core__DOT___082360_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047463_))));
    scalerv_core__DOT___095154_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047638_))));
    scalerv_core__DOT___106585_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044048_))));
    scalerv_core__DOT___130307_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044076_))));
    scalerv_core__DOT___197974_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044039_))));
    scalerv_core__DOT___069813_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047455_))));
    scalerv_core__DOT___070517_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047459_))));
    scalerv_core__DOT___071792_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047634_))));
    scalerv_core__DOT___071827_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031425_))));
    scalerv_core__DOT___080073_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031429_))));
    scalerv_core__DOT___083887_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044158_))));
    scalerv_core__DOT___084419_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031407_))));
    scalerv_core__DOT___130098_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044130_))));
    vlSelfRef.scalerv_core__DOT___186001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___046109_))));
    scalerv_core__DOT___063760_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031403_))));
    scalerv_core__DOT___130125_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181245_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047441_))));
    vlSelfRef.scalerv_core__DOT___186034_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___186025_)) 
                                                    & (~ (IData)(scalerv_core__DOT___186033_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___186026_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___180857_)))) 
                                                      & (~ (IData)(scalerv_core__DOT___186033_)))));
    vlSelfRef.scalerv_core__DOT___035862_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044166_)) 
                                             & (IData)(scalerv_core__DOT___067213_));
    vlSelfRef.scalerv_core__DOT___045870_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044155_)) 
                                             & (IData)(scalerv_core__DOT___079533_));
    vlSelfRef.scalerv_core__DOT___032193_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047643_)) 
                                             & (IData)(scalerv_core__DOT___082233_));
    vlSelfRef.scalerv_core__DOT___031525_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047464_)) 
                                             & (IData)(scalerv_core__DOT___082360_));
    vlSelfRef.scalerv_core__DOT___043202_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047639_)) 
                                             & (IData)(scalerv_core__DOT___095154_));
    vlSelfRef.scalerv_core__DOT___029292_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044049_)) 
                                             & (IData)(scalerv_core__DOT___106585_));
    vlSelfRef.scalerv_core__DOT___045108_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044077_)) 
                                             & (IData)(scalerv_core__DOT___130307_));
    vlSelfRef.scalerv_core__DOT___036791_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044040_)) 
                                             & (IData)(scalerv_core__DOT___197974_));
    vlSelfRef.scalerv_core__DOT___031533_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047456_)) 
                                             & (IData)(scalerv_core__DOT___069813_));
    vlSelfRef.scalerv_core__DOT___031251_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047460_)) 
                                             & (IData)(scalerv_core__DOT___070517_));
    vlSelfRef.scalerv_core__DOT___035404_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047635_)) 
                                             & (IData)(scalerv_core__DOT___071792_));
    vlSelfRef.scalerv_core__DOT___045001_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___031426_)) 
                                             & (IData)(scalerv_core__DOT___071827_));
    vlSelfRef.scalerv_core__DOT___045012_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___031430_)) 
                                             & (IData)(scalerv_core__DOT___080073_));
    vlSelfRef.scalerv_core__DOT___040056_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044159_)) 
                                             & (IData)(scalerv_core__DOT___083887_));
    vlSelfRef.scalerv_core__DOT___045112_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___031408_)) 
                                             & (IData)(scalerv_core__DOT___084419_));
    vlSelfRef.scalerv_core__DOT___047832_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044131_)) 
                                             & (IData)(scalerv_core__DOT___130098_));
    vlSelfRef.scalerv_core__DOT___045104_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___031404_)) 
                                             & (IData)(scalerv_core__DOT___063760_));
    vlSelfRef.scalerv_core__DOT___032189_ = (((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047442_)) 
                                             & (IData)(scalerv_core__DOT___130125_));
    vlSelfRef.scalerv_core__DOT___046116_ = ((IData)(vlSelfRef.scalerv_core__DOT___186034_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186001_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129636_ = ((IData)(vlSelfRef.scalerv_core__DOT___373605___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373604___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129634_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041013_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036968_)));
    vlSelfRef.scalerv_core__DOT___129678_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___036969_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129677_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036969_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129677_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_986 = ((IData)(vlSelfRef.scalerv_core__DOT___129678_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___129679_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___129689_)));
    vlSelfRef.scalerv_core__DOT___129691_ = ((IData)(vlSelfRef.scalerv_core__DOT___129667_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_986));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106988_ = ((IData)(vlSelfRef.scalerv_core__DOT___347757___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347642___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106750_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048216_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048431_)));
    vlSelfRef.scalerv_core__DOT___107000_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048432_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106873_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048432_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106873_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106962_ = ((IData)(vlSelfRef.scalerv_core__DOT___031084_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___048217_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___106751_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043610_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043611_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048432_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___043610_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___048431_))))));
    vlSelfRef.scalerv_core__DOT___106963_ = ((IData)(vlSelfRef.scalerv_core__DOT___031083_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106962_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_3 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107021_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3586 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014052_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                | ((~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_3) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_3) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___107036_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT__int_fwire_4) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_2) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___107036_)) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___107036_)) 
                                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___347830___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___084984_) 
                                                                          | (IData)(vlSelfRef.scalerv_core__DOT___107036_)))))))))) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_))))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___014052_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106844_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107040_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129694_ = ((IData)(vlSelfRef.scalerv_core__DOT___373606___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373605___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129677_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036968_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041011_)));
    vlSelfRef.scalerv_core__DOT___129692_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041012_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129636_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041012_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129636_)))));
    vlSelfRef.scalerv_core__DOT___129637_ = ((IData)(vlSelfRef.scalerv_core__DOT___373606___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129636_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041011_)));
    vlSelfRef.scalerv_core__DOT___129741_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_986) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129692_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043108_ = ((IData)(vlSelfRef.scalerv_core__DOT___015092_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017936_));
    vlSelfRef.scalerv_core__DOT___039428_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022270_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025985_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025985_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022270_))));
    vlSelfRef.scalerv_core__DOT___039427_ = ((IData)(vlSelfRef.scalerv_core__DOT___022270_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025985_));
    vlSelfRef.scalerv_core__DOT___354623___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039427_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106977_ = (((IData)(vlSelfRef.scalerv_core__DOT___043611_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___347757___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106873_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048431_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043610_));
    vlSelfRef.scalerv_core__DOT___106989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106988_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043611_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043611_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106988_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106878_ = (((IData)(vlSelfRef.scalerv_core__DOT___028865_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___106873_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___048432_) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_901))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___347646___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028864_));
    vlSelfRef.scalerv_core__DOT___106964_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106963_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___028865_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028865_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106963_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347799___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107007_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107008_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3587 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014051_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106658_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___107027_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___014051_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_1)) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107027_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_0)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107027_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___347822___DOT____VdfgRegularize_he7099521_0_1)))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31666))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110875_ = ((IData)(vlSelfRef.scalerv_core__DOT___353134___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353133___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110873_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035725_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033453_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110746_ = ((IData)(vlSelfRef.scalerv_core__DOT___352974___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352973___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110744_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046085_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044451_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___015064_;
    scalerv_core__DOT___015064_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___015063_ = ((IData)(vlSelfRef.scalerv_core__DOT___393637___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___044179_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020299_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025944_))));
    scalerv_core__DOT___015064_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020299_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025944_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___044179_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020299_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044179_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___025944_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___020299_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025944_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___044179_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___044179_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393637___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___354256___DOT__int_fwire_0 
        = (((IData)(scalerv_core__DOT___015064_) | (IData)(vlSelfRef.scalerv_core__DOT___015070_)) 
           & ((((IData)(vlSelfRef.scalerv_core__DOT___015071_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___031953_)) 
               & ((((IData)(vlSelfRef.scalerv_core__DOT___031954_) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___037611_)) 
                   & ((((IData)(vlSelfRef.scalerv_core__DOT___037612_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___029506_)) 
                       & ((((IData)(vlSelfRef.scalerv_core__DOT___029507_) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___029510_)) 
                           & ((((IData)(vlSelfRef.scalerv_core__DOT___029511_) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___027259_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___025693_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027458_))) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027458_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___025693_))) 
                                  | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029511_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027259_))) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___027259_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___029511_))) 
                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___033874_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027457_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027457_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___033874_))) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___032398_))))) 
                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029507_)) 
                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___029510_))) 
                                 | ((IData)(vlSelfRef.scalerv_core__DOT___029510_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___029507_))))) 
                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037612_)) 
                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___029506_))) 
                             | ((IData)(vlSelfRef.scalerv_core__DOT___029506_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___037612_))))) 
                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031954_)) 
                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                         | ((IData)(vlSelfRef.scalerv_core__DOT___037611_) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___031954_))))) 
                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015071_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031953_))) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___031953_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___015071_))))) 
              | (((~ (IData)(scalerv_core__DOT___015064_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___015070_))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___015070_) 
                    & (IData)(scalerv_core__DOT___015064_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___111978_ = ((IData)(vlSelfRef.scalerv_core__DOT___354339___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354338___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111976_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040377_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039516_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112257_ = ((IData)(vlSelfRef.scalerv_core__DOT___354340___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354339___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112255_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039516_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039316_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040375_ = ((IData)(vlSelfRef.scalerv_core__DOT___025986_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025202_));
    vlSelfRef.scalerv_core__DOT___040376_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025986_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025202_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025202_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025986_))));
    vlSelfRef.scalerv_core__DOT___032732_ = ((IData)(vlSelfRef.scalerv_core__DOT___017937_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021654_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375798___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011004_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130674_));
    vlSelfRef.scalerv_core__DOT___375798___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011004_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130674_))));
    vlSelfRef.scalerv_core__DOT___130673_ = ((IData)(vlSelfRef.scalerv_core__DOT___011004_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_299));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___174156_ = ((IData)(vlSelfRef.scalerv_core__DOT___011004_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011005_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011006_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_299))));
    vlSelfRef.scalerv_core__DOT___375788___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011006_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130666_));
    vlSelfRef.scalerv_core__DOT___375788___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130666_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011006_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375804___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011001_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130677_));
    vlSelfRef.scalerv_core__DOT___375804___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011001_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130677_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375800___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011003_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130675_));
    vlSelfRef.scalerv_core__DOT___375800___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130675_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011003_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375808___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010999_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130679_));
    vlSelfRef.scalerv_core__DOT___375808___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130679_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010999_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375816___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010995_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130683_));
    vlSelfRef.scalerv_core__DOT___375816___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130683_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010995_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375812___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010997_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130681_));
    vlSelfRef.scalerv_core__DOT___375812___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130681_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010997_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110845_ = ((IData)(vlSelfRef.scalerv_core__DOT___353135___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353134___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110843_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033453_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039673_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110716_ = ((IData)(vlSelfRef.scalerv_core__DOT___352975___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352974___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110714_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044451_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040827_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395797___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024789_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026462_));
    vlSelfRef.scalerv_core__DOT___393834___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016302_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026463_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023373_ = ((IData)(vlSelfRef.scalerv_core__DOT___395359___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023437_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015626_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024690_))));
    vlSelfRef.scalerv_core__DOT___023374_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015626_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024690_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023437_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015626_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023437_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024690_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015626_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024690_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023437_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023437_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395359___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023397_ = ((IData)(vlSelfRef.scalerv_core__DOT___395366___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015433_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015548_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015625_))));
    vlSelfRef.scalerv_core__DOT___023398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015548_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015625_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015433_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015548_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015433_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015625_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015548_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015625_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015433_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395366___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393835___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017824_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___022474_;
    scalerv_core__DOT___022474_ = 0;
    CData/*0:0*/ scalerv_core__DOT___025948_;
    scalerv_core__DOT___025948_ = 0;
    CData/*0:0*/ scalerv_core__DOT___393829___DOT__int_fwire_2;
    scalerv_core__DOT___393829___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394167___DOT__int_fwire_2;
    scalerv_core__DOT___394167___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___396043___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016337_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026210_));
    vlSelfRef.scalerv_core__DOT___395136___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018058_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025247_));
    vlSelfRef.scalerv_core__DOT___025947_ = ((IData)(vlSelfRef.scalerv_core__DOT___396043___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032094_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026210_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016337_))));
    scalerv_core__DOT___025948_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026210_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016337_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___032094_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026210_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032094_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___016337_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___026210_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016337_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___032094_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___032094_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___396043___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022473_ = ((IData)(vlSelfRef.scalerv_core__DOT___395136___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048590_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025247_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018058_))));
    scalerv_core__DOT___022474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025247_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018058_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___048590_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025247_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048590_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___018058_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___025247_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018058_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___048590_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___048590_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395136___DOT__int_fwire_2)))));
    scalerv_core__DOT___393829___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___025948_) & (IData)(vlSelfRef.scalerv_core__DOT___026297_));
    scalerv_core__DOT___394167___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___022474_) & (IData)(vlSelfRef.scalerv_core__DOT___025436_));
    vlSelfRef.scalerv_core__DOT___016105_ = ((IData)(scalerv_core__DOT___393829___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025914_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026297_) 
                                                   | (IData)(scalerv_core__DOT___025948_))));
    vlSelfRef.scalerv_core__DOT___016106_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026297_)) 
                                              & ((~ (IData)(scalerv_core__DOT___025948_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025914_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026297_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025914_)) 
                                                    & (IData)(scalerv_core__DOT___025948_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026297_) 
                                                    & ((~ (IData)(scalerv_core__DOT___025948_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025914_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025914_) 
                                                      & (IData)(scalerv_core__DOT___393829___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017994_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025436_)) 
                                              & ((~ (IData)(scalerv_core__DOT___022474_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019359_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025436_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019359_)) 
                                                    & (IData)(scalerv_core__DOT___022474_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025436_) 
                                                    & ((~ (IData)(scalerv_core__DOT___022474_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019359_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019359_) 
                                                      & (IData)(scalerv_core__DOT___394167___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017993_ = ((IData)(scalerv_core__DOT___394167___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019359_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025436_) 
                                                   | (IData)(scalerv_core__DOT___022474_))));
    vlSelfRef.scalerv_core__DOT___046375_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016106_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015056_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015056_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016106_))));
    vlSelfRef.scalerv_core__DOT___039425_ = ((IData)(vlSelfRef.scalerv_core__DOT___017994_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022319_));
    vlSelfRef.scalerv_core__DOT___039426_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017994_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022319_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022319_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017994_))));
    vlSelfRef.scalerv_core__DOT___111901_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043108_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___032732_) 
                                                        & (((~ (IData)(vlSelfRef.scalerv_core__DOT___017937_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___021654_))) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___021654_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___017937_)))) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015092_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___017936_))) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___017936_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015092_))))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046375_) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015057_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___015091_))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___015091_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___015057_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106795_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106794_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___041967_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041967_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106794_)));
    vlSelfRef.scalerv_core__DOT___354247___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___032577_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___032576_)) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___111795_) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___032577_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___031606_))) 
               | (IData)(vlSelfRef.scalerv_core__DOT___111882_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___000979_));
    vlSelfRef.scalerv_core__DOT___174362_ = (((IData)(vlSelfRef.scalerv_core__DOT___000979_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046957_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___032576_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___174360_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031606_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___112350_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___112352_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___174360_))))));
    vlSelfRef.scalerv_core__DOT___175590_ = (((IData)(vlSelfRef.scalerv_core__DOT___041967_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___042514_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106838_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042513_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041966_));
    vlSelfRef.scalerv_core__DOT___020694_ = ((IData)(vlSelfRef.scalerv_core__DOT___394732___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020854_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018686_ = ((IData)(vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016612_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___020695_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020854_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1321)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020854_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1320)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020854_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1247)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394732___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018687_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016612_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1321)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016612_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1320)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016612_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1247)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394302___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394726___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020695_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024857_));
    vlSelfRef.scalerv_core__DOT___395036___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018687_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016599_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___111796_ = (((IData)(vlSelfRef.scalerv_core__DOT___031606_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111795_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032576_));
    vlSelfRef.scalerv_core__DOT___106839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106838_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___042514_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042514_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106838_)));
    vlSelfRef.scalerv_core__DOT___024905_ = ((IData)(vlSelfRef.scalerv_core__DOT___395747___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022690_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024858_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016150_ = ((IData)(vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022690_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016600_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024906_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024858_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1367)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024858_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1366)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024858_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1224)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022690_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395747___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016151_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016600_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1367)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016600_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1366)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016600_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1224)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022690_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393836___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395121___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024906_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023400_));
    vlSelfRef.scalerv_core__DOT___395736___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016151_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017851_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394096___DOT__int_fwire_2;
    scalerv_core__DOT___394096___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___394153___DOT__int_fwire_2;
    scalerv_core__DOT___394153___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___106923_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___042781_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106922_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042781_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106922_)))));
    scalerv_core__DOT___394153___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___015963_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026051_));
    scalerv_core__DOT___394096___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___024787_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___017840_));
    vlSelfRef.scalerv_core__DOT___017914_ = ((IData)(scalerv_core__DOT___394153___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022545_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026051_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015963_))));
    vlSelfRef.scalerv_core__DOT___017915_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026051_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015963_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022545_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026051_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022545_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015963_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026051_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015963_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022545_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022545_) 
                                                      & (IData)(scalerv_core__DOT___394153___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017598_ = ((IData)(scalerv_core__DOT___394096___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016329_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017840_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024787_))));
    vlSelfRef.scalerv_core__DOT___017599_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017840_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024787_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016329_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017840_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016329_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024787_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017840_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024787_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016329_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016329_) 
                                                      & (IData)(scalerv_core__DOT___394096___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396047___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017915_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025414_));
    vlSelfRef.scalerv_core__DOT___393643___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017599_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026724_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112827_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036033_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___028255_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___112380_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___036034_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___022415_;
    scalerv_core__DOT___022415_ = 0;
    CData/*0:0*/ scalerv_core__DOT___025159_;
    scalerv_core__DOT___025159_ = 0;
    CData/*0:0*/ scalerv_core__DOT___393818___DOT__int_fwire_2;
    scalerv_core__DOT___393818___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___393825___DOT__int_fwire_2;
    scalerv_core__DOT___393825___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___016171_ = ((IData)(vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040232_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026214_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026346_ = ((IData)(vlSelfRef.scalerv_core__DOT___396164___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040232_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018562_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016172_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026214_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1361)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026214_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1360)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026214_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040232_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393839___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026347_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018562_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1361)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018562_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1360)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018562_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040232_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396164___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395810___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016172_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016593_));
    vlSelfRef.scalerv_core__DOT___395124___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026347_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019479_));
    vlSelfRef.scalerv_core__DOT___025158_ = ((IData)(vlSelfRef.scalerv_core__DOT___395810___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024048_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016593_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016172_))));
    scalerv_core__DOT___025159_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016593_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016172_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___024048_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016593_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024048_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___016172_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___016593_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016172_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___024048_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___024048_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395810___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022414_ = ((IData)(vlSelfRef.scalerv_core__DOT___395124___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024363_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019479_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026347_))));
    scalerv_core__DOT___022415_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019479_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026347_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___024363_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019479_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024363_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026347_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___019479_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026347_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___024363_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___024363_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395124___DOT__int_fwire_2)))));
    scalerv_core__DOT___393818___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___025159_) & (IData)(vlSelfRef.scalerv_core__DOT___019240_));
    scalerv_core__DOT___393825___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___022415_) & (IData)(vlSelfRef.scalerv_core__DOT___025430_));
    vlSelfRef.scalerv_core__DOT___016037_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019240_)) 
                                              & ((~ (IData)(scalerv_core__DOT___025159_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025183_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019240_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025183_)) 
                                                    & (IData)(scalerv_core__DOT___025159_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019240_) 
                                                    & ((~ (IData)(scalerv_core__DOT___025159_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025183_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025183_) 
                                                      & (IData)(scalerv_core__DOT___393818___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016036_ = ((IData)(scalerv_core__DOT___393818___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025183_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019240_) 
                                                   | (IData)(scalerv_core__DOT___025159_))));
    vlSelfRef.scalerv_core__DOT___016078_ = ((IData)(scalerv_core__DOT___393825___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025241_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025430_) 
                                                   | (IData)(scalerv_core__DOT___022415_))));
    vlSelfRef.scalerv_core__DOT___016079_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025430_)) 
                                              & ((~ (IData)(scalerv_core__DOT___022415_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025241_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025430_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025241_)) 
                                                    & (IData)(scalerv_core__DOT___022415_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025430_) 
                                                    & ((~ (IData)(scalerv_core__DOT___022415_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025241_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025241_) 
                                                      & (IData)(scalerv_core__DOT___393825___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___017899_;
    scalerv_core__DOT___017899_ = 0;
    CData/*0:0*/ scalerv_core__DOT___025162_;
    scalerv_core__DOT___025162_ = 0;
    CData/*0:0*/ scalerv_core__DOT___394147___DOT__int_fwire_2;
    scalerv_core__DOT___394147___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395105___DOT__int_fwire_2;
    scalerv_core__DOT___395105___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___022758_ = ((IData)(vlSelfRef.scalerv_core__DOT___395203___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040230_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022978_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019520_ = ((IData)(vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040230_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016580_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019521_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016580_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1301)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016580_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1300)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016580_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1257)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040230_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394472___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022759_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022978_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1301)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022978_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1300)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022978_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1257)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040230_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395203___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395811___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019521_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026631_));
    vlSelfRef.scalerv_core__DOT___394150___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022759_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023405_));
    vlSelfRef.scalerv_core__DOT___025161_ = ((IData)(vlSelfRef.scalerv_core__DOT___395811___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018693_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026631_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019521_))));
    scalerv_core__DOT___025162_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026631_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019521_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___018693_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026631_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018693_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___019521_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___026631_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019521_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___018693_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___018693_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395811___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017898_ = ((IData)(vlSelfRef.scalerv_core__DOT___394150___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022548_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023405_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022759_))));
    scalerv_core__DOT___017899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023405_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022759_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022548_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023405_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022548_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___022759_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___023405_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022759_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022548_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022548_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___394150___DOT__int_fwire_2)))));
    scalerv_core__DOT___394147___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___025162_) & (IData)(vlSelfRef.scalerv_core__DOT___018918_));
    scalerv_core__DOT___395105___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___017899_) & (IData)(vlSelfRef.scalerv_core__DOT___025419_));
    vlSelfRef.scalerv_core__DOT___017881_ = ((IData)(scalerv_core__DOT___394147___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025186_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018918_) 
                                                   | (IData)(scalerv_core__DOT___025162_))));
    vlSelfRef.scalerv_core__DOT___017882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018918_)) 
                                              & ((~ (IData)(scalerv_core__DOT___025162_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025186_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018918_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025186_)) 
                                                    & (IData)(scalerv_core__DOT___025162_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018918_) 
                                                    & ((~ (IData)(scalerv_core__DOT___025162_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025186_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025186_) 
                                                      & (IData)(scalerv_core__DOT___394147___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022313_ = ((IData)(scalerv_core__DOT___395105___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026153_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025419_) 
                                                   | (IData)(scalerv_core__DOT___017899_))));
    vlSelfRef.scalerv_core__DOT___022314_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025419_)) 
                                              & ((~ (IData)(scalerv_core__DOT___017899_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026153_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025419_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026153_)) 
                                                    & (IData)(scalerv_core__DOT___017899_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025419_) 
                                                    & ((~ (IData)(scalerv_core__DOT___017899_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026153_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026153_) 
                                                      & (IData)(scalerv_core__DOT___395105___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046933_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___112383_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___000976_))));
    vlSelfRef.scalerv_core__DOT___022468_ = ((IData)(vlSelfRef.scalerv_core__DOT___395135___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022749_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017908_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022546_))));
    vlSelfRef.scalerv_core__DOT___022469_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017908_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022546_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022749_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017908_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022749_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022546_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017908_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022546_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022749_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022749_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395135___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022021_ = ((IData)(vlSelfRef.scalerv_core__DOT___395038___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019511_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017845_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016330_))));
    vlSelfRef.scalerv_core__DOT___022022_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017845_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016330_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019511_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017845_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019511_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016330_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017845_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016330_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019511_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019511_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395038___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393923___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022469_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025404_));
    vlSelfRef.scalerv_core__DOT___393828___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022022_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026721_));
    vlSelfRef.scalerv_core__DOT___016637_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025404_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022469_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019341_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025404_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019341_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022469_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025404_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022469_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019341_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019341_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393923___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016636_ = ((IData)(vlSelfRef.scalerv_core__DOT___393923___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019341_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025404_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022469_))));
    vlSelfRef.scalerv_core__DOT___016098_ = ((IData)(vlSelfRef.scalerv_core__DOT___393828___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017631_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026721_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022022_))));
    vlSelfRef.scalerv_core__DOT___016099_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026721_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022022_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017631_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026721_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017631_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022022_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026721_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022022_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017631_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017631_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393828___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028228_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042619_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___015948_;
    scalerv_core__DOT___015948_ = 0;
    CData/*0:0*/ scalerv_core__DOT___015949_;
    scalerv_core__DOT___015949_ = 0;
    CData/*0:0*/ scalerv_core__DOT___015982_;
    scalerv_core__DOT___015982_ = 0;
    CData/*0:0*/ scalerv_core__DOT___015983_;
    scalerv_core__DOT___015983_ = 0;
    CData/*0:0*/ scalerv_core__DOT___016740_;
    scalerv_core__DOT___016740_ = 0;
    CData/*0:0*/ scalerv_core__DOT___016741_;
    scalerv_core__DOT___016741_ = 0;
    CData/*0:0*/ scalerv_core__DOT___017010_;
    scalerv_core__DOT___017010_ = 0;
    CData/*0:0*/ scalerv_core__DOT___019514_;
    scalerv_core__DOT___019514_ = 0;
    CData/*0:0*/ scalerv_core__DOT___019515_;
    scalerv_core__DOT___019515_ = 0;
    CData/*0:0*/ scalerv_core__DOT___022230_;
    scalerv_core__DOT___022230_ = 0;
    CData/*0:0*/ scalerv_core__DOT___022231_;
    scalerv_core__DOT___022231_ = 0;
    CData/*0:0*/ scalerv_core__DOT___022281_;
    scalerv_core__DOT___022281_ = 0;
    CData/*0:0*/ scalerv_core__DOT___022282_;
    scalerv_core__DOT___022282_ = 0;
    CData/*0:0*/ scalerv_core__DOT___022961_;
    scalerv_core__DOT___022961_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___017009_ = ((IData)(vlSelfRef.scalerv_core__DOT___393990___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022363_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022363_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026193_))));
    scalerv_core__DOT___017010_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026193_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022363_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022363_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026193_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026193_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022363_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022363_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393990___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393805___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022364_));
    scalerv_core__DOT___022281_ = ((IData)(vlSelfRef.scalerv_core__DOT___395099___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022450_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___022450_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___019390_))));
    scalerv_core__DOT___022282_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019390_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022450_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022450_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___019390_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019390_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022450_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022450_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395099___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395090___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022451_));
    vlSelfRef.scalerv_core__DOT___393945___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021882_));
    vlSelfRef.scalerv_core__DOT___394471___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019377_));
    vlSelfRef.scalerv_core__DOT___393810___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016461_));
    vlSelfRef.scalerv_core__DOT___395246___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026289_));
    vlSelfRef.scalerv_core__DOT___395100___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022374_));
    scalerv_core__DOT___015948_ = ((IData)(vlSelfRef.scalerv_core__DOT___393805___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022367_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___022367_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___022364_))));
    scalerv_core__DOT___015949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022364_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022367_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022367_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___022364_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022364_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___022367_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___022367_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393805___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___041613_ = ((IData)(vlSelfRef.scalerv_core__DOT___023478_) 
                                             | (IData)(scalerv_core__DOT___022281_));
    vlSelfRef.scalerv_core__DOT___041614_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023478_)) 
                                                    & (~ (IData)(scalerv_core__DOT___022281_))) 
                                                   | ((IData)(scalerv_core__DOT___022281_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023478_))));
    scalerv_core__DOT___022230_ = ((IData)(vlSelfRef.scalerv_core__DOT___395090___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___021881_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___021881_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___022451_))));
    scalerv_core__DOT___022231_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022451_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___021881_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021881_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___022451_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022451_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___021881_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___021881_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___395090___DOT__int_fwire_2)))));
    scalerv_core__DOT___016740_ = ((IData)(vlSelfRef.scalerv_core__DOT___393945___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___019376_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___019376_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___021882_))));
    scalerv_core__DOT___016741_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021882_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___019376_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019376_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___021882_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021882_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___019376_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___019376_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393945___DOT__int_fwire_2)))));
    scalerv_core__DOT___019514_ = ((IData)(vlSelfRef.scalerv_core__DOT___394471___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___016460_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___016460_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___019377_))));
    scalerv_core__DOT___019515_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019377_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___016460_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016460_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___019377_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019377_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___016460_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___016460_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___394471___DOT__int_fwire_2)))));
    scalerv_core__DOT___015982_ = ((IData)(vlSelfRef.scalerv_core__DOT___393810___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___026288_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___026288_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___016461_))));
    scalerv_core__DOT___015983_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016461_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___026288_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026288_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___016461_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016461_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___026288_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___026288_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___393810___DOT__int_fwire_2)))));
    scalerv_core__DOT___022961_ = ((IData)(vlSelfRef.scalerv_core__DOT___395246___DOT__int_fwire_2) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022373_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___022373_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___026289_))));
    vlSelfRef.scalerv_core__DOT___022962_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026289_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022373_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022373_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026289_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015461_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026289_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022373_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022373_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___039310_ = ((IData)(scalerv_core__DOT___017010_) 
                                             | (IData)(scalerv_core__DOT___015948_));
    vlSelfRef.scalerv_core__DOT___039311_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___017010_)) 
                                                    & (~ (IData)(scalerv_core__DOT___015948_))) 
                                                   | ((IData)(scalerv_core__DOT___015948_) 
                                                      & (IData)(scalerv_core__DOT___017010_))));
    vlSelfRef.scalerv_core__DOT___039502_ = ((IData)(scalerv_core__DOT___015949_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023477_));
    vlSelfRef.scalerv_core__DOT___039503_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___015949_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023477_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023477_) 
                                                      & (IData)(scalerv_core__DOT___015949_))));
    vlSelfRef.scalerv_core__DOT___039501_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___022282_)) 
                                                    & (~ (IData)(scalerv_core__DOT___022230_))) 
                                                   | ((IData)(scalerv_core__DOT___022230_) 
                                                      & (IData)(scalerv_core__DOT___022282_))));
    vlSelfRef.scalerv_core__DOT___039500_ = ((IData)(scalerv_core__DOT___022282_) 
                                             | (IData)(scalerv_core__DOT___022230_));
    vlSelfRef.scalerv_core__DOT___039351_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___022231_)) 
                                                    & (~ (IData)(scalerv_core__DOT___016740_))) 
                                                   | ((IData)(scalerv_core__DOT___016740_) 
                                                      & (IData)(scalerv_core__DOT___022231_))));
    vlSelfRef.scalerv_core__DOT___039350_ = ((IData)(scalerv_core__DOT___022231_) 
                                             | (IData)(scalerv_core__DOT___016740_));
    vlSelfRef.scalerv_core__DOT___040354_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___016741_)) 
                                                    & (~ (IData)(scalerv_core__DOT___019514_))) 
                                                   | ((IData)(scalerv_core__DOT___019514_) 
                                                      & (IData)(scalerv_core__DOT___016741_))));
    vlSelfRef.scalerv_core__DOT___040353_ = ((IData)(scalerv_core__DOT___016741_) 
                                             | (IData)(scalerv_core__DOT___019514_));
    vlSelfRef.scalerv_core__DOT___039353_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___019515_)) 
                                                    & (~ (IData)(scalerv_core__DOT___015982_))) 
                                                   | ((IData)(scalerv_core__DOT___015982_) 
                                                      & (IData)(scalerv_core__DOT___019515_))));
    vlSelfRef.scalerv_core__DOT___039352_ = ((IData)(scalerv_core__DOT___019515_) 
                                             | (IData)(scalerv_core__DOT___015982_));
    vlSelfRef.scalerv_core__DOT___040356_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___015983_)) 
                                                    & (~ (IData)(scalerv_core__DOT___022961_))) 
                                                   | ((IData)(scalerv_core__DOT___022961_) 
                                                      & (IData)(scalerv_core__DOT___015983_))));
    vlSelfRef.scalerv_core__DOT___040355_ = ((IData)(scalerv_core__DOT___015983_) 
                                             | (IData)(scalerv_core__DOT___022961_));
    vlSelfRef.scalerv_core__DOT___112097_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___039311_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___041613_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___039502_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___112090_))));
    vlSelfRef.scalerv_core__DOT___354514___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039501_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039500_));
    vlSelfRef.scalerv_core__DOT___354513___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039351_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039350_));
    vlSelfRef.scalerv_core__DOT___112245_ = ((IData)(vlSelfRef.scalerv_core__DOT___039351_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040354_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___041614_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___039501_))));
    vlSelfRef.scalerv_core__DOT___249040___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___039500_) 
             & (((IData)(vlSelfRef.scalerv_core__DOT___039350_) 
                 & ((IData)(vlSelfRef.scalerv_core__DOT___039351_) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___040353_))) 
                | (IData)(vlSelfRef.scalerv_core__DOT___039501_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___041614_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041613_));
    vlSelfRef.scalerv_core__DOT___354512___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040353_));
    vlSelfRef.scalerv_core__DOT___354511___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039353_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039352_));
    vlSelfRef.scalerv_core__DOT___354510___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040356_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040355_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___029388_;
    scalerv_core__DOT___029388_ = 0;
    CData/*0:0*/ scalerv_core__DOT___174367_;
    scalerv_core__DOT___174367_ = 0;
    // Body
    scalerv_core__DOT___029388_ = ((IData)(vlSelfRef.scalerv_core__DOT___029517_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___029520_));
    vlSelfRef.scalerv_core__DOT___029389_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029517_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029520_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029520_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029517_))));
    vlSelfRef.scalerv_core__DOT___039237_ = ((IData)(vlSelfRef.scalerv_core__DOT___029383_) 
                                             | (IData)(scalerv_core__DOT___029388_));
    vlSelfRef.scalerv_core__DOT___039238_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029383_)) 
                                                    & (~ (IData)(scalerv_core__DOT___029388_))) 
                                                   | ((IData)(scalerv_core__DOT___029388_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029383_))));
    scalerv_core__DOT___174367_ = ((IData)(vlSelfRef.scalerv_core__DOT___039238_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___047407_));
    vlSelfRef.scalerv_core__DOT___354329___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039238_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039237_));
    vlSelfRef.scalerv_core__DOT___249074___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047407_) 
           & (IData)(scalerv_core__DOT___174367_));
    vlSelfRef.scalerv_core__DOT___249074___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039237_) 
           & (IData)(scalerv_core__DOT___174367_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029539_ = ((IData)(vlSelfRef.scalerv_core__DOT___039164_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031590_));
    vlSelfRef.scalerv_core__DOT___029540_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___039164_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031590_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031590_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___039164_))));
    vlSelfRef.scalerv_core__DOT___029398_ = ((IData)(vlSelfRef.scalerv_core__DOT___027245_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029539_));
    vlSelfRef.scalerv_core__DOT___029399_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027245_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029539_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029539_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027245_))));
    vlSelfRef.scalerv_core__DOT___032692_ = ((IData)(vlSelfRef.scalerv_core__DOT___029394_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029398_));
    vlSelfRef.scalerv_core__DOT___032693_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029394_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029398_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029398_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029394_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022515_ = ((IData)(vlSelfRef.scalerv_core__DOT___395145___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022642_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023393_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022639_))));
    vlSelfRef.scalerv_core__DOT___022516_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023393_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022639_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022642_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023393_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022642_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022639_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023393_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022639_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022642_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022642_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395145___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___014083_ = ((IData)(vlSelfRef.scalerv_core__DOT___393456___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022638_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019199_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022635_))));
    vlSelfRef.scalerv_core__DOT___014084_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019199_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022635_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022638_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019199_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022638_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022635_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019199_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022635_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022638_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022638_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393456___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022501_ = ((IData)(vlSelfRef.scalerv_core__DOT___395142___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022647_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023367_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022643_))));
    vlSelfRef.scalerv_core__DOT___022502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023367_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022643_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022647_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023367_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022647_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022643_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023367_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022643_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022647_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022647_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395142___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026194_ = ((IData)(vlSelfRef.scalerv_core__DOT___396118___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022619_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023363_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022616_))));
    vlSelfRef.scalerv_core__DOT___026195_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023363_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022616_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022619_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023363_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022619_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022616_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023363_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022616_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022619_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022619_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396118___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022379_ = ((IData)(vlSelfRef.scalerv_core__DOT___395116___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026194_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023362_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026337_))));
    vlSelfRef.scalerv_core__DOT___022380_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023362_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026337_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026194_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023362_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026194_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026337_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023362_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026337_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026194_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026194_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395116___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394438___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026195_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021870_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023116_ = ((IData)(vlSelfRef.scalerv_core__DOT___395289___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022651_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016826_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022731_))));
    vlSelfRef.scalerv_core__DOT___026351_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023370_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022726_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022730_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023370_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022730_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022726_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023370_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022726_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022730_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022730_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396166___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023117_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016826_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022731_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022651_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016826_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022651_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022731_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016826_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022731_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022651_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022651_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395289___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020690_ = ((IData)(vlSelfRef.scalerv_core__DOT___394731___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022656_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019621_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022652_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020691_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019621_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022652_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022656_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019621_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022656_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022652_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019621_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022652_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022656_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022656_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394731___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024306_ = ((IData)(vlSelfRef.scalerv_core__DOT___395579___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022661_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020036_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022657_))));
    vlSelfRef.scalerv_core__DOT___024307_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020036_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022657_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022661_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020036_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022661_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022657_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020036_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022657_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022661_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022661_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395579___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026350_ = ((IData)(vlSelfRef.scalerv_core__DOT___396166___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022730_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023370_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022726_))));
    vlSelfRef.scalerv_core__DOT___025878_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023395_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022721_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022725_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023395_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022725_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022721_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023395_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022721_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022725_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022725_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396024___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025877_ = ((IData)(vlSelfRef.scalerv_core__DOT___396024___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022725_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023395_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022721_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016273_ = ((IData)(vlSelfRef.scalerv_core__DOT___393855___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016821_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015427_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021406_))));
    vlSelfRef.scalerv_core__DOT___016274_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015427_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021406_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016821_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015427_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016821_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021406_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015427_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021406_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016821_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016821_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393855___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022714_ = ((IData)(vlSelfRef.scalerv_core__DOT___395193___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025361_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021867_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022339_))));
    vlSelfRef.scalerv_core__DOT___022715_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021867_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022339_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025361_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021867_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025361_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022339_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021867_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022339_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025361_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025361_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395193___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395795___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016274_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018013_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016267_ = ((IData)(vlSelfRef.scalerv_core__DOT___393854___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021405_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020271_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018960_))));
    vlSelfRef.scalerv_core__DOT___016268_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020271_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018960_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021405_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020271_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021405_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018960_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020271_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018960_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021405_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021405_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393854___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022708_ = ((IData)(vlSelfRef.scalerv_core__DOT___395191___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022338_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019626_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025476_))));
    vlSelfRef.scalerv_core__DOT___022709_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019626_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025476_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022338_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019626_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022338_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025476_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019626_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025476_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022338_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022338_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395191___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393862___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016268_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395143___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022648_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025370_));
    vlSelfRef.scalerv_core__DOT___395150___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022620_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021871_));
    vlSelfRef.scalerv_core__DOT___395144___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022706_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019931_));
    vlSelfRef.scalerv_core__DOT___396004___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022628_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022995_));
    vlSelfRef.scalerv_core__DOT___396156___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022623_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020572_));
    vlSelfRef.scalerv_core__DOT___395151___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022662_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023043_));
    vlSelfRef.scalerv_core__DOT___395273___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021763_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017828_));
    vlSelfRef.scalerv_core__DOT___395202___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022676_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015770_));
    vlSelfRef.scalerv_core__DOT___396165___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022670_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023374_));
    vlSelfRef.scalerv_core__DOT___396162___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023398_));
    vlSelfRef.scalerv_core__DOT___174341_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___023481_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017009_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___017009_)))));
    vlSelfRef.scalerv_core__DOT___394079___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022516_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023366_));
    vlSelfRef.scalerv_core__DOT___393788___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014084_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023392_));
    vlSelfRef.scalerv_core__DOT___395117___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022502_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025369_));
    vlSelfRef.scalerv_core__DOT___393891___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026351_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016825_));
    vlSelfRef.scalerv_core__DOT___394728___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023117_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019620_));
    vlSelfRef.scalerv_core__DOT___395119___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020691_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020035_));
    vlSelfRef.scalerv_core__DOT___395120___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024307_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023042_));
    vlSelfRef.scalerv_core__DOT___393688___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025878_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023369_));
    vlSelfRef.scalerv_core__DOT___395204___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022715_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021076_));
    vlSelfRef.scalerv_core__DOT___395146___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022709_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025252_));
    vlSelfRef.scalerv_core__DOT___023054_ = ((IData)(vlSelfRef.scalerv_core__DOT___395273___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026229_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017828_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021763_))));
    vlSelfRef.scalerv_core__DOT___022754_ = ((IData)(vlSelfRef.scalerv_core__DOT___395202___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022681_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015770_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022676_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___022024_;
    scalerv_core__DOT___022024_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___016261_ = ((IData)(vlSelfRef.scalerv_core__DOT___393853___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018959_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016760_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016400_))));
    vlSelfRef.scalerv_core__DOT___016262_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016760_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016400_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018959_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016760_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018959_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016400_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016760_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016400_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018959_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018959_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393853___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016129_ = ((IData)(vlSelfRef.scalerv_core__DOT___393833___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016261_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030209_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016257_))));
    vlSelfRef.scalerv_core__DOT___016130_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030209_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016257_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016261_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030209_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016261_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016257_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030209_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016257_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016261_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016261_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393833___DOT__int_fwire_2)))));
    scalerv_core__DOT___022024_ = ((IData)(vlSelfRef.scalerv_core__DOT___395039___DOT__int_fwire_2) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016129_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___030208_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___016123_))));
    vlSelfRef.scalerv_core__DOT___022025_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030208_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016123_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016129_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030208_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016129_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016123_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030208_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016123_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016129_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016129_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395039___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029459_ = ((IData)(vlSelfRef.scalerv_core__DOT___025176_) 
                                             | (IData)(scalerv_core__DOT___022024_));
    vlSelfRef.scalerv_core__DOT___029460_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025176_)) 
                                                    & (~ (IData)(scalerv_core__DOT___022024_))) 
                                                   | ((IData)(scalerv_core__DOT___022024_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025176_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021759_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016410_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021396_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023046_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016410_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023046_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021396_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016410_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021396_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023046_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023046_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394975___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393863___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026232_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016574_));
    vlSelfRef.scalerv_core__DOT___393648___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023062_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021923_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022669_ = ((IData)(vlSelfRef.scalerv_core__DOT___395181___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025365_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015434_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022351_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___353149___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___110858_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039669_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___248899___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___110858_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047990_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___352989___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___110729_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040821_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___248882___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___110729_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043458_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031736_ = ((IData)(vlSelfRef.scalerv_core__DOT___044194_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044208_));
    vlSelfRef.scalerv_core__DOT___031737_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044194_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044208_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044208_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044194_))));
    vlSelfRef.scalerv_core__DOT___029417_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030361_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031736_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031736_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___030361_))));
    vlSelfRef.scalerv_core__DOT___029416_ = ((IData)(vlSelfRef.scalerv_core__DOT___030361_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031736_));
    vlSelfRef.scalerv_core__DOT___046976_ = ((IData)(vlSelfRef.scalerv_core__DOT___029411_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029416_));
    vlSelfRef.scalerv_core__DOT___046977_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029411_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029416_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029416_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029411_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___026315_;
    scalerv_core__DOT___026315_ = 0;
    // Body
    scalerv_core__DOT___026315_ = ((IData)(vlSelfRef.scalerv_core__DOT___396155___DOT__int_fwire_2) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016245_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015240_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___016240_))));
    vlSelfRef.scalerv_core__DOT___026316_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015240_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016240_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016245_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015240_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016245_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016240_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015240_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016240_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016245_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016245_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396155___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029541_ = ((IData)(vlSelfRef.scalerv_core__DOT___021634_) 
                                             | (IData)(scalerv_core__DOT___026315_));
    vlSelfRef.scalerv_core__DOT___029542_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021634_)) 
                                                    & (~ (IData)(scalerv_core__DOT___026315_))) 
                                                   | ((IData)(scalerv_core__DOT___026315_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021634_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394971___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016227_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015247_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029522_ = ((IData)(vlSelfRef.scalerv_core__DOT___024782_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016310_));
    vlSelfRef.scalerv_core__DOT___029523_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024782_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016310_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016310_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024782_))));
    vlSelfRef.scalerv_core__DOT___029429_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031964_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029522_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029522_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031964_))));
    vlSelfRef.scalerv_core__DOT___029428_ = ((IData)(vlSelfRef.scalerv_core__DOT___031964_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029522_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394446___DOT__int_fwire_2;
    scalerv_core__DOT___394446___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395816___DOT__int_fwire_2;
    scalerv_core__DOT___395816___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___394970___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026230_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016344_));
    vlSelfRef.scalerv_core__DOT___396163___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022682_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020590_));
    vlSelfRef.scalerv_core__DOT___021736_ = ((IData)(vlSelfRef.scalerv_core__DOT___394970___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022685_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016344_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026230_))));
    vlSelfRef.scalerv_core__DOT___021737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016344_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026230_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022685_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016344_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022685_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026230_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016344_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026230_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022685_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022685_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394970___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026344_ = ((IData)(vlSelfRef.scalerv_core__DOT___396163___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022685_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020590_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022682_))));
    vlSelfRef.scalerv_core__DOT___026345_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020590_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022682_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022685_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020590_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022685_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022682_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020590_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022682_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022685_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022685_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396163___DOT__int_fwire_2)))));
    scalerv_core__DOT___395816___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___021737_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___016611_));
    scalerv_core__DOT___394446___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026345_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___020853_));
    vlSelfRef.scalerv_core__DOT___025179_ = ((IData)(scalerv_core__DOT___395816___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018686_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016611_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021737_))));
    vlSelfRef.scalerv_core__DOT___025180_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016611_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021737_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018686_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016611_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018686_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021737_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016611_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021737_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018686_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018686_) 
                                                      & (IData)(scalerv_core__DOT___395816___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019396_ = ((IData)(scalerv_core__DOT___394446___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020694_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020853_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026345_))));
    vlSelfRef.scalerv_core__DOT___019397_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020853_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026345_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020694_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020853_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020694_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026345_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020853_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026345_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020694_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020694_) 
                                                      & (IData)(scalerv_core__DOT___394446___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394146___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025180_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015021_));
    vlSelfRef.scalerv_core__DOT___393646___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019397_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___394102___DOT__int_fwire_2;
    scalerv_core__DOT___394102___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395122___DOT__int_fwire_2;
    scalerv_core__DOT___395122___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___024490_ = ((IData)(vlSelfRef.scalerv_core__DOT___395632___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022693_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023401_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016157_ = ((IData)(vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022693_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017852_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024491_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023401_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1365)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023401_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1364)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023401_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1225)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022693_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395632___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016158_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017852_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1365)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017852_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1364)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017852_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1225)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022693_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393837___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___112386_ = (((IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112385_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000977_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_3)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___112385_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000977_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_2)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___112385_)) 
                                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000977_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_1)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___112385_)) 
                                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000977_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___354748___DOT____VdfgRegularize_h4a015510_0_0)))))))));
    scalerv_core__DOT___395122___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___024491_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___023376_));
    scalerv_core__DOT___394102___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___016158_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___026216_));
    vlSelfRef.scalerv_core__DOT___112387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028227_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112386_))));
    vlSelfRef.scalerv_core__DOT___022407_ = ((IData)(scalerv_core__DOT___395122___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015962_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023376_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024491_))));
    vlSelfRef.scalerv_core__DOT___022408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023376_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024491_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015962_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023376_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015962_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024491_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023376_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024491_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015962_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015962_) 
                                                      & (IData)(scalerv_core__DOT___395122___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017627_ = ((IData)(scalerv_core__DOT___394102___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024786_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026216_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016158_))));
    vlSelfRef.scalerv_core__DOT___017628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026216_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024786_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026216_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024786_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016158_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026216_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016158_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024786_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024786_) 
                                                      & (IData)(scalerv_core__DOT___394102___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395095___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022408_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015473_));
    vlSelfRef.scalerv_core__DOT___393816___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017628_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018878_));
    vlSelfRef.scalerv_core__DOT___022257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015473_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022408_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017914_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015473_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017914_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022408_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015473_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022408_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017914_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017914_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395095___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022256_ = ((IData)(vlSelfRef.scalerv_core__DOT___395095___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017914_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015473_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022408_))));
    vlSelfRef.scalerv_core__DOT___016022_ = ((IData)(vlSelfRef.scalerv_core__DOT___393816___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017598_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018878_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017628_))));
    vlSelfRef.scalerv_core__DOT___016023_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018878_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017628_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017598_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018878_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017598_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017628_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018878_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017628_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017598_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017598_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393816___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___029259_;
    scalerv_core__DOT___029259_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029260_;
    scalerv_core__DOT___029260_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029308_;
    scalerv_core__DOT___029308_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029309_;
    scalerv_core__DOT___029309_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031253_;
    scalerv_core__DOT___031253_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031526_;
    scalerv_core__DOT___031526_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031527_;
    scalerv_core__DOT___031527_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031534_;
    scalerv_core__DOT___031534_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031535_;
    scalerv_core__DOT___031535_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032191_;
    scalerv_core__DOT___032191_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032194_;
    scalerv_core__DOT___032194_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032195_;
    scalerv_core__DOT___032195_ = 0;
    CData/*0:0*/ scalerv_core__DOT___035405_;
    scalerv_core__DOT___035405_ = 0;
    CData/*0:0*/ scalerv_core__DOT___035406_;
    scalerv_core__DOT___035406_ = 0;
    CData/*0:0*/ scalerv_core__DOT___035863_;
    scalerv_core__DOT___035863_ = 0;
    CData/*0:0*/ scalerv_core__DOT___035864_;
    scalerv_core__DOT___035864_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036793_;
    scalerv_core__DOT___036793_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040050_;
    scalerv_core__DOT___040050_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040051_;
    scalerv_core__DOT___040051_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040057_;
    scalerv_core__DOT___040057_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040058_;
    scalerv_core__DOT___040058_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043211_;
    scalerv_core__DOT___043211_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043212_;
    scalerv_core__DOT___043212_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044996_;
    scalerv_core__DOT___044996_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044997_;
    scalerv_core__DOT___044997_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045010_;
    scalerv_core__DOT___045010_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045014_;
    scalerv_core__DOT___045014_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045017_;
    scalerv_core__DOT___045017_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045018_;
    scalerv_core__DOT___045018_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045100_;
    scalerv_core__DOT___045100_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045101_;
    scalerv_core__DOT___045101_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045105_;
    scalerv_core__DOT___045105_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045106_;
    scalerv_core__DOT___045106_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045114_;
    scalerv_core__DOT___045114_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045117_;
    scalerv_core__DOT___045117_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045118_;
    scalerv_core__DOT___045118_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045871_;
    scalerv_core__DOT___045871_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045872_;
    scalerv_core__DOT___045872_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046117_;
    scalerv_core__DOT___046117_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046118_;
    scalerv_core__DOT___046118_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047749_;
    scalerv_core__DOT___047749_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047833_;
    scalerv_core__DOT___047833_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047834_;
    scalerv_core__DOT___047834_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181042_;
    scalerv_core__DOT___181042_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181043_;
    scalerv_core__DOT___181043_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181044_;
    scalerv_core__DOT___181044_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181066_;
    scalerv_core__DOT___181066_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181067_;
    scalerv_core__DOT___181067_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181069_;
    scalerv_core__DOT___181069_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181073_;
    scalerv_core__DOT___181073_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181074_;
    scalerv_core__DOT___181074_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181081_;
    scalerv_core__DOT___181081_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181082_;
    scalerv_core__DOT___181082_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181282_;
    scalerv_core__DOT___181282_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181576_;
    scalerv_core__DOT___181576_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181577_;
    scalerv_core__DOT___181577_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181579_;
    scalerv_core__DOT___181579_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181581_;
    scalerv_core__DOT___181581_ = 0;
    CData/*0:0*/ scalerv_core__DOT___185897_;
    scalerv_core__DOT___185897_ = 0;
    CData/*0:0*/ scalerv_core__DOT___185898_;
    scalerv_core__DOT___185898_ = 0;
    CData/*0:0*/ scalerv_core__DOT___185903_;
    scalerv_core__DOT___185903_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186222_;
    scalerv_core__DOT___186222_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186223_;
    scalerv_core__DOT___186223_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186310_;
    scalerv_core__DOT___186310_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186311_;
    scalerv_core__DOT___186311_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186312_;
    scalerv_core__DOT___186312_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186317_;
    scalerv_core__DOT___186317_ = 0;
    CData/*0:0*/ scalerv_core__DOT___189406_;
    scalerv_core__DOT___189406_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190177_;
    scalerv_core__DOT___190177_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191860_;
    scalerv_core__DOT___191860_ = 0;
    CData/*0:0*/ scalerv_core__DOT___192238_;
    scalerv_core__DOT___192238_ = 0;
    CData/*0:0*/ scalerv_core__DOT___257120___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257120___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257124___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257124___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257131___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257131___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257191___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257191___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257657___DOT__int_fwire_2;
    scalerv_core__DOT___257657___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___262713___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___262713___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___274815___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___274815___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___309145___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___309145___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___315464___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___315464___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_386;
    __VdfgRegularize_hd87f99a1_1_386 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_454;
    __VdfgRegularize_hd87f99a1_1_454 = 0;
    // Body
    scalerv_core__DOT___045117_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045115_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045116_))));
    scalerv_core__DOT___045118_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045115_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045116_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045115_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045116_)))));
    scalerv_core__DOT___045017_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045015_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045016_))));
    scalerv_core__DOT___045018_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045015_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045016_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045015_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045016_)))));
    scalerv_core__DOT___045100_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045098_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045099_))));
    scalerv_core__DOT___045101_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045098_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045099_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045098_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045099_)))));
    scalerv_core__DOT___045010_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045007_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045008_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045007_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045008_)))));
    scalerv_core__DOT___044996_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044994_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044995_))));
    scalerv_core__DOT___044997_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044994_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044995_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044994_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044995_)))));
    scalerv_core__DOT___029308_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029306_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___029307_))));
    scalerv_core__DOT___029309_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___029306_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___029307_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029306_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___029307_)))));
    scalerv_core__DOT___029259_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029257_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___029258_))));
    scalerv_core__DOT___029260_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___029257_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___029258_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029257_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___029258_)))));
    scalerv_core__DOT___040050_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040048_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040049_))));
    scalerv_core__DOT___040051_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040048_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040049_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040048_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040049_)))));
    scalerv_core__DOT___047749_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047746_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047747_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047746_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047747_)))));
    scalerv_core__DOT___043211_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043209_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043210_))));
    scalerv_core__DOT___043212_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043209_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043210_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043209_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043210_)))));
    scalerv_core__DOT___035863_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035861_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___035862_))));
    scalerv_core__DOT___035864_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___035861_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___035862_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035861_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___035862_)))));
    scalerv_core__DOT___045871_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045869_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045870_))));
    scalerv_core__DOT___045872_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045869_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045870_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045869_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045870_)))));
    scalerv_core__DOT___032194_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032192_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032193_))));
    scalerv_core__DOT___032195_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032192_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032193_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032192_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032193_)))));
    scalerv_core__DOT___031526_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031524_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031525_))));
    scalerv_core__DOT___031527_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031524_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031525_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031524_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031525_)))));
    scalerv_core__DOT___036793_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036790_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036791_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036790_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036791_)))));
    scalerv_core__DOT___031534_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031532_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031533_))));
    scalerv_core__DOT___031535_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031532_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031533_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031532_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031533_)))));
    scalerv_core__DOT___031253_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031250_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031251_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031250_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031251_)))));
    scalerv_core__DOT___035405_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035403_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___035404_))));
    scalerv_core__DOT___035406_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___035403_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___035404_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035403_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___035404_)))));
    scalerv_core__DOT___045014_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045011_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045012_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045011_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045012_)))));
    scalerv_core__DOT___040057_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040055_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040056_))));
    scalerv_core__DOT___040058_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040055_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040056_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040055_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040056_)))));
    scalerv_core__DOT___045114_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045111_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045112_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045111_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045112_)))));
    scalerv_core__DOT___047833_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047831_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047832_))));
    scalerv_core__DOT___047834_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047831_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047832_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047831_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047832_)))));
    scalerv_core__DOT___045105_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045103_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045104_))));
    scalerv_core__DOT___045106_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___045103_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___045104_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045103_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045104_)))));
    scalerv_core__DOT___032191_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032188_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032189_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032188_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032189_)))));
    scalerv_core__DOT___046117_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046115_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046116_))));
    scalerv_core__DOT___046118_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046115_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046116_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046115_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046116_)))));
    scalerv_core__DOT___257124___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___047746_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___047747_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___036790_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___036791_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___043201_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___043202_))) 
                          | (IData)(scalerv_core__DOT___036793_))) 
                      | (IData)(scalerv_core__DOT___047749_))) 
                  | (IData)(scalerv_core__DOT___045010_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045007_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___045008_)))));
    scalerv_core__DOT___181043_ = (1U & ((IData)(scalerv_core__DOT___047749_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___043201_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043202_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043201_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___043202_)))) 
                                            | ((IData)(scalerv_core__DOT___036793_) 
                                               | (IData)(scalerv_core__DOT___045010_)))));
    scalerv_core__DOT___257120___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___045111_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___045112_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045011_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___045012_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___029291_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___029292_))) 
                          | (IData)(scalerv_core__DOT___045014_))) 
                      | (IData)(scalerv_core__DOT___045114_))) 
                  | (IData)(scalerv_core__DOT___031253_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031250_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031251_)))));
    scalerv_core__DOT___181044_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___029291_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___029292_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029291_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___029292_)))) 
                                         | ((IData)(scalerv_core__DOT___045114_) 
                                            | ((IData)(scalerv_core__DOT___045014_) 
                                               | (IData)(scalerv_core__DOT___031253_)))));
    __VdfgRegularize_hd87f99a1_1_386 = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___045000_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045001_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045000_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___045001_)))) 
                                              | (IData)(scalerv_core__DOT___045106_)));
    scalerv_core__DOT___181081_ = (((IData)(scalerv_core__DOT___046118_) 
                                    | (((IData)(scalerv_core__DOT___029260_) 
                                        | (((IData)(scalerv_core__DOT___029309_) 
                                            | (((IData)(scalerv_core__DOT___045101_) 
                                                | (((IData)(scalerv_core__DOT___044997_) 
                                                    | (((IData)(scalerv_core__DOT___040051_) 
                                                        | (((IData)(scalerv_core__DOT___043212_) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029310_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___029311_)))) 
                                                           & (IData)(scalerv_core__DOT___043211_))) 
                                                       & (IData)(scalerv_core__DOT___040050_))) 
                                                   & (IData)(scalerv_core__DOT___044996_))) 
                                               & (IData)(scalerv_core__DOT___045100_))) 
                                           & (IData)(scalerv_core__DOT___029308_))) 
                                       & (IData)(scalerv_core__DOT___029259_))) 
                                   & (IData)(scalerv_core__DOT___046117_));
    scalerv_core__DOT___181069_ = (1U & ((IData)(scalerv_core__DOT___046118_) 
                                         | ((IData)(scalerv_core__DOT___043212_) 
                                            | ((IData)(scalerv_core__DOT___029309_) 
                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___029310_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029311_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029310_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029311_)))) 
                                                  | ((IData)(scalerv_core__DOT___029260_) 
                                                     | ((IData)(scalerv_core__DOT___045101_) 
                                                        | ((IData)(scalerv_core__DOT___040051_) 
                                                           | (IData)(scalerv_core__DOT___044997_)))))))));
    scalerv_core__DOT___257131___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(__VdfgRegularize_hd87f99a1_1_386) 
            | ((IData)(scalerv_core__DOT___032191_) 
               | (((IData)(scalerv_core__DOT___040058_) 
                   | (((IData)(scalerv_core__DOT___047834_) 
                       | (((IData)(scalerv_core__DOT___035406_) 
                           | (((IData)(scalerv_core__DOT___031535_) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045107_)) 
                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___045108_)))) 
                              & (IData)(scalerv_core__DOT___031534_))) 
                          & (IData)(scalerv_core__DOT___035405_))) 
                      & (IData)(scalerv_core__DOT___047833_))) 
                  & (IData)(scalerv_core__DOT___040057_)))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032188_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___032189_))));
    scalerv_core__DOT___181042_ = (1U & ((IData)(__VdfgRegularize_hd87f99a1_1_386) 
                                         | ((IData)(scalerv_core__DOT___032191_) 
                                            | ((IData)(scalerv_core__DOT___047834_) 
                                               | ((IData)(scalerv_core__DOT___031535_) 
                                                  | ((((IData)(vlSelfRef.scalerv_core__DOT___045107_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___045108_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045107_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___045108_)))) 
                                                     | ((IData)(scalerv_core__DOT___035406_) 
                                                        | (IData)(scalerv_core__DOT___040058_))))))));
    scalerv_core__DOT___181066_ = (((IData)(scalerv_core__DOT___032191_) 
                                    | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045000_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___045001_))) 
                                        | (IData)(scalerv_core__DOT___045106_)) 
                                       & (IData)(scalerv_core__DOT___045105_))) 
                                   & (IData)(scalerv_core__DOT___257131___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___181073_ = (1U & ((~ ((IData)(scalerv_core__DOT___181069_) 
                                             | ((IData)(scalerv_core__DOT___181042_) 
                                                | (((IData)(scalerv_core__DOT___045118_) 
                                                    | ((IData)(scalerv_core__DOT___035864_) 
                                                       | ((IData)(scalerv_core__DOT___045018_) 
                                                          | ((IData)(scalerv_core__DOT___045872_) 
                                                             | (IData)(scalerv_core__DOT___181044_))))) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___029303_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___029304_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029303_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___029304_)))) 
                                                      | ((IData)(scalerv_core__DOT___032195_) 
                                                         | ((IData)(scalerv_core__DOT___031527_) 
                                                            | (IData)(scalerv_core__DOT___181043_)))))))) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___001165_)));
    scalerv_core__DOT___181067_ = (((IData)(scalerv_core__DOT___181042_) 
                                    | (((IData)(scalerv_core__DOT___181043_) 
                                        | (((IData)(scalerv_core__DOT___181044_) 
                                            | (((IData)(scalerv_core__DOT___035864_) 
                                                | (((IData)(scalerv_core__DOT___032195_) 
                                                    | (((IData)(scalerv_core__DOT___031527_) 
                                                        | (((IData)(scalerv_core__DOT___045118_) 
                                                            | (((IData)(scalerv_core__DOT___045018_) 
                                                                | (((~ 
                                                                     ((~ (IData)(vlSelfRef.scalerv_core__DOT___029303_)) 
                                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___029304_)))) 
                                                                    | (IData)(scalerv_core__DOT___045872_)) 
                                                                   & (IData)(scalerv_core__DOT___045871_))) 
                                                               & (IData)(scalerv_core__DOT___045017_))) 
                                                           & (IData)(scalerv_core__DOT___045117_))) 
                                                       & (IData)(scalerv_core__DOT___031526_))) 
                                                   & (IData)(scalerv_core__DOT___032194_))) 
                                               & (IData)(scalerv_core__DOT___035863_))) 
                                           & (IData)(scalerv_core__DOT___257120___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___257124___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___181066_));
    scalerv_core__DOT___181282_ = ((IData)(scalerv_core__DOT___181073_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___142125_));
    scalerv_core__DOT___181074_ = ((IData)(scalerv_core__DOT___181069_) 
                                   | (IData)(scalerv_core__DOT___181073_));
    scalerv_core__DOT___181082_ = ((IData)(scalerv_core__DOT___181073_) 
                                   | (IData)(scalerv_core__DOT___181081_));
    vlSelfRef.scalerv_core__DOT___181284_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___181081_)) 
                                                    & (~ (IData)(scalerv_core__DOT___181282_))) 
                                                   | ((~ 
                                                       ((IData)(scalerv_core__DOT___181069_) 
                                                        | (IData)(scalerv_core__DOT___181282_))) 
                                                      & (~ (IData)(scalerv_core__DOT___181067_)))));
    scalerv_core__DOT___181576_ = (1U & ((~ (IData)(scalerv_core__DOT___181082_)) 
                                         | ((~ (IData)(scalerv_core__DOT___181067_)) 
                                            & (~ (IData)(scalerv_core__DOT___181074_)))));
    vlSelfRef.scalerv_core__DOT___181083_ = (((IData)(scalerv_core__DOT___181074_) 
                                              | (IData)(scalerv_core__DOT___181067_)) 
                                             & (IData)(scalerv_core__DOT___181082_));
    scalerv_core__DOT___186310_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___035068_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___181284_));
    scalerv_core__DOT___181581_ = (1U & ((~ (IData)(scalerv_core__DOT___181576_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___181580_))));
    vlSelfRef.scalerv_core__DOT___186376_ = ((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                                | (IData)(scalerv_core__DOT___181576_)));
    scalerv_core__DOT___181577_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___181575_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181008_)) 
                                            | ((IData)(vlSelfRef.scalerv_core__DOT___181040_) 
                                               | ((IData)(scalerv_core__DOT___181576_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___181245_))))));
    scalerv_core__DOT___181579_ = ((IData)(scalerv_core__DOT___181576_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___181578_)));
    scalerv_core__DOT___192238_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                    & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___047638_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013260_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    scalerv_core__DOT___191860_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                    & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___044105_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013263_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    scalerv_core__DOT___190177_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                    & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___047455_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013265_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    vlSelfRef.scalerv_core__DOT___186000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181083_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___046115_))));
    vlSelfRef.scalerv_core__DOT___191948_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047441_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013271_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    vlSelfRef.scalerv_core__DOT___190929_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044048_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013256_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    vlSelfRef.scalerv_core__DOT___193667_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044109_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013251_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    vlSelfRef.scalerv_core__DOT___181287_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034122_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013262_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    __VdfgRegularize_hd87f99a1_1_454 = ((IData)(vlSelfRef.scalerv_core__DOT___181241_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___181083_));
    scalerv_core__DOT___186223_ = ((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___181245_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT__net29931)));
    vlSelfRef.scalerv_core__DOT___181701_ = ((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181245_));
    vlSelfRef.scalerv_core__DOT___181242_ = ((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___181241_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___181008_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181125_))));
    scalerv_core__DOT___257191___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181125_));
    vlSelfRef.scalerv_core__DOT___186490_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186489_)));
    vlSelfRef.scalerv_core__DOT___186379_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186378_)));
    scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(scalerv_core__DOT___181577_) & (IData)(vlSelfRef.scalerv_core__DOT___013245_));
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(scalerv_core__DOT___181577_) & (IData)(vlSelfRef.scalerv_core__DOT___013247_));
    scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(scalerv_core__DOT___181577_) & (IData)(vlSelfRef.scalerv_core__DOT___013244_));
    scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(scalerv_core__DOT___181577_) & (IData)(vlSelfRef.scalerv_core__DOT___013243_));
    scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013216_) 
           & (IData)(scalerv_core__DOT___181579_));
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013218_) 
           & (IData)(scalerv_core__DOT___181579_));
    scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013215_) 
           & (IData)(scalerv_core__DOT___181579_));
    scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013214_) 
           & (IData)(scalerv_core__DOT___181579_));
    scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(scalerv_core__DOT___181577_) & (IData)(scalerv_core__DOT___181579_));
    vlSelfRef.scalerv_core__DOT___046126_ = (((IData)(vlSelfRef.scalerv_core__DOT___181083_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046116_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186000_));
    scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___082357_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___190929_))));
    scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193700_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___193667_))));
    scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___197993_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___181287_))));
    vlSelfRef.scalerv_core__DOT___191946_ = ((IData)(vlSelfRef.scalerv_core__DOT___181008_) 
                                             & ((IData)(__VdfgRegularize_hd87f99a1_1_454) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___043404_))));
    scalerv_core__DOT___186312_ = ((IData)(vlSelfRef.scalerv_core__DOT___181008_) 
                                   & ((IData)(__VdfgRegularize_hd87f99a1_1_454) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___181125_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___041718_))));
    scalerv_core__DOT___186311_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___033321_)) 
                                   & (IData)(scalerv_core__DOT___186223_));
    vlSelfRef.scalerv_core__DOT___193743_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013220_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT__net29931) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181701_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013249_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___181284_)));
    vlSelfRef.scalerv_core__DOT___181764_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013252_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___040437_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044080_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___192239_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                    & (~ (IData)(scalerv_core__DOT___192238_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027476_)) 
                                                      & (~ (IData)(scalerv_core__DOT___192238_)))));
    vlSelfRef.scalerv_core__DOT___193511_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013250_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181242_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___043400_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044154_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___193646_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013254_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___048135_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___047642_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___193819_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013255_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___043417_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044165_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___181702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013264_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___048089_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044076_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___182587_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013257_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___048107_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031429_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___191861_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                    & (~ (IData)(scalerv_core__DOT___191860_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041722_)) 
                                                      & (~ (IData)(scalerv_core__DOT___191860_)))));
    vlSelfRef.scalerv_core__DOT___193571_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013259_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___037396_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___047459_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___189438_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013261_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___027652_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044039_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___190178_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                    & (~ (IData)(scalerv_core__DOT___190177_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037349_)) 
                                                      & (~ (IData)(scalerv_core__DOT___190177_)))));
    vlSelfRef.scalerv_core__DOT___190226_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013267_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___048057_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044130_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___191904_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013266_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___048061_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___047634_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___181801_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013268_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___046130_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044158_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___190249_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013269_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026980_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031425_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    vlSelfRef.scalerv_core__DOT___191971_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013270_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___043452_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031403_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    scalerv_core__DOT___185903_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013253_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___041744_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___047463_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    scalerv_core__DOT___189406_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013258_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___181284_)) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___026988_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___031407_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___181701_))));
    scalerv_core__DOT___186222_ = ((IData)(vlSelfRef.scalerv_core__DOT___181238_) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___186031_) 
                                      & (IData)(scalerv_core__DOT___257191___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___181126_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181008_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___181040_)) 
                                             & (IData)(scalerv_core__DOT___257191___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___257657___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1) 
         & (IData)(scalerv_core__DOT___181581_));
    scalerv_core__DOT___315464___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___191948_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___191946_))));
    scalerv_core__DOT___262713___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___186301_)) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_0)) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186301_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_1)) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186302_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_0)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186302_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_1)))))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___180906_) 
                       | ((IData)(scalerv_core__DOT___186310_) 
                          | ((IData)(scalerv_core__DOT___186311_) 
                             | ((IData)(scalerv_core__DOT___186312_) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___031910_)))))))));
    scalerv_core__DOT___186317_ = ((IData)(scalerv_core__DOT___186310_) 
                                   | ((IData)(scalerv_core__DOT___186311_) 
                                      | (IData)(scalerv_core__DOT___186312_)));
    vlSelfRef.scalerv_core__DOT___045356_ = (((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___027477_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192239_));
    vlSelfRef.scalerv_core__DOT___045059_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193819_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186376_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193819_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043418_)));
    vlSelfRef.scalerv_core__DOT___029238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181702_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186376_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181702_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048090_)));
    vlSelfRef.scalerv_core__DOT___047938_ = (((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___191857_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191861_));
    vlSelfRef.scalerv_core__DOT___047228_ = (((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___037350_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___190178_));
    vlSelfRef.scalerv_core__DOT___037011_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181801_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186376_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181801_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046131_)));
    scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(scalerv_core__DOT___185903_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013166_));
    scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___189390_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                         | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1537))) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___266101___DOT____VdfgRegularize_h469bbfae_0_0))) 
                 & (~ (IData)(scalerv_core__DOT___189406_))));
    vlSelfRef.scalerv_core__DOT___186436_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028948_)) 
                                              & (IData)(scalerv_core__DOT___186222_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033320_)) 
                                                 & (IData)(scalerv_core__DOT___186223_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030203_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181284_))));
    vlSelfRef.scalerv_core__DOT___190222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___190221_))));
    vlSelfRef.scalerv_core__DOT___044765_ = (((IData)(vlSelfRef.scalerv_core__DOT___181242_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___193740_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___105920_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___193743_)));
    vlSelfRef.scalerv_core__DOT___032197_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___181764_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181756_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___181764_)))));
    vlSelfRef.scalerv_core__DOT___047934_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193646_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___070593_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193646_)))));
    scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___190929_))));
    scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___193667_))));
    vlSelfRef.scalerv_core__DOT___044761_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193511_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___069825_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193511_)))));
    vlSelfRef.scalerv_core__DOT___047930_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___182587_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___069828_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182587_)))));
    vlSelfRef.scalerv_core__DOT___075891_ = (((IData)(vlSelfRef.scalerv_core__DOT___181126_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___066096_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___193571_));
    scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___181287_))));
    vlSelfRef.scalerv_core__DOT___073652_ = (((IData)(vlSelfRef.scalerv_core__DOT___181126_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___197970_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___189438_));
    vlSelfRef.scalerv_core__DOT___045044_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191904_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___071790_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191904_)))));
    vlSelfRef.scalerv_core__DOT___186227_ = (((IData)(vlSelfRef.scalerv_core__DOT___181126_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___186216_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___180832_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___180856_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___027636_))))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013217_)) 
                                                 & (IData)(scalerv_core__DOT___186222_)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013246_)) 
                                                    & (IData)(scalerv_core__DOT___186223_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013275_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___181284_)))));
    vlSelfRef.scalerv_core__DOT___074185_ = (((IData)(vlSelfRef.scalerv_core__DOT___181126_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___063757_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___191971_));
    vlSelfRef.scalerv_core__DOT___042269_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190249_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190249_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026981_))));
    scalerv_core__DOT___185898_ = ((IData)(vlSelfRef.scalerv_core__DOT___181126_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___181693_));
    vlSelfRef.scalerv_core__DOT___186252_ = ((IData)(vlSelfRef.scalerv_core__DOT___180857_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181126_));
    vlSelfRef.scalerv_core__DOT___185895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180857_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___181126_))));
    vlSelfRef.scalerv_core__DOT___186170_ = (((IData)(scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___013274_)) 
                                             | (((IData)(scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181581_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013274_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181581_)) 
                                                      | (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___013274_)) 
                                                         | ((IData)(scalerv_core__DOT___257657___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___262526___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___013274_) 
                                                                  | (IData)(scalerv_core__DOT___181581_)))))))));
    vlSelfRef.scalerv_core__DOT___181582_ = (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___013276_)) 
                                             | (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181581_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013276_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181581_)) 
                                                      | (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___013276_)) 
                                                         | ((IData)(scalerv_core__DOT___257657___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___013276_) 
                                                                  | (IData)(scalerv_core__DOT___181581_)))))))));
    vlSelfRef.scalerv_core__DOT___186488_ = (((IData)(scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___013273_)) 
                                             | (((IData)(scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181581_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013273_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181581_)) 
                                                      | (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___013273_)) 
                                                         | ((IData)(scalerv_core__DOT___257657___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___262939___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___013273_) 
                                                                  | (IData)(scalerv_core__DOT___181581_)))))))));
    vlSelfRef.scalerv_core__DOT___186375_ = (((IData)(scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___013272_)) 
                                             | (((IData)(scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181581_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013272_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181581_)) 
                                                      | (((IData)(scalerv_core__DOT___257657___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___013272_)) 
                                                         | ((IData)(scalerv_core__DOT___257657___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___262788___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___013272_) 
                                                                  | (IData)(scalerv_core__DOT___181581_)))))))));
    vlSelfRef.scalerv_core__DOT___029246_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___043405_)) 
                                             & (IData)(scalerv_core__DOT___315464___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___029262_ = (1U & (
                                                   (((~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___186288_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___186289_)))) 
                                                     | (~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___186293_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___181628_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186295_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)))))) 
                                                    & (IData)(scalerv_core__DOT___262713___DOT____VdfgRegularize_h7e4a0fdf_0_0)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                       & (~ (IData)(scalerv_core__DOT___186317_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186316_)) 
                                                         & (~ (IData)(scalerv_core__DOT___186317_))))));
    vlSelfRef.scalerv_core__DOT___042261_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186436_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186376_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186436_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040430_)));
    vlSelfRef.scalerv_core__DOT___044837_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                              & (IData)(scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                 & (IData)(scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048124_)) 
                                                    & (IData)(scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048124_)) 
                                                      & (IData)(scalerv_core__DOT___315001___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___029242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                              & (IData)(scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                 & (IData)(scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___039395_)) 
                                                    & (IData)(scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039395_)) 
                                                      & (IData)(scalerv_core__DOT___315486___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___032205_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                                              & (IData)(scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040433_)) 
                                                 & (IData)(scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                    & (IData)(scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181242_)) 
                                                      & (IData)(scalerv_core__DOT___326886___DOT____VdfgRegularize_he7099521_0_1)))));
    scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(scalerv_core__DOT___185898_)) 
                 & (~ (IData)(scalerv_core__DOT___185903_))));
    scalerv_core__DOT___309145___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186251_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186252_));
    vlSelfRef.scalerv_core__DOT___072732_ = (((IData)(vlSelfRef.scalerv_core__DOT___186252_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___208856_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___190221_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181126_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___190226_)));
    scalerv_core__DOT___185897_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___185895_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___185896_))));
    scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___185895_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___189402_)))) 
                 & (~ (IData)(scalerv_core__DOT___189406_))));
    vlSelfRef.scalerv_core__DOT___047942_ = (((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048050_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186170_));
    vlSelfRef.scalerv_core__DOT___042257_ = (((IData)(vlSelfRef.scalerv_core__DOT___186376_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___181636_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181582_));
    vlSelfRef.scalerv_core__DOT___262946___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186488_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186490_));
    scalerv_core__DOT___274815___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186490_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186488_));
    vlSelfRef.scalerv_core__DOT___262796___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186379_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186375_));
    vlSelfRef.scalerv_core__DOT___042281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186227_)) 
                                                   & (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___033214_)) 
                                                       & (IData)(scalerv_core__DOT___309145___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___047221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___185894_)) 
                                              & (IData)(scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___185894_)) 
                                                 & (IData)(scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(scalerv_core__DOT___185897_)) 
                                                    & (IData)(scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(scalerv_core__DOT___185897_)) 
                                                      & (IData)(scalerv_core__DOT___262198___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___048369_ = (((IData)(vlSelfRef.scalerv_core__DOT___013171_) 
                                              & (IData)(scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013171_) 
                                                 & (IData)(scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(scalerv_core__DOT___185898_)) 
                                                    & (IData)(scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(scalerv_core__DOT___185898_)) 
                                                      & (IData)(scalerv_core__DOT___266110___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___034168_ = (((IData)(vlSelfRef.scalerv_core__DOT___185895_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048463_)) 
                                             & (IData)(scalerv_core__DOT___274815___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___027274_ = (((IData)(vlSelfRef.scalerv_core__DOT___185895_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048469_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___262796___DOT____VdfgRegularize_h469bbfae_0_0));
}
