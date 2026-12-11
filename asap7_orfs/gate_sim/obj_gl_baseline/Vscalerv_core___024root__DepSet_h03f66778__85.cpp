// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021912_ = ((IData)(vlSelfRef.scalerv_core__DOT___395012___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015672_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016903_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015672_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___016909_))));
    vlSelfRef.scalerv_core__DOT___021913_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016903_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015672_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016909_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016903_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___016909_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015672_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___016903_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016909_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015672_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015672_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___395012___DOT__int_fwire_2))))));
    vlSelfRef.scalerv_core__DOT___042862_ = ((IData)(vlSelfRef.scalerv_core__DOT___029707_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021912_));
    vlSelfRef.scalerv_core__DOT___042863_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029707_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021912_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021912_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029707_))));
    vlSelfRef.scalerv_core__DOT___029625_ = ((IData)(vlSelfRef.scalerv_core__DOT___041426_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042862_));
    vlSelfRef.scalerv_core__DOT___029626_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041426_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___042862_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042862_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041426_))));
    vlSelfRef.scalerv_core__DOT___043089_ = ((IData)(vlSelfRef.scalerv_core__DOT___037901_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029625_));
    vlSelfRef.scalerv_core__DOT___043090_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___037901_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029625_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029625_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037901_))));
    vlSelfRef.scalerv_core__DOT___174373_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___024313_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043089_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___024313_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043089_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395941___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024797_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026198_));
    vlSelfRef.scalerv_core__DOT___395578___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020149_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026197_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023081_ = ((IData)(vlSelfRef.scalerv_core__DOT___395280___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020223_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023185_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023185_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023182_))));
    vlSelfRef.scalerv_core__DOT___023082_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020223_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023182_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023185_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020223_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023185_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023182_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020223_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023182_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023185_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023185_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395280___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021732_ = ((IData)(vlSelfRef.scalerv_core__DOT___394969___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020223_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016931_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016937_))));
    vlSelfRef.scalerv_core__DOT___021733_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016931_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020223_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016931_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020223_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016937_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016931_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016937_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020223_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020223_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394969___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393896___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021732_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017154_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023085_ = ((IData)(vlSelfRef.scalerv_core__DOT___395281___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023188_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015728_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023186_))));
    vlSelfRef.scalerv_core__DOT___023086_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015728_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023186_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023188_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015728_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023188_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023186_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015728_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023186_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023188_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023188_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395281___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025599_ = ((IData)(vlSelfRef.scalerv_core__DOT___395945___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015728_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016938_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017034_))));
    vlSelfRef.scalerv_core__DOT___025600_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016938_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017034_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015728_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016938_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015728_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017034_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016938_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017034_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015728_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015728_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395945___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023288_ = ((IData)(vlSelfRef.scalerv_core__DOT___395335___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015660_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023192_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023192_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023189_))));
    vlSelfRef.scalerv_core__DOT___023289_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015660_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023189_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023192_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015660_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023192_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023189_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015660_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023189_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023192_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023192_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395335___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021948_ = ((IData)(vlSelfRef.scalerv_core__DOT___395021___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015660_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017035_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017041_))));
    vlSelfRef.scalerv_core__DOT___021949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017035_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017041_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015660_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017035_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015660_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017041_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017035_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017041_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015660_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015660_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395021___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023274_ = ((IData)(vlSelfRef.scalerv_core__DOT___395330___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017199_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023197_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023197_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023193_))));
    vlSelfRef.scalerv_core__DOT___023275_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017199_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023193_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023197_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017199_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023197_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023193_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017199_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023193_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023197_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023197_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395330___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017042_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016944_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017199_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017042_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017199_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016944_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017042_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016944_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017199_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017199_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394060___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017397_ = ((IData)(vlSelfRef.scalerv_core__DOT___394060___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017199_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017042_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016944_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026364_ = ((IData)(vlSelfRef.scalerv_core__DOT___396171___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023730_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023202_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023202_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023198_))));
    vlSelfRef.scalerv_core__DOT___026365_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023730_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023198_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023202_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023730_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023202_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023198_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023730_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023198_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023202_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023202_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396171___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016876_ = ((IData)(vlSelfRef.scalerv_core__DOT___393970___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023730_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016945_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016950_))));
    vlSelfRef.scalerv_core__DOT___016877_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016945_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016950_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023730_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016945_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023730_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016950_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016945_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016950_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023730_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023730_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393970___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022986_ = ((IData)(vlSelfRef.scalerv_core__DOT___395252___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023206_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023735_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023203_))));
    vlSelfRef.scalerv_core__DOT___022987_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023735_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023203_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023206_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023735_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023206_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023203_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023735_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023203_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023206_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395252___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025892_ = ((IData)(vlSelfRef.scalerv_core__DOT___396029___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023735_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016956_))));
    vlSelfRef.scalerv_core__DOT___025893_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016956_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023735_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023735_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016956_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016956_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023735_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023735_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396029___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022112_ = ((IData)(vlSelfRef.scalerv_core__DOT___395057___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017192_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023209_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023209_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023207_))));
    vlSelfRef.scalerv_core__DOT___022113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017192_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023207_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023209_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017192_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023209_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023207_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017192_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023207_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023209_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023209_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395057___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017362_ = ((IData)(vlSelfRef.scalerv_core__DOT___394053___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017192_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016957_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016963_))));
    vlSelfRef.scalerv_core__DOT___017363_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016957_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016963_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017192_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016957_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017192_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016963_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016957_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016963_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017192_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017192_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394053___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025595_ = ((IData)(vlSelfRef.scalerv_core__DOT___395943___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023954_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023213_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023213_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023210_))));
    vlSelfRef.scalerv_core__DOT___025596_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023954_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023210_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023213_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023954_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023213_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023210_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023954_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023210_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023213_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023213_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395943___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021958_ = ((IData)(vlSelfRef.scalerv_core__DOT___395023___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023954_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016964_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017048_))));
    vlSelfRef.scalerv_core__DOT___021959_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016964_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017048_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023954_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016964_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023954_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017048_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016964_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017048_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023954_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023954_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395023___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023276_ = ((IData)(vlSelfRef.scalerv_core__DOT___395331___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017861_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023229_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023229_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023225_))));
    vlSelfRef.scalerv_core__DOT___023277_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017861_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023225_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023229_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017861_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023229_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023225_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017861_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023225_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023229_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023229_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395331___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017066_ = ((IData)(vlSelfRef.scalerv_core__DOT___393999___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017861_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017101_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017112_))));
    vlSelfRef.scalerv_core__DOT___017067_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017101_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017112_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017861_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017101_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017861_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017112_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017101_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017112_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017861_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017861_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393999___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017003_ = ((IData)(vlSelfRef.scalerv_core__DOT___393989___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015667_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017096_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017100_))));
    vlSelfRef.scalerv_core__DOT___017004_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017096_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017100_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015667_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017096_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015667_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017100_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017096_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017100_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015667_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015667_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393989___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023290_ = ((IData)(vlSelfRef.scalerv_core__DOT___395336___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015667_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023224_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023224_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023221_))));
    vlSelfRef.scalerv_core__DOT___023291_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015667_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023221_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023224_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015667_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023224_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023221_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015667_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023221_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023224_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023224_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395336___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023089_ = ((IData)(vlSelfRef.scalerv_core__DOT___395282___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015735_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023217_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023217_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023214_))));
    vlSelfRef.scalerv_core__DOT___023090_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015735_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023214_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023217_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015735_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023217_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023214_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015735_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023214_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023217_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023217_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395282___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016882_ = ((IData)(vlSelfRef.scalerv_core__DOT___393971___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015735_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017049_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017054_))));
    vlSelfRef.scalerv_core__DOT___016883_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017049_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017054_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015735_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017049_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015735_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017054_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017049_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017054_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015735_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015735_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393971___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026097_ = ((IData)(vlSelfRef.scalerv_core__DOT___396088___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023740_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023234_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023234_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023230_))));
    vlSelfRef.scalerv_core__DOT___026098_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023740_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023230_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023234_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023740_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023234_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023230_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023740_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023230_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023234_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023234_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396088___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017072_ = ((IData)(vlSelfRef.scalerv_core__DOT___394000___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023740_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017113_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017117_))));
    vlSelfRef.scalerv_core__DOT___017073_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017113_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017117_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023740_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017113_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023740_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017117_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017113_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017117_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023740_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023740_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394000___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017055_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017536_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017055_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017536_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017095_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017055_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017095_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017536_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017536_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393988___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016998_ = ((IData)(vlSelfRef.scalerv_core__DOT___393988___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017536_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017055_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017095_))));
    vlSelfRef.scalerv_core__DOT___023093_ = ((IData)(vlSelfRef.scalerv_core__DOT___395283___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017536_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023220_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023220_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023218_))));
    vlSelfRef.scalerv_core__DOT___023094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017536_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023218_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023220_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017536_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023220_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023218_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017536_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023218_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023220_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395283___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022975_ = ((IData)(vlSelfRef.scalerv_core__DOT___395249___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023745_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023238_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023238_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023235_))));
    vlSelfRef.scalerv_core__DOT___022976_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023745_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023235_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023238_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023745_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023238_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023235_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023745_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023235_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023238_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023238_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395249___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017378_ = ((IData)(vlSelfRef.scalerv_core__DOT___394056___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023745_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017118_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017130_))));
    vlSelfRef.scalerv_core__DOT___017379_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017118_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017130_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023745_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017118_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023745_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017130_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017118_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017130_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023745_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023745_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394056___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022100_ = ((IData)(vlSelfRef.scalerv_core__DOT___395055___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015749_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023241_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023241_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023239_))));
    vlSelfRef.scalerv_core__DOT___022101_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015749_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023239_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023241_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015749_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023241_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023239_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015749_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023239_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023241_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023241_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395055___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017155_ = ((IData)(vlSelfRef.scalerv_core__DOT___394015___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015749_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017131_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017137_))));
    vlSelfRef.scalerv_core__DOT___017156_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017131_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017137_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015749_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017131_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015749_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017137_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017131_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017137_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015749_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015749_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394015___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017569_ = ((IData)(vlSelfRef.scalerv_core__DOT___394091___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023244_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023959_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023242_))));
    vlSelfRef.scalerv_core__DOT___017570_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023959_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023242_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023244_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023959_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023244_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023242_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023959_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023242_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023244_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023244_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394091___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025601_ = ((IData)(vlSelfRef.scalerv_core__DOT___395946___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023959_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017138_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016970_))));
    vlSelfRef.scalerv_core__DOT___025602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017138_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016970_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023959_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017138_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023959_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016970_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017138_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016970_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023959_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023959_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395946___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023097_ = ((IData)(vlSelfRef.scalerv_core__DOT___395284___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023247_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017212_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023245_))));
    vlSelfRef.scalerv_core__DOT___023098_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017212_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023245_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023247_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017212_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023247_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023245_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017212_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023245_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023247_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023247_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395284___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024799_ = ((IData)(vlSelfRef.scalerv_core__DOT___395717___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017212_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016971_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016977_))));
    vlSelfRef.scalerv_core__DOT___024800_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016971_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016977_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017212_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016971_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017212_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016977_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016971_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016977_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017212_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017212_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395717___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023101_ = ((IData)(vlSelfRef.scalerv_core__DOT___395285___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017206_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023250_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023250_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023248_))));
    vlSelfRef.scalerv_core__DOT___023102_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017206_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023248_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023250_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017206_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023250_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023248_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017206_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023248_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023250_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023250_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395285___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017160_ = ((IData)(vlSelfRef.scalerv_core__DOT___394016___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017206_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016978_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016984_))));
    vlSelfRef.scalerv_core__DOT___017161_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016978_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016984_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017206_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016978_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017206_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016984_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016978_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016984_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017206_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394016___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023292_ = ((IData)(vlSelfRef.scalerv_core__DOT___395337___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015681_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023254_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023254_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023251_))));
    vlSelfRef.scalerv_core__DOT___023293_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015681_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023251_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023254_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015681_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023254_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023251_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015681_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023251_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023254_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023254_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395337___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020302_ = ((IData)(vlSelfRef.scalerv_core__DOT___394631___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015681_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016985_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016991_))));
    vlSelfRef.scalerv_core__DOT___020303_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016985_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016991_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015681_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016985_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015681_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016991_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016985_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016991_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015681_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015681_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394631___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023278_ = ((IData)(vlSelfRef.scalerv_core__DOT___395332___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023259_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021393_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023255_))));
    vlSelfRef.scalerv_core__DOT___023279_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021393_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023255_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023259_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021393_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023259_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023255_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021393_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023255_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023259_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023259_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395332___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025605_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016992_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017059_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021393_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016992_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021393_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017059_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016992_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017059_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021393_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021393_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395947___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025604_ = ((IData)(vlSelfRef.scalerv_core__DOT___395947___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021393_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016992_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017059_))));
    vlSelfRef.scalerv_core__DOT___393901___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020176_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025605_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395977___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014480_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042788_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395978___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014487_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030921_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394749___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020992_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037380_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394750___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020996_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037362_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023567_ = ((IData)(vlSelfRef.scalerv_core__DOT___395411___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020166_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022173_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023795_))));
    vlSelfRef.scalerv_core__DOT___023568_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022173_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023795_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020166_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022173_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020166_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023795_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022173_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023795_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020166_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020166_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395411___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023571_ = ((IData)(vlSelfRef.scalerv_core__DOT___395412___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020222_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023796_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023800_))));
    vlSelfRef.scalerv_core__DOT___023572_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023796_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023800_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020222_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023796_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020222_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023800_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023796_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023800_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020222_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020222_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395412___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023576_ = ((IData)(vlSelfRef.scalerv_core__DOT___395413___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015727_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023801_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023805_))));
    vlSelfRef.scalerv_core__DOT___023577_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023801_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023805_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015727_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023801_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015727_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023805_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023801_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023805_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015727_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015727_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395413___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023564_ = ((IData)(vlSelfRef.scalerv_core__DOT___395410___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020105_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023791_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022172_))));
    vlSelfRef.scalerv_core__DOT___023565_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023791_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022172_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020105_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023791_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020105_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022172_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023791_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022172_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020105_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020105_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395410___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023581_ = ((IData)(vlSelfRef.scalerv_core__DOT___395414___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015659_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023806_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023810_))));
    vlSelfRef.scalerv_core__DOT___023582_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023806_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023810_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015659_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023806_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015659_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023810_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023806_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023810_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015659_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015659_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395414___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023595_ = ((IData)(vlSelfRef.scalerv_core__DOT___395417___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023734_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023821_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023825_))));
    vlSelfRef.scalerv_core__DOT___023596_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023821_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023825_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023734_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023821_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023734_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023825_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023821_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023825_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023734_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023734_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395417___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023604_ = ((IData)(vlSelfRef.scalerv_core__DOT___395419___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023953_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023831_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023835_))));
    vlSelfRef.scalerv_core__DOT___023605_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023831_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023835_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023953_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023831_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023953_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023835_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023831_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023835_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023953_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023953_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395419___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393748___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024024_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024020_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023607_ = ((IData)(vlSelfRef.scalerv_core__DOT___395420___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015734_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023836_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019382_))));
    vlSelfRef.scalerv_core__DOT___023608_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023836_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019382_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015734_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023836_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015734_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019382_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023836_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019382_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015734_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015734_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395420___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023610_ = ((IData)(vlSelfRef.scalerv_core__DOT___395421___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017535_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019383_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023840_))));
    vlSelfRef.scalerv_core__DOT___023611_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019383_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023840_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017535_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019383_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017535_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023840_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019383_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023840_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017535_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017535_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395421___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023634_ = ((IData)(vlSelfRef.scalerv_core__DOT___395427___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023744_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023930_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023915_))));
    vlSelfRef.scalerv_core__DOT___023635_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023930_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023915_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023744_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023930_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023744_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023915_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023930_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023915_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023744_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023744_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395427___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023647_ = ((IData)(vlSelfRef.scalerv_core__DOT___395430___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017211_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023856_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023860_))));
    vlSelfRef.scalerv_core__DOT___023648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023856_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023860_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017211_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023856_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017211_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023860_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023856_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023860_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017211_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017211_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395430___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040322_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041105_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040319_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040319_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041105_)));
    vlSelfRef.scalerv_core__DOT___040321_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040319_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041105_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023643_ = ((IData)(vlSelfRef.scalerv_core__DOT___395429___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023958_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023921_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023855_))));
    vlSelfRef.scalerv_core__DOT___023644_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023921_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023855_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023958_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023921_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023958_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023855_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023921_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023855_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023958_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023958_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395429___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023638_ = ((IData)(vlSelfRef.scalerv_core__DOT___395428___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015748_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023916_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023920_))));
    vlSelfRef.scalerv_core__DOT___023639_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023916_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023920_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015748_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023916_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015748_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023920_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023916_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023920_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015748_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015748_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395428___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023651_ = ((IData)(vlSelfRef.scalerv_core__DOT___395431___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017205_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023861_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023865_))));
    vlSelfRef.scalerv_core__DOT___023652_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023861_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023865_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017205_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023861_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017205_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023865_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023861_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023865_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017205_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017205_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395431___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023656_ = ((IData)(vlSelfRef.scalerv_core__DOT___395432___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015680_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023866_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023870_))));
    vlSelfRef.scalerv_core__DOT___023657_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023866_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023870_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015680_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023866_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015680_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023870_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023866_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023870_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015680_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015680_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395432___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023660_ = ((IData)(vlSelfRef.scalerv_core__DOT___395433___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021392_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023871_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023875_))));
    vlSelfRef.scalerv_core__DOT___023661_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023871_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023875_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021392_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023871_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021392_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023875_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023871_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023875_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021392_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021392_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395433___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023665_ = ((IData)(vlSelfRef.scalerv_core__DOT___395434___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023749_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023876_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023880_))));
    vlSelfRef.scalerv_core__DOT___023666_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023876_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023880_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023749_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023876_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023749_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023880_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023876_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023880_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023749_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023749_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395434___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040317_ = ((IData)(vlSelfRef.scalerv_core__DOT___030321_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041103_));
    vlSelfRef.scalerv_core__DOT___040318_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030321_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041103_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041103_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___030321_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023669_ = ((IData)(vlSelfRef.scalerv_core__DOT___395435___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023754_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023881_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022045_))));
    vlSelfRef.scalerv_core__DOT___023670_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023881_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022045_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023754_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023881_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023754_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022045_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023881_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022045_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023754_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023754_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395435___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023672_ = ((IData)(vlSelfRef.scalerv_core__DOT___395436___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017523_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022046_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023885_))));
    vlSelfRef.scalerv_core__DOT___023673_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022046_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023885_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017523_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022046_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017523_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023885_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022046_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023885_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017523_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017523_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395436___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023677_ = ((IData)(vlSelfRef.scalerv_core__DOT___395437___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023963_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023886_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023890_))));
    vlSelfRef.scalerv_core__DOT___023678_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023886_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023890_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023963_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023886_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023963_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023890_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023886_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023890_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023963_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023963_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395437___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023683_ = ((IData)(vlSelfRef.scalerv_core__DOT___395438___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___030320_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023891_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023895_))));
    vlSelfRef.scalerv_core__DOT___023684_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023891_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023895_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___030320_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023891_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030320_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023895_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023891_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023895_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___030320_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030320_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395438___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394752___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021018_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394753___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021022_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038459_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394724___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014501_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026916_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393525___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014508_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040715_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020159_ = ((IData)(vlSelfRef.scalerv_core__DOT___394596___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024098_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024094_))));
    vlSelfRef.scalerv_core__DOT___020160_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024094_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024098_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024098_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024094_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024094_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024098_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024098_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394596___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395398___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024019_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020160_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017320_ = ((IData)(vlSelfRef.scalerv_core__DOT___394043___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024093_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018196_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024089_))));
    vlSelfRef.scalerv_core__DOT___017321_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018196_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024089_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024093_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018196_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024093_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024089_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018196_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024089_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024093_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024093_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394043___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393954___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017403_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024839_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393962___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017296_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024175_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024177_ = ((IData)(vlSelfRef.scalerv_core__DOT___395543___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024151_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026286_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024146_))));
    vlSelfRef.scalerv_core__DOT___024178_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026286_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024146_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024151_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026286_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024151_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024146_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026286_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024146_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024151_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024151_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395543___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393958___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024177_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017888_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017327_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022941_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024088_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024088_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022941_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022941_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024088_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024088_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394044___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017326_ = ((IData)(vlSelfRef.scalerv_core__DOT___394044___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024088_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018191_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022941_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024853_ = ((IData)(vlSelfRef.scalerv_core__DOT___395733___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018219_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024082_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395541___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024854_ = (((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1281)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1280)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018219_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1267)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024082_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395733___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393953___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027121_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024853_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022711_ = ((IData)(vlSelfRef.scalerv_core__DOT___395192___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022940_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029728_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394059___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022712_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029728_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1351)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029728_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1350)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029728_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1232)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022940_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395192___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393956___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022711_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024854_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017393_ = ((IData)(vlSelfRef.scalerv_core__DOT___394059___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022940_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018186_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394059___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___017394_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018186_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1351)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018186_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1350)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018186_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1232)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022940_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394059___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396112___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017393_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024171_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___017257_;
    scalerv_core__DOT___017257_ = 0;
    // Body
    scalerv_core__DOT___017257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015501_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024211_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___024588_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015501_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024588_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___024211_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015501_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024211_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___024588_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___024588_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___394033___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017256_ = ((IData)(vlSelfRef.scalerv_core__DOT___394033___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024588_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015501_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024211_))));
    vlSelfRef.scalerv_core__DOT___041043_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___017257_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020047_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020047_) 
                                                      & (IData)(scalerv_core__DOT___017257_))));
    vlSelfRef.scalerv_core__DOT___041042_ = ((IData)(scalerv_core__DOT___017257_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020047_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017510_ = ((IData)(vlSelfRef.scalerv_core__DOT___394081___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024215_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015481_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024164_))));
    vlSelfRef.scalerv_core__DOT___017511_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015481_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024164_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024215_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015481_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024215_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024164_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015481_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024164_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024215_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024215_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394081___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023469_ = ((IData)(vlSelfRef.scalerv_core__DOT___395384___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024210_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021954_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023846_))));
    vlSelfRef.scalerv_core__DOT___023470_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021954_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023846_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024210_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021954_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024210_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023846_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021954_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023846_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024210_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024210_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395384___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017300_ = ((IData)(vlSelfRef.scalerv_core__DOT___394040___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024220_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015488_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024216_))));
    vlSelfRef.scalerv_core__DOT___017301_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015488_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024216_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024220_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015488_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024220_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024216_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015488_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024216_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024220_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394040___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024038_ = ((IData)(vlSelfRef.scalerv_core__DOT___395515___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024225_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017465_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024221_))));
    vlSelfRef.scalerv_core__DOT___024039_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017465_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024221_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024225_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017465_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024225_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024221_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017465_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024221_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024225_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024225_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395515___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017308_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026681_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024206_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023845_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026681_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023845_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024206_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026681_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024206_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023845_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023845_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394041___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017307_ = ((IData)(vlSelfRef.scalerv_core__DOT___394041___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023845_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026681_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024206_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024043_ = ((IData)(vlSelfRef.scalerv_core__DOT___395516___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024195_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018555_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024226_))));
    vlSelfRef.scalerv_core__DOT___024044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018555_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024226_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024195_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018555_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024195_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024226_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018555_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024226_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024195_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024195_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395516___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024182_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015494_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024201_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024205_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015494_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024205_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024201_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015494_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024201_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024205_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024205_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395544___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024181_ = ((IData)(vlSelfRef.scalerv_core__DOT___395544___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024205_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015494_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024201_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017313_ = ((IData)(vlSelfRef.scalerv_core__DOT___394042___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024200_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015515_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024196_))));
    vlSelfRef.scalerv_core__DOT___017314_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015515_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024196_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024200_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015515_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024200_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024196_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015515_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024196_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024200_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024200_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394042___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142903_ = ((IData)(vlSelfRef.scalerv_core__DOT___181238_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28229));
    vlSelfRef.scalerv_core__DOT___392205___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___145486_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181238_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___392071___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___145486_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___145495_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___390963___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28228)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___144409_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___389842___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28228)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___143310_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1128 = (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__net28208) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31806)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28512)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net28208)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___384013___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___183128_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net28211))));
    vlSelfRef.scalerv_core__DOT___137530_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___183128_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___389148___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28209)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___142628_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___391442___DOT____VdfgRegularize_h0371bf1e_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013306_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28209));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___386042___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net29914) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___388673___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181580_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
    vlSelfRef.scalerv_core__DOT___388680___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net28233) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181580_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140332_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___181497_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28233)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___181544_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141336_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___181350_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140648_ = ((IData)(vlSelfRef.scalerv_core__DOT___189446_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138789_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___183048_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139194_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182980_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138369_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182647_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136697_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29913) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28233));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___082753_ = ((IData)(vlSelfRef.scalerv_core__DOT___263724___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___082751_)));
    vlSelfRef.scalerv_core__DOT__net28258 = ((IData)(vlSelfRef.scalerv_core__DOT___263724___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___187229_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___027621_;
    scalerv_core__DOT___027621_ = 0;
    CData/*0:0*/ scalerv_core__DOT___028457_;
    scalerv_core__DOT___028457_ = 0;
    CData/*0:0*/ scalerv_core__DOT___028458_;
    scalerv_core__DOT___028458_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029570_;
    scalerv_core__DOT___029570_ = 0;
    CData/*0:0*/ scalerv_core__DOT___029571_;
    scalerv_core__DOT___029571_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030161_;
    scalerv_core__DOT___030161_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030162_;
    scalerv_core__DOT___030162_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030166_;
    scalerv_core__DOT___030166_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030169_;
    scalerv_core__DOT___030169_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030170_;
    scalerv_core__DOT___030170_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030173_;
    scalerv_core__DOT___030173_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030174_;
    scalerv_core__DOT___030174_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031333_;
    scalerv_core__DOT___031333_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031334_;
    scalerv_core__DOT___031334_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032889_;
    scalerv_core__DOT___032889_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040849_;
    scalerv_core__DOT___040849_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040850_;
    scalerv_core__DOT___040850_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042148_;
    scalerv_core__DOT___042148_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042149_;
    scalerv_core__DOT___042149_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042153_;
    scalerv_core__DOT___042153_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042205_;
    scalerv_core__DOT___042205_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043434_;
    scalerv_core__DOT___043434_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043435_;
    scalerv_core__DOT___043435_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043440_;
    scalerv_core__DOT___043440_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043441_;
    scalerv_core__DOT___043441_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043462_;
    scalerv_core__DOT___043462_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043463_;
    scalerv_core__DOT___043463_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044267_;
    scalerv_core__DOT___044267_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044268_;
    scalerv_core__DOT___044268_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044748_;
    scalerv_core__DOT___044748_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044749_;
    scalerv_core__DOT___044749_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044769_;
    scalerv_core__DOT___044769_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044770_;
    scalerv_core__DOT___044770_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044834_;
    scalerv_core__DOT___044834_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044835_;
    scalerv_core__DOT___044835_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046069_;
    scalerv_core__DOT___046069_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046070_;
    scalerv_core__DOT___046070_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047344_;
    scalerv_core__DOT___047344_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047477_;
    scalerv_core__DOT___047477_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047478_;
    scalerv_core__DOT___047478_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047754_;
    scalerv_core__DOT___047754_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047755_;
    scalerv_core__DOT___047755_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047772_;
    scalerv_core__DOT___047772_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047773_;
    scalerv_core__DOT___047773_ = 0;
    CData/*0:0*/ scalerv_core__DOT___081300_;
    scalerv_core__DOT___081300_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084025_;
    scalerv_core__DOT___084025_ = 0;
    CData/*0:0*/ scalerv_core__DOT___105935_;
    scalerv_core__DOT___105935_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180054_;
    scalerv_core__DOT___180054_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180055_;
    scalerv_core__DOT___180055_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180057_;
    scalerv_core__DOT___180057_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180058_;
    scalerv_core__DOT___180058_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180073_;
    scalerv_core__DOT___180073_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180080_;
    scalerv_core__DOT___180080_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180088_;
    scalerv_core__DOT___180088_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180097_;
    scalerv_core__DOT___180097_ = 0;
    CData/*0:0*/ scalerv_core__DOT___256123___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256123___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256134___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256134___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256826___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___256826___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262861___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262861___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___044267_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044266_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___189427_)));
    scalerv_core__DOT___044268_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189427_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___044266_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044266_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___189427_)));
    scalerv_core__DOT___029570_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029568_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___081307_))));
    scalerv_core__DOT___029571_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___029568_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___081307_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029568_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___081307_)))));
    scalerv_core__DOT___030166_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191989_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___030164_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030164_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___191989_)));
    scalerv_core__DOT___030161_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030159_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___030160_))));
    scalerv_core__DOT___030162_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___030159_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___030160_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030159_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___030160_)))));
    scalerv_core__DOT___030169_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030167_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___072223_)));
    scalerv_core__DOT___030170_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___072223_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___030167_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030167_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___072223_)));
    scalerv_core__DOT___046069_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046067_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046068_))));
    scalerv_core__DOT___046070_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046067_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046068_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046067_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046068_)))));
    scalerv_core__DOT___040849_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040848_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040847_))));
    scalerv_core__DOT___040850_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040848_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040847_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040848_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040847_)))));
    scalerv_core__DOT___030173_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030171_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___030172_))));
    scalerv_core__DOT___030174_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___030171_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___030172_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030171_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___030172_)))));
    scalerv_core__DOT___044769_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044767_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044768_))));
    scalerv_core__DOT___044770_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044767_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044768_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044767_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044768_)))));
    scalerv_core__DOT___047477_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047475_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047476_))));
    scalerv_core__DOT___047478_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047475_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047476_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047475_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047476_)))));
    scalerv_core__DOT___047772_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047770_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047771_))));
    scalerv_core__DOT___047773_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047770_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047771_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047770_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047771_)))));
    scalerv_core__DOT___032889_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032886_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032887_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032886_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032887_)))));
    scalerv_core__DOT___047344_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047341_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047342_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047341_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047342_)))));
    scalerv_core__DOT___042205_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042202_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042203_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042202_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042203_)))));
    scalerv_core__DOT___027621_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027618_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027619_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027618_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027619_)))));
    scalerv_core__DOT___044748_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044746_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044747_))));
    scalerv_core__DOT___044749_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044746_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044747_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044746_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044747_)))));
    scalerv_core__DOT___042153_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042150_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042151_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042150_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042151_)))));
    scalerv_core__DOT___047754_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047753_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___186294_)));
    scalerv_core__DOT___047755_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186294_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___047753_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047753_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186294_)));
    scalerv_core__DOT___031333_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031331_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031332_))));
    scalerv_core__DOT___031334_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031331_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031332_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031331_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031332_)))));
    scalerv_core__DOT___043462_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043460_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___079298_))));
    scalerv_core__DOT___043463_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043460_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___079298_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043460_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___079298_)))));
    scalerv_core__DOT___028457_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028455_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___083886_)));
    scalerv_core__DOT___028458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083886_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___028455_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028455_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___083886_)));
    scalerv_core__DOT___042148_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042146_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___042147_))));
    scalerv_core__DOT___042149_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042146_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042147_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042146_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042147_)))));
    scalerv_core__DOT___043440_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043438_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043439_))));
    scalerv_core__DOT___043441_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043438_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043439_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043438_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043439_)))));
    scalerv_core__DOT___043434_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043432_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043433_))));
    scalerv_core__DOT___043435_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043432_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043433_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043432_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043433_)))));
    scalerv_core__DOT___044834_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044832_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044833_))));
    scalerv_core__DOT___044835_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044832_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044833_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044832_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044833_)))));
    scalerv_core__DOT___180057_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___043802_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___043803_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043802_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___043803_)))) 
                                         | ((IData)(scalerv_core__DOT___030170_) 
                                            | ((IData)(scalerv_core__DOT___044268_) 
                                               | (IData)(scalerv_core__DOT___047478_)))));
    scalerv_core__DOT___256134___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___030164_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___191989_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027618_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___027619_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___040856_)) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___181783_)) 
                          | (IData)(scalerv_core__DOT___027621_))) 
                      | (IData)(scalerv_core__DOT___030166_))) 
                  | (IData)(scalerv_core__DOT___042205_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042202_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___042203_)))));
    scalerv_core__DOT___180054_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___181783_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___040856_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040856_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___181783_))) 
                                   | ((IData)(scalerv_core__DOT___042205_) 
                                      | ((IData)(scalerv_core__DOT___027621_) 
                                         | (IData)(scalerv_core__DOT___030166_))));
    scalerv_core__DOT___256123___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___042150_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___042151_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032886_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___032887_))) 
                       & ((IData)(scalerv_core__DOT___032889_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032902_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___032903_))))) 
                      | (IData)(scalerv_core__DOT___042153_))) 
                  | (IData)(scalerv_core__DOT___047344_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047341_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___047342_)))));
    scalerv_core__DOT___180058_ = (1U & ((IData)(scalerv_core__DOT___042153_) 
                                         | ((IData)(scalerv_core__DOT___047344_) 
                                            | ((IData)(scalerv_core__DOT___032889_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___032902_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___032903_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032902_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___032903_))))))));
    scalerv_core__DOT___180097_ = (1U & ((IData)(scalerv_core__DOT___043441_) 
                                         | ((IData)(scalerv_core__DOT___028458_) 
                                            | ((IData)(scalerv_core__DOT___047755_) 
                                               | ((IData)(scalerv_core__DOT___029571_) 
                                                  | ((IData)(scalerv_core__DOT___030162_) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT___047758_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___085297_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047758_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___085297_)))) 
                                                        | ((IData)(scalerv_core__DOT___046070_) 
                                                           | (IData)(scalerv_core__DOT___042149_)))))))));
    scalerv_core__DOT___180088_ = (((IData)(scalerv_core__DOT___046070_) 
                                    | (((IData)(scalerv_core__DOT___030162_) 
                                        | (((IData)(scalerv_core__DOT___029571_) 
                                            | (((IData)(scalerv_core__DOT___028458_) 
                                                | (((IData)(scalerv_core__DOT___043441_) 
                                                    | (((IData)(scalerv_core__DOT___042149_) 
                                                        | (((IData)(scalerv_core__DOT___047755_) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047758_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___085297_)))) 
                                                           & (IData)(scalerv_core__DOT___047754_))) 
                                                       & (IData)(scalerv_core__DOT___042148_))) 
                                                   & (IData)(scalerv_core__DOT___043440_))) 
                                               & (IData)(scalerv_core__DOT___028457_))) 
                                           & (IData)(scalerv_core__DOT___029570_))) 
                                       & (IData)(scalerv_core__DOT___030161_))) 
                                   & (IData)(scalerv_core__DOT___046069_));
    scalerv_core__DOT___180080_ = (((IData)(scalerv_core__DOT___180054_) 
                                    | (((IData)(scalerv_core__DOT___044835_) 
                                        | (((IData)(scalerv_core__DOT___043463_) 
                                            | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048325_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___181670_)) 
                                                | (IData)(scalerv_core__DOT___047773_)) 
                                               & (IData)(scalerv_core__DOT___047772_))) 
                                           & (IData)(scalerv_core__DOT___043462_))) 
                                       & (IData)(scalerv_core__DOT___044834_))) 
                                   & (IData)(scalerv_core__DOT___256134___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___180055_ = ((IData)(scalerv_core__DOT___043463_) 
                                   | ((IData)(scalerv_core__DOT___047773_) 
                                      | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___181670_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___048325_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048325_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181670_))) 
                                         | ((IData)(scalerv_core__DOT___044835_) 
                                            | (IData)(scalerv_core__DOT___180054_)))));
    scalerv_core__DOT___180073_ = (1U & ((~ (((IData)(scalerv_core__DOT___047478_) 
                                              | (((IData)(scalerv_core__DOT___030170_) 
                                                  | (((IData)(scalerv_core__DOT___044268_) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043802_)) 
                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043803_)))) 
                                                     & (IData)(scalerv_core__DOT___044267_))) 
                                                 & (IData)(scalerv_core__DOT___030169_))) 
                                             & (IData)(scalerv_core__DOT___047477_))) 
                                         | ((~ (IData)(scalerv_core__DOT___180057_)) 
                                            & (~ (((IData)(scalerv_core__DOT___180058_) 
                                                   | (((IData)(scalerv_core__DOT___044770_) 
                                                       | (((IData)(scalerv_core__DOT___030174_) 
                                                           | (((IData)(scalerv_core__DOT___044749_) 
                                                               | (((IData)(scalerv_core__DOT___043435_) 
                                                                   | (((IData)(scalerv_core__DOT___031334_) 
                                                                       | (((IData)(scalerv_core__DOT___040850_) 
                                                                           | (~ 
                                                                              ((~ (IData)(vlSelfRef.scalerv_core__DOT___044486_)) 
                                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___044487_))))) 
                                                                          & (IData)(scalerv_core__DOT___040849_))) 
                                                                      & (IData)(scalerv_core__DOT___031333_))) 
                                                                  & (IData)(scalerv_core__DOT___043434_))) 
                                                              & (IData)(scalerv_core__DOT___044748_))) 
                                                          & (IData)(scalerv_core__DOT___030173_))) 
                                                      & (IData)(scalerv_core__DOT___044769_))) 
                                                  & (IData)(scalerv_core__DOT___256123___DOT____VdfgRegularize_h469bbfae_0_0))))));
    scalerv_core__DOT___256826___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = ((IData)(scalerv_core__DOT___180088_) & (IData)(scalerv_core__DOT___180080_));
    vlSelfRef.scalerv_core__DOT___180100_ = ((IData)(vlSelfRef.scalerv_core__DOT___180092_) 
                                             & ((((IData)(scalerv_core__DOT___044749_) 
                                                  | ((((IData)(vlSelfRef.scalerv_core__DOT___044486_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___044487_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044486_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___044487_)))) 
                                                     | ((IData)(scalerv_core__DOT___031334_) 
                                                        | ((IData)(scalerv_core__DOT___043435_) 
                                                           | (IData)(scalerv_core__DOT___180058_))))) 
                                                 | (((IData)(scalerv_core__DOT___030174_) 
                                                     | ((IData)(scalerv_core__DOT___044770_) 
                                                        | ((IData)(scalerv_core__DOT___040850_) 
                                                           | (IData)(scalerv_core__DOT___180057_)))) 
                                                    | ((IData)(scalerv_core__DOT___180055_) 
                                                       | (IData)(scalerv_core__DOT___180097_)))) 
                                                & ((~ (IData)(scalerv_core__DOT___180097_)) 
                                                   | (~ (IData)(scalerv_core__DOT___180088_)))));
    vlSelfRef.scalerv_core__DOT___180090_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___180055_)) 
                                                    & (IData)(scalerv_core__DOT___180073_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___180080_)) 
                                                      | (~ (IData)(scalerv_core__DOT___180088_)))));
    vlSelfRef.scalerv_core__DOT___180765_ = (((IData)(scalerv_core__DOT___180055_) 
                                              | (~ (IData)(scalerv_core__DOT___180073_))) 
                                             & (IData)(scalerv_core__DOT___256826___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    scalerv_core__DOT___262861___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180090_));
    vlSelfRef.scalerv_core__DOT___085470_ = ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186294_)));
    vlSelfRef.scalerv_core__DOT___181668_ = ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180100_));
    vlSelfRef.scalerv_core__DOT___180708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180090_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180100_))));
    vlSelfRef.scalerv_core__DOT___180789_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___030167_))));
    vlSelfRef.scalerv_core__DOT___186145_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___028455_))));
    vlSelfRef.scalerv_core__DOT___186431_ = (((IData)(vlSelfRef.scalerv_core__DOT___039566_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___182570_)) 
                                             & (IData)(scalerv_core__DOT___262861___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___269267___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___192218_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___181668_))));
    scalerv_core__DOT___105935_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044486_))));
    vlSelfRef.scalerv_core__DOT___178494_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047770_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047771_)))));
    scalerv_core__DOT___081300_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043438_))));
    scalerv_core__DOT___084025_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___042146_))));
    vlSelfRef.scalerv_core__DOT___268821___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___191883_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180708_));
    vlSelfRef.scalerv_core__DOT___029284_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032903_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032902_)))));
    vlSelfRef.scalerv_core__DOT___037913_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040848_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040847_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)))));
    vlSelfRef.scalerv_core__DOT___029280_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048325_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181670_))));
    vlSelfRef.scalerv_core__DOT___037434_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030172_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___030171_)))));
    vlSelfRef.scalerv_core__DOT___027641_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044768_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044767_)))));
    vlSelfRef.scalerv_core__DOT___043985_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044747_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044746_)))));
    vlSelfRef.scalerv_core__DOT___181745_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___043432_))));
    vlSelfRef.scalerv_core__DOT___192215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___043802_))));
    vlSelfRef.scalerv_core__DOT___193692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___031331_))));
    vlSelfRef.scalerv_core__DOT___040852_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030164_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___191989_))));
    vlSelfRef.scalerv_core__DOT___043589_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044266_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___189427_))));
    vlSelfRef.scalerv_core__DOT___027532_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040856_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___181783_))));
    vlSelfRef.scalerv_core__DOT___044755_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032887_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032886_)))));
    vlSelfRef.scalerv_core__DOT___042097_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047342_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047341_)))));
    vlSelfRef.scalerv_core__DOT___027606_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027619_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027618_)))));
    vlSelfRef.scalerv_core__DOT___036682_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042151_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042150_)))));
    vlSelfRef.scalerv_core__DOT___037418_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042203_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042202_)))));
    vlSelfRef.scalerv_core__DOT___044302_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047476_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047475_)))));
    vlSelfRef.scalerv_core__DOT___035351_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044833_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044832_)))));
    vlSelfRef.scalerv_core__DOT___191879_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___043460_))));
    vlSelfRef.scalerv_core__DOT___043443_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047753_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___085470_));
    vlSelfRef.scalerv_core__DOT___046082_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046068_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046067_)))));
    vlSelfRef.scalerv_core__DOT___027631_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030160_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___030159_)))));
    vlSelfRef.scalerv_core__DOT___044751_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___081307_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029568_)))));
    vlSelfRef.scalerv_core__DOT___042216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180789_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___072223_)))));
    vlSelfRef.scalerv_core__DOT___036383_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186145_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___083886_)))));
    vlSelfRef.scalerv_core__DOT___029276_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___085297_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186431_));
    vlSelfRef.scalerv_core__DOT___033284_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044487_)) 
                                             & (IData)(scalerv_core__DOT___105935_));
    vlSelfRef.scalerv_core__DOT___041522_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___043439_)) 
                                             & (IData)(scalerv_core__DOT___081300_));
    vlSelfRef.scalerv_core__DOT___039847_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042147_)) 
                                             & (IData)(scalerv_core__DOT___084025_));
    vlSelfRef.scalerv_core__DOT___027473_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043433_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181745_));
    vlSelfRef.scalerv_core__DOT___038154_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043803_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___192215_));
    vlSelfRef.scalerv_core__DOT___041762_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031332_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___193692_));
    vlSelfRef.scalerv_core__DOT___041712_ = (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___079298_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___191879_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129626_ = ((IData)(vlSelfRef.scalerv_core__DOT___373595___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373594___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129624_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036855_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040901_)));
    vlSelfRef.scalerv_core__DOT___129664_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040902_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129663_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040902_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129663_)))));
    vlSelfRef.scalerv_core__DOT___129666_ = ((IData)(vlSelfRef.scalerv_core__DOT___129661_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129664_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129665_)));
    vlSelfRef.scalerv_core__DOT___129919_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___129664_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___129738_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129738_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___129664_)));
    vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___129919_));
    vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___129919_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173239_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___170498_)));
    vlSelfRef.scalerv_core__DOT___374103___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130031_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___249203___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001100_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130064_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112037_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112019_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112035_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355405___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___112035_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112041_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113274_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___113271_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___355647___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355961___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___092028_)) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___112641_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___111869_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355677___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111808_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112835_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___112837_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020112_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113091_ = (((IData)(vlSelfRef.scalerv_core__DOT___112449_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112632_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___113090_));
    vlSelfRef.scalerv_core__DOT___113093_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___112445_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___112069_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___112072_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___113090_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355896___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___113089_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___355894___DOT____VdfgRegularize_h469bbfae_0_0))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112394_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113225_ = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112641_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113220_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_958 = ((IData)(vlSelfRef.scalerv_core__DOT___113220_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___020111_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___112640_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113879_ = ((IData)(vlSelfRef.scalerv_core__DOT___112567_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___113179_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112077_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172993_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172991_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___172992_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172811_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172809_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172422_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173006_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173004_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173005_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172823_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172820_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172434_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173030_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173028_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173029_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172845_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172843_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172454_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173042_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173040_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173041_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172857_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172855_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172464_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173075_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173073_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173074_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172890_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172888_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172495_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112743_ = (((IData)(vlSelfRef.scalerv_core__DOT___112009_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112632_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112742_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112853_ = (((IData)(vlSelfRef.scalerv_core__DOT___084804_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___112403_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___112632_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112852_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112633_ = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112629_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112632_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355371___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___113001_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112041_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112991_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___113001_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355554___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___112557_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112041_));
    vlSelfRef.scalerv_core__DOT___106819_ = ((IData)(vlSelfRef.scalerv_core__DOT___347544___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347543___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106817_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046274_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046272_)));
    vlSelfRef.scalerv_core__DOT___112367_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000967_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028261_) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___028240_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___112365_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___028262_)))));
    vlSelfRef.scalerv_core__DOT___112332_ = ((IData)(vlSelfRef.scalerv_core__DOT___354137___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354136___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112330_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046840_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036039_)));
    vlSelfRef.scalerv_core__DOT___113505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036038_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112367_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112559_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112551_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112557_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112422_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112405_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112420_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106742_ = ((IData)(vlSelfRef.scalerv_core__DOT___347509___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347508___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106740_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037614_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048214_)));
    vlSelfRef.scalerv_core__DOT___107090_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106862_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048215_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048215_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106862_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107107_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110835_ = ((IData)(vlSelfRef.scalerv_core__DOT___353157___DOT__int_fwire_0) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___026799_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___045353_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___394270___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___039679_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___037415_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039814_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110706_ = ((IData)(vlSelfRef.scalerv_core__DOT___352997___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___033030_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043723_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___039393_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___395772___DOT__int_fwire_1))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040788_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042211_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___129912_;
    scalerv_core__DOT___129912_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___129669_ = ((IData)(vlSelfRef.scalerv_core__DOT___373596___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373595___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129663_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040901_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041017_)));
    vlSelfRef.scalerv_core__DOT___129650_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041018_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129626_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041018_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129626_)))));
    vlSelfRef.scalerv_core__DOT___129911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___129650_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129666_)))));
    vlSelfRef.scalerv_core__DOT___129667_ = ((IData)(vlSelfRef.scalerv_core__DOT___129650_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129666_));
    vlSelfRef.scalerv_core__DOT___129740_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___129650_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129738_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___129664_))));
    scalerv_core__DOT___129912_ = (((IData)(vlSelfRef.scalerv_core__DOT___129650_) 
                                    | (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___129666_)) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___085041_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___129911_));
    vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107101_)) 
                 & (~ (IData)(scalerv_core__DOT___129912_))));
    vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085043_)) 
                 & (~ (IData)(scalerv_core__DOT___129912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106776_ = ((IData)(vlSelfRef.scalerv_core__DOT___347543___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347542___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106774_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046928_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046274_)));
    vlSelfRef.scalerv_core__DOT___111775_ = ((IData)(vlSelfRef.scalerv_core__DOT___354136___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354135___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111773_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028241_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046840_)));
    vlSelfRef.scalerv_core__DOT___111836_ = (((IData)(vlSelfRef.scalerv_core__DOT___028240_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000966_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___045522_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___111833_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028262_));
    vlSelfRef.scalerv_core__DOT___107093_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046275_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106817_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046275_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106817_)))));
    vlSelfRef.scalerv_core__DOT___113595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046839_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___112330_)))));
    vlSelfRef.scalerv_core__DOT___113559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028261_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111836_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374041___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011076_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130020_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374043___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130021_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374047___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011073_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130023_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374049___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011072_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130024_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374051___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011071_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116234_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___061814_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___116232_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___129964_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116232_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___129964_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001101_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246330___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001626_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172217_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246341___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001625_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172227_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246363___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001623_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172247_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246376___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001622_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172259_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246388___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001621_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172270_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246411___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001619_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172291_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246352___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001624_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172237_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246400___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001620_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172281_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246612___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001605_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172478_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246648___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001602_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172511_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246659___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001601_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172521_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246671___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001600_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172532_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246683___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001599_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172543_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246694___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001598_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172553_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246706___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001597_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172564_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246717___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001596_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172574_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246728___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001595_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172584_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246556___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001610_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172427_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246568___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001609_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172438_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246579___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001608_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172448_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246590___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001607_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172458_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246601___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001606_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172468_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246624___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001604_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172489_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246635___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001603_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___172499_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244812___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001746_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170819_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244822___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001745_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170828_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244831___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001744_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170836_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244841___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001743_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170845_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244851___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001742_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170854_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244861___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001741_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170863_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244872___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001740_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244881___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001739_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244892___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001738_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170891_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244905___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001737_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170903_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244916___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001736_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170913_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244925___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001735_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170921_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244934___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001734_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170929_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244944___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001733_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170938_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244954___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001732_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170947_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244965___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001731_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___170957_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011086_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374041___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011076_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374043___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374047___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011073_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374049___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011072_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374051___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011071_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___360002___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011279_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116235_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244978___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001730_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___170969_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___244988___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001729_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___170978_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245001___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001728_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___170990_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245012___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001727_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___171000_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245023___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001726_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___171010_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245033___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001725_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___171019_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245043___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001724_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___171028_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245054___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001723_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___171038_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374036___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011077_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___374036___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374016___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130004_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374018___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011084_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130005_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374020___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011083_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130006_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374022___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011082_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130007_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374045___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011074_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130022_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173098_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___173096_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172740_)));
    vlSelfRef.scalerv_core__DOT___173168_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172922_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173167_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173116_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___173114_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172774_)));
    vlSelfRef.scalerv_core__DOT___173184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172955_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173183_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173122_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___173120_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172786_)));
    vlSelfRef.scalerv_core__DOT___173190_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172967_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173189_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172924_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172922_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172528_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247444___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172742_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172957_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172955_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172560_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247453___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172776_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172969_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172967_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172570_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247456___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172788_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173087_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247271___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___247360___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___173158_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___173248_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172901_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173156_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173093_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173091_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247278___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___247366___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___173163_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173106_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173104_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247293___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___247379___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___173174_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___173253_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172935_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173172_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173112_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173110_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247300___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___247385___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___173179_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___173254_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172946_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173177_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173130_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173128_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247321___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___247405___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___173196_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___173259_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172980_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173194_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106864_ = ((IData)(vlSelfRef.scalerv_core__DOT___347510___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347509___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106862_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048214_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037619_)));
    vlSelfRef.scalerv_core__DOT___107082_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037620_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106742_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037620_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106742_)))));
    vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107082_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107083_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3579 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___106668_) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106730_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___107099_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___107100_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___107101_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___068348_))))) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014059_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106805_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___106613_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___106801_)))))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107100_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014059_)) 
                                                  & (((IData)(vlSelfRef.scalerv_core__DOT___106613_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___106901_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___106658_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110867_ = ((IData)(vlSelfRef.scalerv_core__DOT___353126___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___018517_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___039814_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___353157___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039811_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039794_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014414_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014419_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014419_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014414_))));
    vlSelfRef.scalerv_core__DOT___039793_ = ((IData)(vlSelfRef.scalerv_core__DOT___014414_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014419_));
    vlSelfRef.scalerv_core__DOT___353127___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039794_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039793_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110738_ = ((IData)(vlSelfRef.scalerv_core__DOT___352966___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___025002_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___042211_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___352997___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___035267_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046092_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025745_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020752_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020752_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025745_))));
    vlSelfRef.scalerv_core__DOT___046091_ = ((IData)(vlSelfRef.scalerv_core__DOT___025745_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020752_));
    vlSelfRef.scalerv_core__DOT___352967___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046092_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046091_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034062_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025471_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046697_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025471_))));
    vlSelfRef.scalerv_core__DOT___034061_ = ((IData)(vlSelfRef.scalerv_core__DOT___025471_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046697_));
    vlSelfRef.scalerv_core__DOT___034465_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015791_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046697_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___015791_))));
    vlSelfRef.scalerv_core__DOT___034464_ = ((IData)(vlSelfRef.scalerv_core__DOT___046697_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015791_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394880___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014455_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___084472_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394785___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___063050_));
    vlSelfRef.scalerv_core__DOT___020978_ = ((IData)(vlSelfRef.scalerv_core__DOT___394785___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021106_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___063050_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014462_))));
    vlSelfRef.scalerv_core__DOT___020979_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___063050_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014462_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021106_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___063050_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021106_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014462_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___063050_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014462_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021106_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021106_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394785___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395266___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___076359_));
    vlSelfRef.scalerv_core__DOT___023028_ = ((IData)(vlSelfRef.scalerv_core__DOT___395266___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014670_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___076359_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021107_))));
    vlSelfRef.scalerv_core__DOT___023029_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___076359_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021107_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014670_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___076359_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014670_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021107_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___076359_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021107_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014670_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014670_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395266___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394198___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020939_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___066808_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395288___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___209191_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020969_));
    vlSelfRef.scalerv_core__DOT___023112_ = ((IData)(vlSelfRef.scalerv_core__DOT___395288___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___209191_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020974_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020974_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020969_))));
    vlSelfRef.scalerv_core__DOT___023113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___209191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020969_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020974_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___209191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020974_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020969_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___209191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020969_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020974_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020974_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395288___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393941___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020975_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___079295_));
    vlSelfRef.scalerv_core__DOT___016724_ = ((IData)(vlSelfRef.scalerv_core__DOT___393941___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021005_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___079295_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020975_))));
    vlSelfRef.scalerv_core__DOT___016725_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___079295_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020975_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021005_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___079295_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021005_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020975_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___079295_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020975_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021005_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021005_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393941___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025406_ = ((IData)(vlSelfRef.scalerv_core__DOT___395887___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014682_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___014682_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___014677_))));
    vlSelfRef.scalerv_core__DOT___025407_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014677_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014682_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014682_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014677_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014677_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014682_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014682_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395887___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394350___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024841_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016693_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018899_ = ((IData)(vlSelfRef.scalerv_core__DOT___394345___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018898_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024842_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018898_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019441_))));
    vlSelfRef.scalerv_core__DOT___018900_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024842_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018898_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019441_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024842_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___019441_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___018898_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___024842_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019441_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___018898_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018898_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___394345___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034054_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017556_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041980_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041980_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017556_))));
    vlSelfRef.scalerv_core__DOT___034053_ = ((IData)(vlSelfRef.scalerv_core__DOT___017556_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041980_));
    vlSelfRef.scalerv_core__DOT___046826_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___034054_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048262_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048262_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034054_))));
    vlSelfRef.scalerv_core__DOT___046825_ = ((IData)(vlSelfRef.scalerv_core__DOT___034054_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048262_));
    vlSelfRef.scalerv_core__DOT___030363_ = ((IData)(vlSelfRef.scalerv_core__DOT___015534_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046826_));
    vlSelfRef.scalerv_core__DOT___030364_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015534_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046826_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046826_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___015534_))));
    vlSelfRef.scalerv_core__DOT___039525_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030364_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040117_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040117_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___030364_))));
    vlSelfRef.scalerv_core__DOT___039524_ = ((IData)(vlSelfRef.scalerv_core__DOT___030364_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040117_));
    vlSelfRef.scalerv_core__DOT___354334___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039525_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039524_));
    vlSelfRef.scalerv_core__DOT___112251_ = ((IData)(vlSelfRef.scalerv_core__DOT___354334___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___046146_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040118_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040113_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___393869___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___039429_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039524_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395957___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019506_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017179_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025456_ = ((IData)(vlSelfRef.scalerv_core__DOT___395902___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014944_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033449_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014938_))));
    vlSelfRef.scalerv_core__DOT___025457_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033449_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014938_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014944_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033449_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014944_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014938_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033449_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014938_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014944_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014944_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395902___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025644_ = ((IData)(vlSelfRef.scalerv_core__DOT___395957___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025643_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017179_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025643_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019506_))));
    vlSelfRef.scalerv_core__DOT___025645_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017179_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025643_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019506_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017179_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___019506_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___025643_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___017179_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019506_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___025643_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025643_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___395957___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395959___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017178_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016685_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025452_ = ((IData)(vlSelfRef.scalerv_core__DOT___395901___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014937_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033445_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014931_))));
    vlSelfRef.scalerv_core__DOT___025453_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033445_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014931_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014937_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033445_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014937_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014931_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033445_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014931_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014937_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014937_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395901___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025651_ = ((IData)(vlSelfRef.scalerv_core__DOT___395959___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025650_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016685_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025650_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017178_))));
    vlSelfRef.scalerv_core__DOT___025652_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016685_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025650_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017178_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016685_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___017178_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___025650_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___016685_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017178_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___025650_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025650_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___395959___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393655___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016684_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019403_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025449_ = ((IData)(vlSelfRef.scalerv_core__DOT___395900___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014930_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033443_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014924_))));
    vlSelfRef.scalerv_core__DOT___025450_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033443_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014924_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014930_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033443_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014930_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014924_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033443_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014924_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014930_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014930_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395900___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015181_ = ((IData)(vlSelfRef.scalerv_core__DOT___393655___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015180_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019403_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015180_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___016684_))));
    vlSelfRef.scalerv_core__DOT___015182_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019403_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015180_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016684_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019403_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___016684_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015180_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___019403_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016684_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015180_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015180_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___393655___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394186___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019402_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025445_ = ((IData)(vlSelfRef.scalerv_core__DOT___395899___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014923_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048067_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014917_))));
    vlSelfRef.scalerv_core__DOT___025446_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048067_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014917_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014923_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048067_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014923_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014917_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048067_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014917_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014923_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014923_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395899___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018083_ = ((IData)(vlSelfRef.scalerv_core__DOT___394186___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091989_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019173_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019402_))));
    vlSelfRef.scalerv_core__DOT___018084_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019173_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019402_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091989_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019173_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091989_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019402_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019173_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019402_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091989_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091989_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394186___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394343___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019172_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019189_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025442_ = ((IData)(vlSelfRef.scalerv_core__DOT___395898___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014916_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042715_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014910_))));
    vlSelfRef.scalerv_core__DOT___025443_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042715_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014910_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014916_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042715_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014916_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014910_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042715_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014910_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014916_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014916_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395898___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018888_ = ((IData)(vlSelfRef.scalerv_core__DOT___394343___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091988_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019189_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019172_))));
    vlSelfRef.scalerv_core__DOT___018889_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019189_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019172_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091988_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019189_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091988_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019172_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019189_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019172_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091988_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091988_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394343___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395888___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014695_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021492_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394349___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019188_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016697_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025439_ = ((IData)(vlSelfRef.scalerv_core__DOT___395897___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014909_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___034106_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015335_))));
    vlSelfRef.scalerv_core__DOT___025440_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___034106_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015335_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014909_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034106_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014909_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015335_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___034106_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015335_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014909_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014909_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395897___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018923_ = ((IData)(vlSelfRef.scalerv_core__DOT___394349___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091987_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016697_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019188_))));
    vlSelfRef.scalerv_core__DOT___018924_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016697_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019188_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091987_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016697_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091987_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019188_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016697_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019188_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091987_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091987_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394349___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031548_ = ((IData)(vlSelfRef.scalerv_core__DOT___019161_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024843_));
    vlSelfRef.scalerv_core__DOT___031549_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019161_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024843_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024843_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019161_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396149___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016696_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016702_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025436_ = ((IData)(vlSelfRef.scalerv_core__DOT___395896___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015334_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047507_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015196_))));
    vlSelfRef.scalerv_core__DOT___025437_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047507_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015196_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015334_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047507_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015334_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015196_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047507_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015196_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015334_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015334_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395896___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026297_ = ((IData)(vlSelfRef.scalerv_core__DOT___396149___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091986_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016702_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016696_))));
    vlSelfRef.scalerv_core__DOT___026298_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016702_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016696_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091986_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016702_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091986_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016696_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016702_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016696_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091986_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091986_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396149___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025401_ = ((IData)(vlSelfRef.scalerv_core__DOT___395885___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014708_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044469_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014702_))));
    vlSelfRef.scalerv_core__DOT___025402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044469_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014702_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014708_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044469_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014708_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014702_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044469_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014702_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014708_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014708_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395885___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395994___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025975_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024844_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396207___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016701_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016674_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025433_ = ((IData)(vlSelfRef.scalerv_core__DOT___395895___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015195_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033502_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015008_))));
    vlSelfRef.scalerv_core__DOT___025434_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033502_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015195_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033502_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015195_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015008_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033502_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015008_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015195_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015195_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395895___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026505_ = ((IData)(vlSelfRef.scalerv_core__DOT___396207___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091985_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016674_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016701_))));
    vlSelfRef.scalerv_core__DOT___026506_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016674_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016701_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091985_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016674_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091985_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016701_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016674_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016701_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091985_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091985_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396207___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394419___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016673_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019400_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025430_ = ((IData)(vlSelfRef.scalerv_core__DOT___395894___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015007_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033447_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015001_))));
    vlSelfRef.scalerv_core__DOT___025431_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033447_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015001_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015007_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033447_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015007_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015001_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033447_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015001_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015007_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015007_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395894___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019240_ = ((IData)(vlSelfRef.scalerv_core__DOT___394419___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091984_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019400_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016673_))));
    vlSelfRef.scalerv_core__DOT___019241_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019400_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016673_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091984_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019400_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091984_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016673_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019400_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016673_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091984_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091984_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394419___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015469_ = ((IData)(vlSelfRef.scalerv_core__DOT___393715___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033590_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014709_))));
    vlSelfRef.scalerv_core__DOT___015470_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033590_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014709_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033590_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014709_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033590_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014709_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393715___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393631___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020190_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394155___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019399_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019170_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025427_ = ((IData)(vlSelfRef.scalerv_core__DOT___395893___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015000_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047505_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014903_))));
    vlSelfRef.scalerv_core__DOT___025428_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047505_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014903_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015000_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047505_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015000_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014903_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047505_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014903_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015000_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015000_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395893___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017928_ = ((IData)(vlSelfRef.scalerv_core__DOT___394155___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091926_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019170_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019399_))));
    vlSelfRef.scalerv_core__DOT___017929_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019170_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019399_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091926_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019170_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091926_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019399_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019170_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019399_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091926_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091926_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394155___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025383_ = ((IData)(vlSelfRef.scalerv_core__DOT___395880___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014722_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033500_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014716_))));
    vlSelfRef.scalerv_core__DOT___025384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033500_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014716_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014722_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033500_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014722_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014716_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033500_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014716_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014722_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014722_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395880___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393771___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020187_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020191_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025411_ = ((IData)(vlSelfRef.scalerv_core__DOT___395889___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014729_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042709_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014723_))));
    vlSelfRef.scalerv_core__DOT___025412_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042709_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014723_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014729_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042709_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014729_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014723_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042709_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014723_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014729_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014729_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395889___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015473_ = ((IData)(vlSelfRef.scalerv_core__DOT___393716___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014736_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042713_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014730_))));
    vlSelfRef.scalerv_core__DOT___015474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042713_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014730_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014736_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042713_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014736_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014730_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042713_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014730_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014736_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014736_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393716___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394347___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019182_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020188_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394341___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019165_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019183_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025414_ = ((IData)(vlSelfRef.scalerv_core__DOT___395890___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014743_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047511_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014737_))));
    vlSelfRef.scalerv_core__DOT___025415_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047511_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014737_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014743_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047511_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014743_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014737_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047511_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014737_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014743_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014743_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395890___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396267___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022057_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019166_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025423_ = ((IData)(vlSelfRef.scalerv_core__DOT___395892___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014902_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048334_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026648_))));
    vlSelfRef.scalerv_core__DOT___025424_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048334_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026648_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014902_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048334_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014902_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026648_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048334_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026648_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014902_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014902_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395892___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394342___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019169_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019186_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025404_ = ((IData)(vlSelfRef.scalerv_core__DOT___395886___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014750_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___032247_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014744_))));
    vlSelfRef.scalerv_core__DOT___025405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032247_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014744_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014750_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032247_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014750_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014744_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032247_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014744_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014750_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014750_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395886___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396266___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016668_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022058_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025419_ = ((IData)(vlSelfRef.scalerv_core__DOT___395891___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026647_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___032876_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014778_))));
    vlSelfRef.scalerv_core__DOT___025420_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032876_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014778_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026647_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032876_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026647_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014778_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032876_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014778_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026647_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026647_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395891___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394348___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019185_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026191_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025397_ = ((IData)(vlSelfRef.scalerv_core__DOT___395884___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014757_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048075_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014751_))));
    vlSelfRef.scalerv_core__DOT___025398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048075_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014751_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014757_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048075_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014757_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014751_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048075_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014751_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014757_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014757_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395884___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025393_ = ((IData)(vlSelfRef.scalerv_core__DOT___395883___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014777_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045615_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014758_))));
    vlSelfRef.scalerv_core__DOT___025394_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045615_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014758_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014777_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045615_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014777_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014758_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045615_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014758_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014777_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014777_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395883___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393940___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026516_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016669_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393939___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026190_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026517_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026733_ = ((IData)(vlSelfRef.scalerv_core__DOT___396270___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014665_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068346_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020770_))));
    vlSelfRef.scalerv_core__DOT___026734_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068346_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020770_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014665_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068346_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014665_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020770_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068346_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020770_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014665_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014665_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396270___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393521___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___192357_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020757_ = ((IData)(vlSelfRef.scalerv_core__DOT___394743___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014596_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048305_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014590_))));
    vlSelfRef.scalerv_core__DOT___020758_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048305_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014590_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014596_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048305_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014596_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014590_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048305_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014590_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014596_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014596_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394743___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016707_ = ((IData)(vlSelfRef.scalerv_core__DOT___393938___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020948_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___066443_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020902_))));
    vlSelfRef.scalerv_core__DOT___016708_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066443_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020902_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020948_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066443_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020948_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020902_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066443_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020902_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020948_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020948_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393938___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395291___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020949_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___066512_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020954_ = ((IData)(vlSelfRef.scalerv_core__DOT___394780___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021084_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029635_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021082_))));
    vlSelfRef.scalerv_core__DOT___020955_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029635_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021082_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021084_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029635_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021084_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021082_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029635_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021082_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021084_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021084_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394780___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375837___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010982_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130691_));
    vlSelfRef.scalerv_core__DOT___375837___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130691_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010982_));
    vlSelfRef.scalerv_core__DOT___130690_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_990) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010982_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130668_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375833___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010984_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130657_));
    vlSelfRef.scalerv_core__DOT___375833___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130657_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010984_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130688_ = ((IData)(vlSelfRef.scalerv_core__DOT___010984_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010985_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130657_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130658_ = ((IData)(vlSelfRef.scalerv_core__DOT___010984_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010985_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010986_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___130657_))));
    vlSelfRef.scalerv_core__DOT___375830___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010986_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130688_));
    vlSelfRef.scalerv_core__DOT___375830___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130688_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010986_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010980_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130668_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_995 = ((IData)(vlSelfRef.scalerv_core__DOT___130656_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___130668_));
    vlSelfRef.scalerv_core__DOT___375835___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010983_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130690_));
    vlSelfRef.scalerv_core__DOT___375835___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130690_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010983_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394379___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025143_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206600_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014652_ = ((IData)(vlSelfRef.scalerv_core__DOT___393560___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025861_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___077595_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026537_))));
    vlSelfRef.scalerv_core__DOT___014653_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___077595_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026537_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025861_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___077595_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025861_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026537_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___077595_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026537_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025861_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025861_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393560___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394782___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025862_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___077052_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394741___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066632_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020923_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018809_ = ((IData)(vlSelfRef.scalerv_core__DOT___394324___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___066692_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020932_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020932_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020928_))));
    vlSelfRef.scalerv_core__DOT___018810_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066692_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020932_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066692_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020932_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020928_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066692_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020928_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020932_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020932_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394324___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394813___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020933_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394223___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046167_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016647_));
    vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046167_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025464_));
    vlSelfRef.scalerv_core__DOT___018287_ = ((IData)(vlSelfRef.scalerv_core__DOT___394223___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___047272_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016647_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018288_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016647_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1371)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016647_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1370)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016647_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1222)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047272_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394223___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015632_ = ((IData)(vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___047272_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025464_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015633_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025464_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1371)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025464_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1370)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025464_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1222)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047272_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029806_ = ((IData)(vlSelfRef.scalerv_core__DOT___018288_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032319_));
    vlSelfRef.scalerv_core__DOT___029807_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018288_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___032319_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___032319_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018288_))));
    vlSelfRef.scalerv_core__DOT___040867_ = ((IData)(vlSelfRef.scalerv_core__DOT___015633_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048416_));
    vlSelfRef.scalerv_core__DOT___040868_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015633_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048416_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048416_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___015633_))));
    vlSelfRef.scalerv_core__DOT___038247_ = ((IData)(vlSelfRef.scalerv_core__DOT___029807_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046295_));
    vlSelfRef.scalerv_core__DOT___038248_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029807_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046295_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046295_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029807_))));
    vlSelfRef.scalerv_core__DOT___047399_ = ((IData)(vlSelfRef.scalerv_core__DOT___046295_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040868_));
    vlSelfRef.scalerv_core__DOT___047400_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___046295_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040868_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046295_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___040868_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___395137___DOT__int_fwire_2;
    scalerv_core__DOT___395137___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___395820___DOT__int_fwire_2;
    scalerv_core__DOT___395820___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___395756___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029719_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018894_));
    vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029719_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025461_));
    vlSelfRef.scalerv_core__DOT___024928_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018894_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1323)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018894_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1322)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018894_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1246)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046166_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395756___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024927_ = ((IData)(vlSelfRef.scalerv_core__DOT___395756___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___046166_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018894_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018472_ = ((IData)(vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___046166_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025461_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018473_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025461_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1323)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025461_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1322)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025461_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1246)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046166_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029803_ = ((IData)(vlSelfRef.scalerv_core__DOT___024928_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018287_));
    vlSelfRef.scalerv_core__DOT___029804_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024928_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018287_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018287_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024928_))));
    vlSelfRef.scalerv_core__DOT___040870_ = ((IData)(vlSelfRef.scalerv_core__DOT___018473_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015632_));
    vlSelfRef.scalerv_core__DOT___040871_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018473_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015632_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015632_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018473_))));
    vlSelfRef.scalerv_core__DOT___029591_ = ((IData)(vlSelfRef.scalerv_core__DOT___029804_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025624_));
    vlSelfRef.scalerv_core__DOT___029592_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029804_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025624_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025624_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029804_))));
    vlSelfRef.scalerv_core__DOT___042108_ = ((IData)(vlSelfRef.scalerv_core__DOT___025624_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040871_));
    vlSelfRef.scalerv_core__DOT___042109_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025624_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040871_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025624_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___040871_))));
    scalerv_core__DOT___395820___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___029592_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___029806_));
    scalerv_core__DOT___395137___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___042109_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___040867_));
    vlSelfRef.scalerv_core__DOT___025191_ = ((IData)(scalerv_core__DOT___395820___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038247_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029806_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029592_))));
    vlSelfRef.scalerv_core__DOT___025192_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029806_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029592_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038247_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029806_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038247_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029592_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029806_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029592_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038247_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038247_) 
                                                      & (IData)(scalerv_core__DOT___395820___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022478_ = ((IData)(scalerv_core__DOT___395137___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___047399_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040867_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042109_))));
    vlSelfRef.scalerv_core__DOT___022479_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040867_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042109_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047399_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040867_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047399_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042109_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040867_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042109_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___047399_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047399_) 
                                                      & (IData)(scalerv_core__DOT___395137___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393830___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025192_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016646_));
    vlSelfRef.scalerv_core__DOT___395098___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022479_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025463_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020286_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018461_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018465_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040153_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018461_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040153_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018465_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018461_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018465_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040153_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040153_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394627___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020285_ = ((IData)(vlSelfRef.scalerv_core__DOT___394627___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040153_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018461_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018465_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1268 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020286_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044416_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044416_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020286_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1279 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020286_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___044416_));
    vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044416_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020286_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021616_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017472_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018460_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042705_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017472_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042705_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018460_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017472_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018460_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042705_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042705_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394935___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021615_ = ((IData)(vlSelfRef.scalerv_core__DOT___394935___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042705_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017472_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018460_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1245 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021616_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020285_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1324 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020285_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021616_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1325 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021616_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020285_));
    vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021616_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018354_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018597_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017471_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025316_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018597_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025316_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017471_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018597_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017471_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025316_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025316_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394236___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018353_ = ((IData)(vlSelfRef.scalerv_core__DOT___394236___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025316_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018597_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017471_))));
    vlSelfRef.scalerv_core__DOT___025791_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018610_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018596_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022177_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018610_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022177_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018596_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018610_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018596_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022177_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022177_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395999___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025790_ = ((IData)(vlSelfRef.scalerv_core__DOT___395999___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022177_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018610_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018596_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1238 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018354_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021615_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1338 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021615_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018354_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1339 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018354_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021615_));
    vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021615_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018354_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1241 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025791_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018353_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1332 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018353_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025791_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1333 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025791_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018353_));
    vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018353_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025791_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394701___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018434_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018429_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395616___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018435_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395937___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017450_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018585_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394723___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021812_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025286_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394874___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018584_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021813_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395996___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021647_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017451_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396000___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018609_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021221_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394231___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021238_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021648_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395626___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018440_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021239_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394626___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018445_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018441_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395707___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018590_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018446_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395839___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021815_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018591_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395499___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020182_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021816_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395997___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017457_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020183_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395998___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024954_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017458_));
    vlSelfRef.scalerv_core__DOT___025788_ = ((IData)(vlSelfRef.scalerv_core__DOT___395998___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023129_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017458_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024954_))));
    vlSelfRef.scalerv_core__DOT___025789_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017458_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024954_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023129_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017458_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023129_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024954_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017458_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024954_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023129_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023129_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395998___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395993___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026501_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025701_ = ((IData)(vlSelfRef.scalerv_core__DOT___395974___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014538_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047741_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014532_))));
    vlSelfRef.scalerv_core__DOT___025702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047741_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014532_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014538_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047741_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014538_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014532_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047741_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014532_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014538_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014538_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395974___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020836_ = ((IData)(vlSelfRef.scalerv_core__DOT___394757___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021043_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030183_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021039_))));
    vlSelfRef.scalerv_core__DOT___020837_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030183_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021039_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021043_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030183_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021043_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021039_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030183_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021039_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021043_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021043_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394757___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023309_ = ((IData)(vlSelfRef.scalerv_core__DOT___395341___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014524_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042804_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014519_))));
    vlSelfRef.scalerv_core__DOT___023310_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042804_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014519_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014524_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042804_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014524_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014519_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042804_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014519_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014524_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014524_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395341___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014661_ = ((IData)(vlSelfRef.scalerv_core__DOT___393562___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014531_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026919_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014525_))));
    vlSelfRef.scalerv_core__DOT___014662_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026919_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014525_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014531_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026919_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014531_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014525_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026919_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014525_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014531_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014531_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393562___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020825_ = ((IData)(vlSelfRef.scalerv_core__DOT___394755___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021033_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037383_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021030_))));
    vlSelfRef.scalerv_core__DOT___020826_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037383_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021030_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021033_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037383_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021033_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021030_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037383_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021030_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021033_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021033_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394755___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020831_ = ((IData)(vlSelfRef.scalerv_core__DOT___394756___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021038_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037365_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021034_))));
    vlSelfRef.scalerv_core__DOT___020832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037365_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021038_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037365_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021038_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021034_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037365_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021038_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021038_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394756___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020697_ = ((IData)(vlSelfRef.scalerv_core__DOT___394733___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014565_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026922_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014553_))));
    vlSelfRef.scalerv_core__DOT___020698_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026922_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014553_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014565_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026922_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014565_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014553_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026922_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014553_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014565_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014565_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394733___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020881_ = ((IData)(vlSelfRef.scalerv_core__DOT___394767___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021056_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___046700_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021053_))));
    vlSelfRef.scalerv_core__DOT___020882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___046700_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021053_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021056_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___046700_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021056_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021053_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___046700_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021053_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021056_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021056_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394767___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394088___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026094_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017966_));
    vlSelfRef.scalerv_core__DOT___021520_ = ((IData)(vlSelfRef.scalerv_core__DOT___394917___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026093_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026093_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018674_))));
    vlSelfRef.scalerv_core__DOT___021521_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018674_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026093_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026093_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018674_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018674_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026093_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026093_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394917___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394449___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021520_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020070_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020958_ = ((IData)(vlSelfRef.scalerv_core__DOT___394781___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014545_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037487_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014539_))));
    vlSelfRef.scalerv_core__DOT___020959_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037487_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014539_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014545_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037487_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014545_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014539_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037487_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014539_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014545_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014545_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394781___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023315_ = ((IData)(vlSelfRef.scalerv_core__DOT___395343___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014552_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037628_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014546_))));
    vlSelfRef.scalerv_core__DOT___023316_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037628_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014546_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014552_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037628_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014552_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014546_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037628_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014546_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014552_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014552_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395343___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020841_ = ((IData)(vlSelfRef.scalerv_core__DOT___394758___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021048_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___039364_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021044_))));
    vlSelfRef.scalerv_core__DOT___020842_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___039364_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021044_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021048_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___039364_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021048_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021044_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___039364_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021044_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021048_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021048_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394758___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020846_ = ((IData)(vlSelfRef.scalerv_core__DOT___394759___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021052_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___046988_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021049_))));
    vlSelfRef.scalerv_core__DOT___020847_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___046988_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021049_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021052_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___046988_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021052_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021049_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___046988_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021049_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021052_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021052_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394759___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024911_));
    vlSelfRef.scalerv_core__DOT___024705_ = ((IData)(vlSelfRef.scalerv_core__DOT___395692___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024910_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___024910_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024908_))));
    vlSelfRef.scalerv_core__DOT___024706_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024908_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024910_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024910_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024908_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024908_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024910_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024910_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395692___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036805_ = ((IData)(vlSelfRef.scalerv_core__DOT___017947_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024911_));
    vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017947_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024911_));
    vlSelfRef.scalerv_core__DOT___399883___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024911_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___017947_))));
    vlSelfRef.scalerv_core__DOT___393670___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036805_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031330_));
    vlSelfRef.scalerv_core__DOT___036806_ = ((IData)(vlSelfRef.scalerv_core__DOT___399883___DOT__int_fwire_1) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017948_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032505_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024912_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017948_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1233 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017948_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024912_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1348 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024912_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017948_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1349 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017948_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024912_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024913_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032501_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024574_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024851_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1352 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024851_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024574_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1353 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024574_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024851_));
    vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024851_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024574_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1262 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024913_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___015834_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1290 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015834_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024913_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1291 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024913_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___015834_));
    vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015834_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024913_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396252___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015835_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038849_));
    vlSelfRef.scalerv_core__DOT___022031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032501_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1291)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032501_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1290)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032501_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1262)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015834_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022030_ = ((IData)(vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015834_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032501_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024573_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015835_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1259 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015835_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024573_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1296 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024573_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___015835_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1297 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015835_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024573_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394110___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015882_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023130_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394895___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024926_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023465_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395956___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017269_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022441_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395041___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024920_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019432_));
    vlSelfRef.scalerv_core__DOT___025641_ = ((IData)(vlSelfRef.scalerv_core__DOT___395956___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024919_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022441_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017269_))));
    vlSelfRef.scalerv_core__DOT___025642_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022441_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017269_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024919_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022441_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024919_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017269_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022441_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017269_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024919_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024919_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395956___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395690___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024923_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018853_));
    vlSelfRef.scalerv_core__DOT___022035_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019432_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024920_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024922_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019432_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024922_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024920_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019432_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024920_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024922_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024922_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395041___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022034_ = ((IData)(vlSelfRef.scalerv_core__DOT___395041___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024922_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019432_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024920_))));
    vlSelfRef.scalerv_core__DOT___393949___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022034_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025642_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395746___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024866_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018405_));
    vlSelfRef.scalerv_core__DOT___024699_ = ((IData)(vlSelfRef.scalerv_core__DOT___395690___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024865_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018853_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024923_))));
    vlSelfRef.scalerv_core__DOT___024700_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018853_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024865_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018853_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024865_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024923_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018853_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024923_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024865_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024865_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395690___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394165___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024699_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022035_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394896___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014448_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___075332_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396013___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014441_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___076743_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396089___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020895_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___066375_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395611___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085464_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020888_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015646_ = ((IData)(vlSelfRef.scalerv_core__DOT___393747___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023629_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017297_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024838_))));
    vlSelfRef.scalerv_core__DOT___015647_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017297_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024838_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023629_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017297_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023629_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024838_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017297_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024838_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023629_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023629_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393747___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393693___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022945_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026379_));
    vlSelfRef.scalerv_core__DOT___015361_ = ((IData)(vlSelfRef.scalerv_core__DOT___393693___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024916_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026379_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022945_))));
    vlSelfRef.scalerv_core__DOT___015362_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026379_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022945_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024916_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026379_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024916_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022945_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026379_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022945_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024916_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024916_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393693___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396260___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017866_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019425_));
    vlSelfRef.scalerv_core__DOT___026702_ = ((IData)(vlSelfRef.scalerv_core__DOT___396260___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024811_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019425_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017866_))));
    vlSelfRef.scalerv_core__DOT___026703_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017866_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024811_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024811_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017866_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017866_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024811_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024811_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396260___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393955___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024034_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024030_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395689___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015148_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024189_));
    vlSelfRef.scalerv_core__DOT___024695_ = ((IData)(vlSelfRef.scalerv_core__DOT___395689___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017865_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024189_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015148_))));
    vlSelfRef.scalerv_core__DOT___024696_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024189_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015148_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017865_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024189_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017865_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015148_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024189_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015148_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017865_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017865_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395689___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395378___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024696_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019455_ = ((IData)(vlSelfRef.scalerv_core__DOT___394458___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023621_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017283_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024174_))));
    vlSelfRef.scalerv_core__DOT___019456_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017283_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024174_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023621_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017283_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023621_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024174_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017283_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024174_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023621_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023621_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394458___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395400___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024029_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394897___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024812_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024353_));
    vlSelfRef.scalerv_core__DOT___021438_ = ((IData)(vlSelfRef.scalerv_core__DOT___394897___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021198_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024353_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024812_))));
    vlSelfRef.scalerv_core__DOT___021439_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024353_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024812_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021198_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024353_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021198_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024812_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024353_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024812_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021198_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021198_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394897___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395628___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024013_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024009_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394109___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024917_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023133_));
    vlSelfRef.scalerv_core__DOT___017665_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023133_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024917_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021824_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023133_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021824_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024917_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023133_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024917_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021824_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021824_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394109___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017664_ = ((IData)(vlSelfRef.scalerv_core__DOT___394109___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021824_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023133_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024917_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021241_ = ((IData)(vlSelfRef.scalerv_core__DOT___394848___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017268_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015640_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021199_))));
    vlSelfRef.scalerv_core__DOT___021242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015640_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021199_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017268_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015640_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017268_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021199_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015640_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021199_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017268_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017268_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394848___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031626_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031626_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___022178_)));
    vlSelfRef.scalerv_core__DOT___031627_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031626_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022178_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045750_ = ((IData)(vlSelfRef.scalerv_core__DOT___024848_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034704_));
    vlSelfRef.scalerv_core__DOT___045751_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024848_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034704_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034704_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024848_))));
    vlSelfRef.scalerv_core__DOT___040925_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___045751_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031627_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031627_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___045751_))));
    vlSelfRef.scalerv_core__DOT___040924_ = ((IData)(vlSelfRef.scalerv_core__DOT___045751_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031627_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018359_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018582_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026040_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023475_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018582_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023475_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026040_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018582_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026040_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023475_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023475_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394237___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018358_ = ((IData)(vlSelfRef.scalerv_core__DOT___394237___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023475_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018582_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026040_))));
    vlSelfRef.scalerv_core__DOT___026049_ = ((IData)(vlSelfRef.scalerv_core__DOT___396074___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023475_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020325_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026500_))));
    vlSelfRef.scalerv_core__DOT___026050_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020325_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026500_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023475_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020325_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023475_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026500_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020325_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026500_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023475_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023475_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396074___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395037___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021194_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023476_));
    vlSelfRef.scalerv_core__DOT___022018_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023476_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021194_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024914_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023476_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024914_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021194_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023476_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021194_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024914_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024914_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395037___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022017_ = ((IData)(vlSelfRef.scalerv_core__DOT___395037___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024914_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023476_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021194_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018309_ = ((IData)(vlSelfRef.scalerv_core__DOT___394227___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019418_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018581_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021750_))));
    vlSelfRef.scalerv_core__DOT___018310_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018581_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019418_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018581_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019418_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021750_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018581_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021750_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019418_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019418_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394227___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___032172_ = ((IData)(vlSelfRef.scalerv_core__DOT___048293_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018309_));
    vlSelfRef.scalerv_core__DOT___032173_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___048293_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018309_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018309_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048293_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026271_ = ((IData)(vlSelfRef.scalerv_core__DOT___396142___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019418_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025282_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020324_))));
    vlSelfRef.scalerv_core__DOT___026272_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025282_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020324_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019418_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025282_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019418_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020324_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025282_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020324_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019418_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019418_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396142___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394937___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017952_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019419_));
    vlSelfRef.scalerv_core__DOT___021621_ = ((IData)(vlSelfRef.scalerv_core__DOT___394937___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021193_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019419_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017952_))));
    vlSelfRef.scalerv_core__DOT___021622_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019419_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021193_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019419_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021193_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017952_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019419_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021193_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021193_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394937___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395255___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022017_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021622_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028165_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021933_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___043321_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___043321_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021933_))));
    vlSelfRef.scalerv_core__DOT___028164_ = ((IData)(vlSelfRef.scalerv_core__DOT___021933_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___043321_));
    vlSelfRef.scalerv_core__DOT___395007___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041873_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018391_));
    vlSelfRef.scalerv_core__DOT___040922_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028165_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___045750_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___045750_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028165_))));
    vlSelfRef.scalerv_core__DOT___040921_ = ((IData)(vlSelfRef.scalerv_core__DOT___028165_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045750_));
    vlSelfRef.scalerv_core__DOT___021892_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018391_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041873_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___043320_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018391_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043320_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041873_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018391_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041873_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___043320_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___043320_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395007___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021891_ = ((IData)(vlSelfRef.scalerv_core__DOT___395007___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___043320_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018391_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041873_))));
    vlSelfRef.scalerv_core__DOT___033960_ = ((IData)(vlSelfRef.scalerv_core__DOT___021892_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028164_));
    vlSelfRef.scalerv_core__DOT___033961_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021892_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___028164_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028164_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021892_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025772_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021821_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021220_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021932_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021821_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021932_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021220_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021821_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021220_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021932_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021932_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395992___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025771_ = ((IData)(vlSelfRef.scalerv_core__DOT___395992___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021932_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021821_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021220_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395822___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023137_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017529_));
    vlSelfRef.scalerv_core__DOT___025198_ = ((IData)(vlSelfRef.scalerv_core__DOT___395822___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022944_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017529_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023137_))));
    vlSelfRef.scalerv_core__DOT___025199_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017529_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023137_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022944_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017529_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022944_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023137_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017529_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023137_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022944_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022944_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395822___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395270___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015361_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025199_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394183___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024915_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015818_));
    vlSelfRef.scalerv_core__DOT___018064_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015818_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024915_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023136_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015818_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023136_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024915_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015818_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024915_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023136_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023136_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394183___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018063_ = ((IData)(vlSelfRef.scalerv_core__DOT___394183___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023136_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015818_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024915_))));
    vlSelfRef.scalerv_core__DOT___393673___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025198_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018064_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015817_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018428_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1243 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018428_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___015817_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1328 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015817_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018428_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1329 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018428_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___015817_));
    vlSelfRef.scalerv_core__DOT___018340_ = ((IData)(vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015817_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026041_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025774_ = ((IData)(vlSelfRef.scalerv_core__DOT___395993___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015817_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026501_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018341_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026041_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1329)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026041_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1328)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026041_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1243)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015817_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025775_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026501_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1329)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026501_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1328)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026501_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1243)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015817_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395993___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___045814_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018359_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018340_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018340_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018359_))));
    vlSelfRef.scalerv_core__DOT___045813_ = ((IData)(vlSelfRef.scalerv_core__DOT___018359_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018340_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025769_ = ((IData)(vlSelfRef.scalerv_core__DOT___395991___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018390_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025288_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021820_))));
    vlSelfRef.scalerv_core__DOT___025770_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025288_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021820_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018390_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025288_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018390_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021820_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025288_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021820_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018390_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018390_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395991___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395740___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042663_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019438_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9603(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9603\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017264_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018458_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025287_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019437_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018458_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019437_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025287_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018458_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025287_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019437_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019437_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394034___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017263_ = ((IData)(vlSelfRef.scalerv_core__DOT___394034___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019437_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018458_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025287_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9604(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9604\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394305___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021825_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021931_));
    vlSelfRef.scalerv_core__DOT___018707_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021931_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021825_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015147_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021931_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015147_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021825_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021931_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021825_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015147_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015147_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394305___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018706_ = ((IData)(vlSelfRef.scalerv_core__DOT___394305___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015147_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021931_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021825_))));
    vlSelfRef.scalerv_core__DOT___395377___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024695_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018707_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9605(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9605\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393600___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024287_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020156_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9606(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9606\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395704___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018866_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020546_));
    vlSelfRef.scalerv_core__DOT___024757_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020546_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018866_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042662_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020546_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042662_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018866_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020546_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018866_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042662_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042662_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395704___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024756_ = ((IData)(vlSelfRef.scalerv_core__DOT___395704___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042662_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020546_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018866_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9607(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9607\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018350_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018453_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018457_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020545_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018453_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020545_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018457_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018453_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018457_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020545_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020545_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394235___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018349_ = ((IData)(vlSelfRef.scalerv_core__DOT___394235___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020545_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018453_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018457_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9608(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9608\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026361_ = ((IData)(vlSelfRef.scalerv_core__DOT___396170___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019501_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019112_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025281_))));
    vlSelfRef.scalerv_core__DOT___026362_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019112_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025281_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019501_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019112_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019501_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025281_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019112_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025281_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019501_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019501_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396170___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9609(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9609\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394858___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019476_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019502_));
    vlSelfRef.scalerv_core__DOT___395876___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024852_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021927_));
    vlSelfRef.scalerv_core__DOT___021283_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019502_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019476_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017951_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019502_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017951_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019476_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019502_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019476_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017951_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017951_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394858___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021282_ = ((IData)(vlSelfRef.scalerv_core__DOT___394858___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017951_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019502_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019476_))));
    vlSelfRef.scalerv_core__DOT___025372_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021927_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1293)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021927_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021927_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1261)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019475_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395876___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025371_ = ((IData)(vlSelfRef.scalerv_core__DOT___395876___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019475_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021927_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___395376___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021621_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021283_));
    vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021282_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025372_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9610(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9610\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394850___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015171_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018681_));
    vlSelfRef.scalerv_core__DOT___021249_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018681_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015171_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018865_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018681_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018865_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015171_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018681_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015171_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018865_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018865_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394850___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021248_ = ((IData)(vlSelfRef.scalerv_core__DOT___394850___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018865_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018681_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015171_))));
    vlSelfRef.scalerv_core__DOT___029149_ = ((IData)(vlSelfRef.scalerv_core__DOT___021249_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024756_));
    vlSelfRef.scalerv_core__DOT___029150_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021249_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024756_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024756_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021249_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9611(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9611\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024309_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017487_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018452_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018680_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017487_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018680_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018452_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017487_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018452_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018680_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018680_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395580___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024308_ = ((IData)(vlSelfRef.scalerv_core__DOT___395580___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018680_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017487_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018452_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1240 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024309_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018349_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1334 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018349_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024309_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1335 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024309_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018349_));
    vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018349_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024309_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9612(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9612\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024852_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025938_));
    vlSelfRef.scalerv_core__DOT___021999_ = ((IData)(vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019475_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025938_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022000_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025938_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1293)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025938_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025938_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1261)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019475_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9613(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9613\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032176_ = ((IData)(vlSelfRef.scalerv_core__DOT___032332_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048292_));
    vlSelfRef.scalerv_core__DOT___032177_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___032332_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048292_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048292_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032332_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9614(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9614\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020533_ = ((IData)(vlSelfRef.scalerv_core__DOT___394695___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021926_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021810_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019111_))));
    vlSelfRef.scalerv_core__DOT___020534_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021810_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019111_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021926_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021810_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021926_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019111_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021810_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019111_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021926_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021926_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394695___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9615(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9615\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045882_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018384_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___032331_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___032331_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018384_))));
    vlSelfRef.scalerv_core__DOT___045881_ = ((IData)(vlSelfRef.scalerv_core__DOT___018384_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032331_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9616(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9616\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395032___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024574_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018385_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9617(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9617\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026022_ = ((IData)(vlSelfRef.scalerv_core__DOT___396065___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023109_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023109_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021809_))));
    vlSelfRef.scalerv_core__DOT___026023_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021809_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023109_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023109_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021809_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021809_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023109_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023109_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396065___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9618(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9618\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024574_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023110_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9619(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9619\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395688___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022958_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015573_));
    vlSelfRef.scalerv_core__DOT___017670_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023130_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015882_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022957_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023130_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022957_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015882_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023130_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015882_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022957_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022957_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394110___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017669_ = ((IData)(vlSelfRef.scalerv_core__DOT___394110___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022957_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023130_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015882_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9620(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9620\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018337_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024955_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017486_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015572_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024955_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015572_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017486_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024955_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017486_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015572_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015572_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394232___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018336_ = ((IData)(vlSelfRef.scalerv_core__DOT___394232___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015572_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024955_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017486_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1218 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018337_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___024308_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1378 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024308_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018337_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1379 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018337_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024308_));
    vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024308_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018337_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9621(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9621\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020258_ = ((IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___019412_)));
    vlSelfRef.scalerv_core__DOT___020259_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019412_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019412_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020062_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019412_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019412_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9622(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9622\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015835_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019413_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9623(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9623\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026518_ = ((IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___019459_)));
    vlSelfRef.scalerv_core__DOT___026519_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019459_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019459_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020062_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019459_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019459_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9624(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9624\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396157___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024913_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019460_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9625(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9625\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024492_ = ((IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___021114_)));
    vlSelfRef.scalerv_core__DOT___024493_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021114_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021114_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020062_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021114_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021114_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9626(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9626\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395554___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017948_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021115_));
    vlSelfRef.scalerv_core__DOT___021304_ = ((IData)(vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017947_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___021305_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024911_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017947_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017947_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024911_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___399883___DOT__int_fwire_1)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017947_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394863___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394087___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021304_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024706_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9627(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9627\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395387___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018628_));
    vlSelfRef.scalerv_core__DOT___023481_ = ((IData)(vlSelfRef.scalerv_core__DOT___395387___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018627_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___018627_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018628_))));
    vlSelfRef.scalerv_core__DOT___023482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018628_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018627_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018627_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018628_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018628_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018627_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018627_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395387___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023481_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023482_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9628(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9628\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021620_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024831_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024836_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024836_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024831_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024831_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024836_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024836_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394936___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021619_ = ((IData)(vlSelfRef.scalerv_core__DOT___394936___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024836_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___024836_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024831_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9629(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9629\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020206_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023538_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024830_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024830_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023538_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023538_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024830_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024830_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394606___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020205_ = ((IData)(vlSelfRef.scalerv_core__DOT___394606___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024830_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___024830_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023538_))));
    vlSelfRef.scalerv_core__DOT___395251___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020205_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9630(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9630\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020800_ = ((IData)(vlSelfRef.scalerv_core__DOT___394751___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021017_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044260_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021001_))));
    vlSelfRef.scalerv_core__DOT___020801_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044260_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021001_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021017_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044260_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021017_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021001_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044260_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021001_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021017_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021017_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394751___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9631(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9631\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020760_ = ((IData)(vlSelfRef.scalerv_core__DOT___394744___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014500_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043653_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014494_))));
    vlSelfRef.scalerv_core__DOT___020761_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043653_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014494_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014500_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043653_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014500_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014494_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043653_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014494_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014500_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014500_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394744___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9632(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9632\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014433_ = ((IData)(vlSelfRef.scalerv_core__DOT___393526___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014518_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043586_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014514_))));
    vlSelfRef.scalerv_core__DOT___014434_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043586_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014514_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014518_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043586_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014518_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014514_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043586_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014514_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014518_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014518_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393526___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9633(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9633\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020818_ = ((IData)(vlSelfRef.scalerv_core__DOT___394754___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021029_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044289_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021026_))));
    vlSelfRef.scalerv_core__DOT___020819_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044289_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021026_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021029_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044289_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021029_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021026_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044289_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021026_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021029_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021029_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394754___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9634(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9634\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024752_ = ((IData)(vlSelfRef.scalerv_core__DOT___395703___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014472_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040603_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014560_))));
    vlSelfRef.scalerv_core__DOT___024753_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040603_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014560_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014472_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040603_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014472_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014560_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040603_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014560_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014472_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014472_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395703___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174205_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024752_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___024343_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___024343_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___024752_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9635(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9635\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014657_ = ((IData)(vlSelfRef.scalerv_core__DOT___393561___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014479_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026913_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014473_))));
    vlSelfRef.scalerv_core__DOT___014658_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026913_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014473_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014479_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026913_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014479_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014473_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026913_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014473_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014479_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014479_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393561___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9636(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9636\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020776_ = ((IData)(vlSelfRef.scalerv_core__DOT___394747___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020988_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___038337_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020985_))));
    vlSelfRef.scalerv_core__DOT___020777_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___038337_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020985_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020988_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___038337_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020988_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020985_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___038337_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020985_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020988_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020988_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394747___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174187_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___020984_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020776_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___020984_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020776_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9637(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9637\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020782_ = ((IData)(vlSelfRef.scalerv_core__DOT___394748___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020991_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044280_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020989_))));
    vlSelfRef.scalerv_core__DOT___020783_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044280_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020989_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020991_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044280_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020991_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020989_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044280_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020989_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020991_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020991_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394748___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9638(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9638\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021286_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___018700_)));
    vlSelfRef.scalerv_core__DOT___021287_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018700_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018700_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018700_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018700_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020585_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024482_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021424_))));
    vlSelfRef.scalerv_core__DOT___020586_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024482_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024482_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024482_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024482_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023050_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___019445_)));
    vlSelfRef.scalerv_core__DOT___023051_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019445_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019445_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019445_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019445_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026066_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___024485_)));
    vlSelfRef.scalerv_core__DOT___026067_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024485_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024485_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024485_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024485_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9639(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9639\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021183_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023503_)));
    vlSelfRef.scalerv_core__DOT___021184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023503_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023503_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023503_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023503_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9640(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9640\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022806_ = ((IData)(vlSelfRef.scalerv_core__DOT___395215___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023003_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023561_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022107_))));
    vlSelfRef.scalerv_core__DOT___022807_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023561_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022107_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023003_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023561_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023003_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022107_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023561_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022107_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023003_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023003_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395215___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016472_ = ((IData)(vlSelfRef.scalerv_core__DOT___393894___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025597_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025911_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017150_))));
    vlSelfRef.scalerv_core__DOT___016473_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025911_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017150_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025597_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025911_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025597_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017150_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025911_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017150_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025597_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025597_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393894___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395216___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023004_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023565_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9641(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9641\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395085___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023504_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022775_));
    vlSelfRef.scalerv_core__DOT___394386___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022777_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023504_));
    vlSelfRef.scalerv_core__DOT___396238___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018701_));
    vlSelfRef.scalerv_core__DOT___394474___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022785_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019446_));
    vlSelfRef.scalerv_core__DOT___396073___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022796_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024483_));
    vlSelfRef.scalerv_core__DOT___394487___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022802_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024486_));
    vlSelfRef.scalerv_core__DOT___394481___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022780_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023688_));
    vlSelfRef.scalerv_core__DOT___395221___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023586_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023289_));
    vlSelfRef.scalerv_core__DOT___022204_ = ((IData)(vlSelfRef.scalerv_core__DOT___395085___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023504_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022776_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022776_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022775_))));
    vlSelfRef.scalerv_core__DOT___022205_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023504_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022775_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022776_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023504_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022776_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022775_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023504_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022775_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022776_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022776_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395085___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019097_ = ((IData)(vlSelfRef.scalerv_core__DOT___394386___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022779_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023504_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022777_))));
    vlSelfRef.scalerv_core__DOT___019098_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023504_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022777_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022779_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023504_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022779_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022777_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023504_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022777_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022779_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022779_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394386___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026617_ = ((IData)(vlSelfRef.scalerv_core__DOT___396238___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022795_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018701_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022790_))));
    vlSelfRef.scalerv_core__DOT___026618_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018701_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022790_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022795_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018701_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022795_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022790_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018701_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022790_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022795_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022795_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396238___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019529_ = ((IData)(vlSelfRef.scalerv_core__DOT___394474___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022789_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019446_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022785_))));
    vlSelfRef.scalerv_core__DOT___019530_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019446_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022785_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022789_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019446_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022789_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022785_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019446_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022785_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022789_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022789_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394474___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026046_ = ((IData)(vlSelfRef.scalerv_core__DOT___396073___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022801_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024483_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022796_))));
    vlSelfRef.scalerv_core__DOT___026047_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024483_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022796_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022801_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024483_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022801_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022796_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024483_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022796_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022801_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022801_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396073___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019607_ = ((IData)(vlSelfRef.scalerv_core__DOT___394487___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022806_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024486_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022802_))));
    vlSelfRef.scalerv_core__DOT___019608_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024486_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022802_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022806_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024486_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022806_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022802_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024486_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022802_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022806_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022806_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394487___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019571_ = ((IData)(vlSelfRef.scalerv_core__DOT___394481___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022784_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023688_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022780_))));
    vlSelfRef.scalerv_core__DOT___019572_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023688_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022780_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022784_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023688_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022784_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022780_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023688_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022780_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022784_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022784_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394481___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9642(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9642\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023484_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023687_)));
    vlSelfRef.scalerv_core__DOT___023485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023687_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023687_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023687_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023687_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9643(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9643\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396130___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020305_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021913_));
    vlSelfRef.scalerv_core__DOT___026225_ = ((IData)(vlSelfRef.scalerv_core__DOT___396130___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032096_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021913_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020305_))));
    vlSelfRef.scalerv_core__DOT___026226_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021913_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020305_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032096_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021913_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032096_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020305_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021913_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020305_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___032096_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___032096_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396130___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___048313_ = ((IData)(vlSelfRef.scalerv_core__DOT___042863_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026225_));
    vlSelfRef.scalerv_core__DOT___048314_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___042863_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026225_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026225_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042863_))));
    vlSelfRef.scalerv_core__DOT___044021_ = ((IData)(vlSelfRef.scalerv_core__DOT___029626_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048313_));
    vlSelfRef.scalerv_core__DOT___044022_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029626_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048313_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048313_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029626_))));
    vlSelfRef.scalerv_core__DOT___044183_ = ((IData)(vlSelfRef.scalerv_core__DOT___043090_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044021_));
    vlSelfRef.scalerv_core__DOT___044184_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___043090_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044021_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044021_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___043090_))));
    vlSelfRef.scalerv_core__DOT___174372_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___044183_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037900_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044183_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037900_)))));
    vlSelfRef.scalerv_core__DOT___174374_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174372_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174373_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174372_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174373_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9644(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9644\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025588_ = ((IData)(vlSelfRef.scalerv_core__DOT___395941___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017149_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026198_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024797_))));
    vlSelfRef.scalerv_core__DOT___025589_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026198_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024797_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017149_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026198_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017149_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024797_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026198_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024797_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017149_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017149_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395941___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024302_ = ((IData)(vlSelfRef.scalerv_core__DOT___395578___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025588_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026197_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020149_))));
    vlSelfRef.scalerv_core__DOT___024303_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026197_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020149_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025588_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026197_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025588_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020149_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026197_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020149_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025588_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025588_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395578___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029562_ = ((IData)(vlSelfRef.scalerv_core__DOT___029630_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024302_));
    vlSelfRef.scalerv_core__DOT___029563_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029630_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024302_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024302_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029630_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9645(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9645\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393904___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025599_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021733_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9646(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9646\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393902___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021948_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025600_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9647(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9647\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395222___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023275_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023591_));
    vlSelfRef.scalerv_core__DOT___022831_ = ((IData)(vlSelfRef.scalerv_core__DOT___395221___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023586_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023274_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023274_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023289_))));
    vlSelfRef.scalerv_core__DOT___022832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023586_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023289_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023274_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023586_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023274_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023289_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023586_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023289_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023274_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023274_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395221___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9648(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9648\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395008___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017397_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021949_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9649(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9649\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395267___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016876_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017398_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9650(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9650\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395224___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022987_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023600_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9651(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9651\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396129___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025892_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016877_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9652(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9652\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396234___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017362_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9653(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9653\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395715___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021958_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017363_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9654(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9654\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395230___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023630_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023277_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9655(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9655\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396127___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017066_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017004_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9656(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9656\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395229___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023291_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023625_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9657(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9657\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396244___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016882_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021959_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9658(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9658\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393900___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017072_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017067_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9659(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9659\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396243___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017003_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016999_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9660(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9660\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393897___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016998_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016883_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9661(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9661\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395228___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023094_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023622_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9662(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9662\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393903___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017378_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017073_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9663(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9663\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396128___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017155_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017379_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9664(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9664\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394984___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025601_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017156_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9665(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9665\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396233___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024799_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025602_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9666(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9666\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395010___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017160_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024800_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9667(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9667\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393898___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020302_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017161_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9668(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9668\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393899___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025604_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020303_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9669(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9669\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025715_ = ((IData)(vlSelfRef.scalerv_core__DOT___395977___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014486_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042788_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014480_))));
    vlSelfRef.scalerv_core__DOT___025716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042788_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014480_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014486_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042788_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014486_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014480_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042788_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014480_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014486_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014486_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395977___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9670(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9670\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025718_ = ((IData)(vlSelfRef.scalerv_core__DOT___395978___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014493_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030921_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014487_))));
    vlSelfRef.scalerv_core__DOT___025719_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030921_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014487_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014493_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030921_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014493_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014487_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030921_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014487_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014493_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014493_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395978___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9671(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9671\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020789_ = ((IData)(vlSelfRef.scalerv_core__DOT___394749___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020995_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037380_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020992_))));
    vlSelfRef.scalerv_core__DOT___020790_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037380_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020992_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020995_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037380_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020995_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020992_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037380_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020992_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020995_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020995_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394749___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9672(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9672\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020795_ = ((IData)(vlSelfRef.scalerv_core__DOT___394750___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021000_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037362_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020996_))));
    vlSelfRef.scalerv_core__DOT___020796_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037362_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020996_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021000_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037362_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021000_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020996_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037362_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020996_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021000_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021000_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394750___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9673(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9673\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030256_ = ((IData)(vlSelfRef.scalerv_core__DOT___023567_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047137_));
    vlSelfRef.scalerv_core__DOT___030257_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___047137_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023567_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023567_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___047137_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9674(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9674\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023509_ = ((IData)(vlSelfRef.scalerv_core__DOT___395396___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023567_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023567_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024008_))));
    vlSelfRef.scalerv_core__DOT___023510_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023567_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023567_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024008_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024008_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023567_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023567_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395396___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023690_ = ((IData)(vlSelfRef.scalerv_core__DOT___395440___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023576_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024014_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017516_))));
    vlSelfRef.scalerv_core__DOT___023691_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024014_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017516_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023576_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024014_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023576_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017516_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024014_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017516_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023576_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023576_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395440___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023505_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023564_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024005_))));
    vlSelfRef.scalerv_core__DOT___023506_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023564_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023564_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023564_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023564_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026042_ = ((IData)(vlSelfRef.scalerv_core__DOT___396071___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023581_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017517_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024170_))));
    vlSelfRef.scalerv_core__DOT___026043_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017517_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024170_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023581_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017517_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023581_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024170_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017517_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024170_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023581_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023581_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396071___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023590_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017326_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017326_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___023590_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1354 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___023590_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017326_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1355 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017326_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023590_));
    vlSelfRef.scalerv_core__DOT___026175_ = ((IData)(vlSelfRef.scalerv_core__DOT___396112___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023585_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024171_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017393_))));
    vlSelfRef.scalerv_core__DOT___026176_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024171_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017393_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023585_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024171_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023585_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017393_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024171_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017393_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023585_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023585_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396112___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024480_ = ((IData)(vlSelfRef.scalerv_core__DOT___395628___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023571_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024009_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024013_))));
    vlSelfRef.scalerv_core__DOT___024481_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024009_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024013_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023571_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024009_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023571_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024013_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024009_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024013_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023571_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395628___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9675(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9675\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395217___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023568_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025076_));
    vlSelfRef.scalerv_core__DOT___024792_ = ((IData)(vlSelfRef.scalerv_core__DOT___395714___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023565_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025598_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017374_))));
    vlSelfRef.scalerv_core__DOT___024793_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025598_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017374_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023565_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025598_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023565_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017374_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025598_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017374_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023565_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023565_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395714___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022811_ = ((IData)(vlSelfRef.scalerv_core__DOT___395216___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025075_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023565_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023004_))));
    vlSelfRef.scalerv_core__DOT___022812_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023565_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023004_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025075_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023565_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025075_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023004_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023565_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023004_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025075_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025075_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395216___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393874___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024792_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016473_));
    vlSelfRef.scalerv_core__DOT___394482___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024793_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030257_));
    vlSelfRef.scalerv_core__DOT___016383_ = ((IData)(vlSelfRef.scalerv_core__DOT___393874___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023564_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016473_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024792_))));
    vlSelfRef.scalerv_core__DOT___016384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016473_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024792_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023564_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016473_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023564_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024792_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016473_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024792_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023564_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023564_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393874___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393841___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016384_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030256_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9676(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9676\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016478_ = ((IData)(vlSelfRef.scalerv_core__DOT___393895___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023568_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017375_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017153_))));
    vlSelfRef.scalerv_core__DOT___016479_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017375_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017153_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023568_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017375_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023568_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017153_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017375_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017153_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023568_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023568_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393895___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395218___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023572_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026207_));
    vlSelfRef.scalerv_core__DOT___022815_ = ((IData)(vlSelfRef.scalerv_core__DOT___395217___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023568_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026206_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026206_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025076_))));
    vlSelfRef.scalerv_core__DOT___022816_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023568_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025076_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026206_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023568_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026206_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025076_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023568_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025076_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026206_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395217___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019577_ = ((IData)(vlSelfRef.scalerv_core__DOT___394482___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016478_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030257_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024793_))));
    vlSelfRef.scalerv_core__DOT___019578_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030257_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024793_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016478_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030257_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016478_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024793_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030257_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024793_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016478_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016478_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394482___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016185_ = ((IData)(vlSelfRef.scalerv_core__DOT___393841___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019577_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030256_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016384_))));
    vlSelfRef.scalerv_core__DOT___016186_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030256_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016384_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019577_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030256_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019577_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016384_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030256_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016384_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019577_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019577_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393841___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9677(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9677\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025965_ = ((IData)(vlSelfRef.scalerv_core__DOT___396048___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023571_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047138_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042884_))));
    vlSelfRef.scalerv_core__DOT___025966_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047138_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042884_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023571_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047138_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023571_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042884_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047138_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042884_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023571_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396048___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026540_ = ((IData)(vlSelfRef.scalerv_core__DOT___396217___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023576_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042885_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027120_))));
    vlSelfRef.scalerv_core__DOT___026541_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042885_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027120_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023576_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042885_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023576_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027120_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042885_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027120_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023576_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023576_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396217___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9678(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9678\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016485_ = ((IData)(vlSelfRef.scalerv_core__DOT___393896___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023572_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017154_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021732_))));
    vlSelfRef.scalerv_core__DOT___016486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017154_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021732_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023572_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017154_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023572_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021732_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017154_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021732_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023572_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023572_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393896___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395219___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023577_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023082_));
    vlSelfRef.scalerv_core__DOT___022819_ = ((IData)(vlSelfRef.scalerv_core__DOT___395218___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023572_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023081_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023081_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026207_))));
    vlSelfRef.scalerv_core__DOT___022820_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023572_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026207_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023081_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023572_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023081_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026207_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023572_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026207_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023081_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023081_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395218___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394311___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016486_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026541_));
}
