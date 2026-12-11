// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_0 = 0;
    // Body
    scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___189200_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___189209_))));
    vlSelfRef.scalerv_core__DOT___189210_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183319_)) 
                                              & (IData)(scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___183319_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189180_)) 
                                                    & (IData)(scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189180_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___398215___DOT____VdfgRegularize_he7099521_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37656 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188067_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37695)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___188067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___188026_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396996___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___187999_) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___188017_)) 
              & (~ (IData)(vlSelfRef.scalerv_core__DOT___187988_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188039_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188037_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188026_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___188037_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___142385_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___187969_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___397006___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194345_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___193633_)) 
                                                 | (((~ 
                                                      (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___194262_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___194279_))) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___194333_))) 
                                                    | ((~ 
                                                        (((IData)(vlSelfRef.scalerv_core__DOT___143544_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___194295_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___403405___DOT__int_fwire_0))) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___194333_)))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156742_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157076_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183864_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194051_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___193216_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194047_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156421_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___156878_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183510_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194044_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___194040_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net37539)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156343_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___156836_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183492_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37700 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37734)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186609_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186952_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37697 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37733)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186623_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186967_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37703 = (((IData)(vlSelfRef.scalerv_core__DOT___186888_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___186845_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___143662_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186655_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186845_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186582_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186924_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183864_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37619 = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___183951_) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___186844_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___186980_))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___186635_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___097279_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194363_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___194040_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194292_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156836_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157193_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194652_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___194651_))) 
                                                   | ((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___194292_))) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194613_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___194651_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37538 = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___194047_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194289_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___194333_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156878_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157239_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37536 = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___184246_) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___090723_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___182831_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___194604_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___226836_)) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___194031_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___194289_)))) 
                                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___157057_))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___157402_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___193552_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189939_ = (((IData)(vlSelfRef.scalerv_core__DOT___185132_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189180_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net37653) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189579_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___189937_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___183912_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187286_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___186995_)) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___016094_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___187016_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___182832_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___187285_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186995_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___187016_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37537 = ((((IData)(vlSelfRef.scalerv_core__DOT___194623_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___194634_) 
                                                  | ((((IData)(vlSelfRef.scalerv_core__DOT___194396_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___194635_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194637_)) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___194636_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___194398_)))) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___194635_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___194636_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___194602_))))) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___015514_)) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___194637_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182831_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___155718_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___155729_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183970_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37598 = (1U & (
                                                   ((~ 
                                                     (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___157151_)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___157483_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___184286_)))) 
                                                    & (~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___194622_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___194603_))) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015514_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___192910_))))) 
                                                   | ((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___194637_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___194675_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___194679_) 
                                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___097280_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___403801___DOT____VdfgRegularize_he7099521_0_0)) 
                                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___097280_)) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___403801___DOT____VdfgRegularize_he7099521_0_1)) 
                                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___157151_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___403801___DOT____VdfgRegularize_he7099521_0_0)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___157151_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___403801___DOT____VdfgRegularize_he7099521_0_1))))))))) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___194634_))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___194623_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187613_ = (((IData)(vlSelfRef.scalerv_core__DOT___187599_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187602_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___187297_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___187611_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187640_ = (((IData)(vlSelfRef.scalerv_core__DOT___187602_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187630_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___187311_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___187638_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187656_ = (((IData)(vlSelfRef.scalerv_core__DOT___187602_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187646_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___187324_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___187654_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182823_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187670_ = (((IData)(vlSelfRef.scalerv_core__DOT___187602_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187660_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___187338_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___187668_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182880_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37202 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016065_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___191324_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___191323_));
    vlSelfRef.scalerv_core__DOT___191326_ = ((IData)(vlSelfRef.scalerv_core__DOT___189180_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___191324_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016065_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___187601_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___187660_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191373_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191364_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___191371_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___411307___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net43467) 
           & (IData)(vlSelfRef.scalerv_core__DOT___191364_));
    vlSelfRef.scalerv_core__DOT___426510___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net43406) 
           & (IData)(vlSelfRef.scalerv_core__DOT___191364_));
    vlSelfRef.scalerv_core__DOT___411307___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007803_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411307___DOT____VdfgRegularize_h4a015510_0_0));
    vlSelfRef.scalerv_core__DOT___426510___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003835_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426510___DOT____VdfgRegularize_h4a015510_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___405685___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___196070_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196075_));
    vlSelfRef.scalerv_core__DOT___410371___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199521_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199526_));
    vlSelfRef.scalerv_core__DOT___412235___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___200903_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200908_));
    vlSelfRef.scalerv_core__DOT___413173___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___201587_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201593_));
    vlSelfRef.scalerv_core__DOT___414126___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202318_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202323_));
    vlSelfRef.scalerv_core__DOT___415228___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203137_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203142_));
    vlSelfRef.scalerv_core__DOT___416138___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203814_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203819_));
    vlSelfRef.scalerv_core__DOT___417068___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204491_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204496_));
    vlSelfRef.scalerv_core__DOT___417414___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204745_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204750_));
    vlSelfRef.scalerv_core__DOT___419859___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41734))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206520_));
    vlSelfRef.scalerv_core__DOT___420776___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41729))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207215_));
    vlSelfRef.scalerv_core__DOT___421708___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41726))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207899_));
    vlSelfRef.scalerv_core__DOT___423724___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41717))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209411_));
    vlSelfRef.scalerv_core__DOT___424677___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41713))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210113_));
    vlSelfRef.scalerv_core__DOT___425586___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41709))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210785_));
    vlSelfRef.scalerv_core__DOT___427430___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41701))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212135_));
    vlSelfRef.scalerv_core__DOT___430167___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41690))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43388));
    vlSelfRef.scalerv_core__DOT___431998___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191364_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191371_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41681))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215463_));
    vlSelfRef.scalerv_core__DOT___405685___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009291_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405685___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410371___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008051_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410371___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412235___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007555_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412235___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413173___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007307_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413173___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414126___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007090_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414126___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415228___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006811_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415228___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416138___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006563_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416138___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417068___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006315_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417068___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417414___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006222_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417414___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419859___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005571_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419859___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420776___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005323_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420776___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421708___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005075_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421708___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423724___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004579_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423724___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424677___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004331_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424677___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425586___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004083_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425586___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427430___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003587_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427430___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430167___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002843_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430167___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431998___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002347_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431998___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___411307___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net43464) 
           & (IData)(vlSelfRef.scalerv_core__DOT___191364_));
    vlSelfRef.scalerv_core__DOT___411307___DOT__int_fwire_4 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007803_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411307___DOT____VdfgRegularize_h4a015510_0_2));
    vlSelfRef.scalerv_core__DOT___426510___DOT__int_fwire_4 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003835_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411307___DOT____VdfgRegularize_h4a015510_0_2));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183455_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___183298_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___183299_)) 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.scalerv_core__DOT___233684_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___182629_))))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182813_)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___183451_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___183453_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183426_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___183301_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___183303_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233684_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182758_)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___183421_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___183424_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37723 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185820_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185515_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185890_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184316_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190269_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___185820_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190260_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189937_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190267_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184316_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37718 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37750)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185530_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185905_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184335_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190282_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190281_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__net37750))) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___190273_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190281_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190295_ = ((IData)(vlSelfRef.scalerv_core__DOT___184355_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___190291_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___189962_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___233399_)) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___185812_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___185813_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___189180_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___190169_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191763_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___188722_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191677_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191397_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191761_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184316_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193287_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___191677_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT__net37539) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192941_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193285_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184316_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191775_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___188724_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191680_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191410_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191773_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184335_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193295_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___191680_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___193216_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192952_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184335_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193304_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___191672_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___191673_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192071_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___193219_) 
                                                    & ((((IData)(vlSelfRef.scalerv_core__DOT___038002_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___193209_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___193224_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net40329))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192962_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193302_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184355_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219465_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___192870_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015833_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192874_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192881_ = (((IData)(vlSelfRef.scalerv_core__DOT___192874_) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192130_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190583_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015833_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192880_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190244_ = ((IData)(vlSelfRef.scalerv_core__DOT___184266_) 
                                             | ((((((IData)(vlSelfRef.scalerv_core__DOT___185396_) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___081633_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___185423_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___190229_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___399258___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___233774_) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                        & ((~ 
                                                            ((((~ (IData)(vlSelfRef.scalerv_core__DOT___100537_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___142264_))) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___189982_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___399179___DOT__int_fwire_0))) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190147_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___190150_))))))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___190242_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189911_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___097279_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185488_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___142719_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___185398_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___142719_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___142802_))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___185193_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___185398_))) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___185193_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___142802_)))))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185462_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185108_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185485_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183864_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190979_ = (((IData)(vlSelfRef.scalerv_core__DOT___187285_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___189180_) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016094_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40329))) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___187274_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190888_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190589_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___190976_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___183474_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37542 = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net37733))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190897_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190554_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190945_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183424_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191003_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___187254_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190872_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___188882_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190623_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191001_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183510_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192954_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___192953_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___190872_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___192947_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192953_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190991_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___187241_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___187247_))) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___190199_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37650)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190200_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190605_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190989_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183492_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192943_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___192942_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37650)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___192936_))) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192855_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192942_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192964_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___190890_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___190891_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192071_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192840_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192585_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192962_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182987_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182944_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182975_)) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___182977_)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013809_))) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___391861___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___182950_)))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___182966_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___391865___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182681_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182985_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189152_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___182944_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189140_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188799_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189150_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186237_ = (1U & (
                                                   (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___185890_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___186234_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___182934_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net37622)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190530_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37622)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___190199_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190519_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190200_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190208_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190528_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186201_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___186141_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___032562_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___186142_))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___186188_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185863_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186199_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182823_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186184_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___186144_) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___186142_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___048086_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___186141_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___186172_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185848_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186182_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193556_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192159_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___403424___DOT__int_fwire_1) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193548_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___142879_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___193544_)))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193249_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___155683_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193576_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192174_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___403424___DOT__int_fwire_1) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193571_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___142893_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___193544_)))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193257_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___155802_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192893_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___190598_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192851_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192514_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192891_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183816_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192930_ = (((IData)(vlSelfRef.scalerv_core__DOT___182831_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___192848_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192549_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192928_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183894_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188385_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___188144_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016007_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___188372_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188013_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___188383_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183808_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___400751___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
             & (~ (IData)(vlSelfRef.scalerv_core__DOT___191692_))) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191671_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___191692_)))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___188372_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___189540_) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___188358_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___016007_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192124_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___227214_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192110_))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.scalerv_core__DOT__net44028) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___230502_)))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___119407_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___189116_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___401178___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191733_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192122_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182823_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189247_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___183053_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___233684_))) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___183289_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___233684_)))))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189236_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188867_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189245_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183035_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219444_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015949_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189120_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015949_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___189140_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015949_)) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___189236_) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189113_)) 
                                                                & (~ 
                                                                   ((~ 
                                                                     (((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___188898_))) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___188886_))) 
                                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___142178_)) 
                                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040350_)))))) 
                                                               | (((IData)(vlSelfRef.scalerv_core__DOT___189157_) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189176_) 
                                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___219437_) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219438_)) 
                                                                            | (IData)(vlSelfRef.scalerv_core__DOT___219440_))))) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___189199_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___189215_)) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___189198_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188085_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___183474_) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___188026_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___188074_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___188083_))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___187668_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___097279_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191386_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___187999_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230625_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT__net37659)))) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___189180_) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016036_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230625_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___188074_)))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191290_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190976_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___191383_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___183894_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194329_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___193610_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194298_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156615_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157012_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183816_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194336_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___193621_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194333_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___194287_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156698_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157057_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183857_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37660 = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37735)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186566_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186911_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183857_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37701 = (1U & (
                                                   (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___186596_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___186936_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___183894_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net37736)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184704_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184692_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184314_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184702_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189888_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184692_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net37693)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189519_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189886_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183816_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184723_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184711_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184334_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184721_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182985_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37471 = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___193980_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___193981_)))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___194301_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156927_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___157275_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193552_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___403467___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___226836_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___192482_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___194351_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___097280_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___403466___DOT____VdfgRegularize_he7099521_0_0)) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___097280_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___403466___DOT____VdfgRegularize_he7099521_0_1)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___156790_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___403466___DOT____VdfgRegularize_he7099521_0_0)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156790_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___403466___DOT____VdfgRegularize_he7099521_0_1))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189901_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184711_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189835_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189533_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189899_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183857_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37608 = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net37708))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net37731)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189592_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189948_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189924_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___189923_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37692)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___189923_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183494_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183319_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182924_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183491_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183492_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183397_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___182629_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___183308_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___183297_)))) 
                                                   | (~ 
                                                      (((~ (IData)(vlSelfRef.scalerv_core__DOT___097279_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___392281___DOT____VdfgRegularize_he7099521_0_0)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___392281___DOT__int_fwire_2) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182675_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___392281___DOT____VdfgRegularize_he7099521_0_0)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182675_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___392281___DOT____VdfgRegularize_he7099521_0_1))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37671 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___185919_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___185814_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___185919_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_0 = 0;
    // Body
    scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___184176_)) 
                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___184189_)) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___184193_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___033643_)))) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___183987_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___189607_))));
    vlSelfRef.scalerv_core__DOT___189608_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                              & (IData)(scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189465_)) 
                                                    & (IData)(scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189465_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___398623___DOT____VdfgRegularize_he7099521_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185517_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37687)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185140_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185515_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190210_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___190199_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net37687)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37550)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190200_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189886_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190208_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184224_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185545_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185426_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185172_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185543_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185532_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185522_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185156_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185530_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190226_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___233774_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___189982_)) 
                                                        | ((~ 
                                                            (((IData)(vlSelfRef.scalerv_core__DOT___143486_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___190153_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___190147_))) 
                                                           | (~ 
                                                              ((IData)(vlSelfRef.scalerv_core__DOT__net38849) 
                                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___142262_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___189979_))))))))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___189155_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___185522_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189899_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190224_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184246_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_1 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___190179_) 
             & ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                | (IData)(vlSelfRef.scalerv_core__DOT___016239_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___189540_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190193_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185473_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___185409_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185462_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185090_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185471_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183857_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185457_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___183816_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___185454_))) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___185073_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37688)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___185407_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191016_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___187283_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190893_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190642_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191013_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183528_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37543 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190931_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__net37734))) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___190899_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190931_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37603 = (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___190882_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190570_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___190961_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183453_))));
    vlSelfRef.scalerv_core__DOT___190965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net37648)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net37603))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192573_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___227246_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192466_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192071_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190273_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192182_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192571_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183510_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193625_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227246_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192466_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193621_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193293_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___156421_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182985_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182882_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182838_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182869_)) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___182871_)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013811_))) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___391753___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___182844_)))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___182860_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___391757___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182681_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182880_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182632_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___182695_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___410670___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182632_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182695_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199804_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199807_));
    vlSelfRef.scalerv_core__DOT___414590___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182632_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182695_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202732_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202735_));
    vlSelfRef.scalerv_core__DOT___419206___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182632_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182695_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41737))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206111_));
    vlSelfRef.scalerv_core__DOT___421988___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182632_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182695_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41724))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208149_));
    vlSelfRef.scalerv_core__DOT___425886___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182632_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182695_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41707))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211055_));
    vlSelfRef.scalerv_core__DOT___410670___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007976_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410670___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414590___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006984_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414590___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419206___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005744_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419206___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421988___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005000_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421988___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425886___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004008_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425886___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182781_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___182824_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___410678___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182781_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182824_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199804_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199807_));
    vlSelfRef.scalerv_core__DOT___414598___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182781_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182824_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202732_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202735_));
    vlSelfRef.scalerv_core__DOT___415525___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182781_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182824_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203408_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203414_));
    vlSelfRef.scalerv_core__DOT___421996___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182781_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182824_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41724))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208149_));
    vlSelfRef.scalerv_core__DOT___425894___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___182781_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___182824_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41707))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211055_));
    vlSelfRef.scalerv_core__DOT___410678___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007974_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410678___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414598___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006982_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414598___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415525___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006734_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415525___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421996___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004998_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421996___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425894___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004006_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425894___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182773_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___182631_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___182724_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182627_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___182722_))))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182758_)) 
                                                      | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                                & (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182760_)) 
                                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___013813_))) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___391642___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___182733_)))) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___182749_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___391646___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___182681_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___182771_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___182889_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182924_)) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___182926_)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013810_))) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___391809___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___182896_)))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___182915_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___391813___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182681_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189131_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___182889_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189120_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188786_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189129_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186155_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186145_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185835_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186153_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190573_ = (((IData)(vlSelfRef.scalerv_core__DOT___186260_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___186261_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___189540_))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___190571_))) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190564_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___190571_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37599 = (((IData)(vlSelfRef.scalerv_core__DOT___182831_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___192140_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191746_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192147_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182880_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193986_ = ((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192847_) 
                                                    | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___192852_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___015659_))) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192866_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___015659_)))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___142243_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___401921___DOT__int_fwire_0))))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___193966_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015572_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193983_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193592_ = (((IData)(vlSelfRef.scalerv_core__DOT___193580_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___193584_)) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___193587_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___193588_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___193589_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192910_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193267_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___156065_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___182823_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194317_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015601_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___193633_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___193325_))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___193609_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___193620_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___193544_)) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___403419___DOT__int_fwire_1) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___193620_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___193619_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___194309_)))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___193584_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___193597_) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193548_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___403422___DOT____VdfgRegularize_he7099521_0_0)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193548_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___403422___DOT____VdfgRegularize_he7099521_0_1)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193571_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___403422___DOT____VdfgRegularize_he7099521_0_0)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193571_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___403422___DOT____VdfgRegularize_he7099521_0_1))))))) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015601_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___194315_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192169_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___189471_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192159_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191761_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192167_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192185_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___189468_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192174_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191773_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192182_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182985_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192203_ = ((IData)(vlSelfRef.scalerv_core__DOT___183035_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192195_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___191786_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___182831_) 
                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net38852)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___192108_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192108_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___039304_)))) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT__net38852) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___239845_))) 
                                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___227214_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___191821_))))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189464_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___192130_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186879_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186654_)) 
                                                 | (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___395819___DOT__int_fwire_0) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___016123_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186535_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186877_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183808_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37652 = ((IData)(vlSelfRef.scalerv_core__DOT___395819___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___016123_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37736)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___189540_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184652_ = ((IData)(vlSelfRef.scalerv_core__DOT___182771_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184647_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___184258_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___184603_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___184650_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183953_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183769_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183527_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183950_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183914_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183789_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183491_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183911_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183936_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183792_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183509_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183933_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194305_ = ((IData)(vlSelfRef.scalerv_core__DOT___182831_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___194303_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015543_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___194293_)))));
    vlSelfRef.scalerv_core__DOT___194381_ = ((IData)(vlSelfRef.scalerv_core__DOT___192910_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___194303_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015543_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___226836_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___194351_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37578 = ((((IData)(vlSelfRef.scalerv_core__DOT___229631_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___191035_)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___191298_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___015775_))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191316_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015775_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189178_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193242_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___191298_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___191316_))) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___015775_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___191290_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192130_))) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192879_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___192974_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___183970_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015630_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___192993_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___402327___DOT____VdfgRegularize_h7e4a0fdf_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183530_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183293_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183025_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183527_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183528_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183512_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183317_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182975_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183509_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183510_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189227_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___183317_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189216_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188853_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189225_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182985_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183476_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183312_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182869_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183473_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183474_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37676 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185869_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185500_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185877_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184286_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37681 = ((IData)(vlSelfRef.scalerv_core__DOT___184246_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___185848_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___185471_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___394734___DOT__int_fwire_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37685 = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185827_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185454_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185835_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184224_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394801___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184628_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net37727))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___184633_));
    vlSelfRef.scalerv_core__DOT___404108___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___194825_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___194830_));
    vlSelfRef.scalerv_core__DOT___405227___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___195726_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195731_));
    vlSelfRef.scalerv_core__DOT___406181___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___196434_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196439_));
    vlSelfRef.scalerv_core__DOT___407120___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___197123_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197128_));
    vlSelfRef.scalerv_core__DOT___408079___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___197795_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197801_));
    vlSelfRef.scalerv_core__DOT___408998___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___198506_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198512_));
    vlSelfRef.scalerv_core__DOT___409928___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199190_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199195_));
    vlSelfRef.scalerv_core__DOT___410874___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199885_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199890_));
    vlSelfRef.scalerv_core__DOT___411816___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___200582_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200587_));
    vlSelfRef.scalerv_core__DOT___412733___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___201229_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201234_));
    vlSelfRef.scalerv_core__DOT___413591___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___201865_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201870_));
    vlSelfRef.scalerv_core__DOT___414790___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202810_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43450));
    vlSelfRef.scalerv_core__DOT___415719___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203491_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43446));
    vlSelfRef.scalerv_core__DOT___416641___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204163_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43442));
    vlSelfRef.scalerv_core__DOT___417919___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___205102_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205107_));
    vlSelfRef.scalerv_core__DOT___418483___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT___205513_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205518_));
    vlSelfRef.scalerv_core__DOT___419406___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41539))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206193_));
    vlSelfRef.scalerv_core__DOT___420351___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41535))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206891_));
    vlSelfRef.scalerv_core__DOT___421282___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41531))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207571_));
    vlSelfRef.scalerv_core__DOT___422209___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41523))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42268));
    vlSelfRef.scalerv_core__DOT___423190___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41518))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208961_));
    vlSelfRef.scalerv_core__DOT___424245___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41513))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209790_));
    vlSelfRef.scalerv_core__DOT___425164___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41508))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210462_));
    vlSelfRef.scalerv_core__DOT___426086___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41502))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211136_));
    vlSelfRef.scalerv_core__DOT___427006___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41497))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211788_));
    vlSelfRef.scalerv_core__DOT___427907___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41493))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212461_));
    vlSelfRef.scalerv_core__DOT___428824___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41488))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213130_));
    vlSelfRef.scalerv_core__DOT___429750___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41483))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213809_));
    vlSelfRef.scalerv_core__DOT___430662___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41478))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214474_));
    vlSelfRef.scalerv_core__DOT___431577___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41472))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215118_));
    vlSelfRef.scalerv_core__DOT___432470___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___185864_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37727) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41466))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215784_));
    vlSelfRef.scalerv_core__DOT___394801___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009903_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___394801___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404108___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009655_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404108___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___405227___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009407_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405227___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___406181___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009159_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406181___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407120___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008911_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407120___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408079___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008663_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408079___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408998___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008415_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408998___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409928___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008167_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409928___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410874___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007919_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410874___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411816___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007671_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411816___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412733___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007423_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412733___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413591___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007206_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413591___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414790___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006927_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414790___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415719___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006679_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415719___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416641___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006431_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416641___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417919___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006090_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417919___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418483___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005935_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418483___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419406___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005687_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419406___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420351___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005439_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420351___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421282___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005191_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421282___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422209___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004943_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422209___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423190___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004695_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423190___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424245___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004447_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424245___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425164___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004199_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425164___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426086___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003951_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426086___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427006___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003703_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427006___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427907___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003455_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427907___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428824___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003207_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428824___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429750___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002959_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429750___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430662___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002711_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430662___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431577___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002463_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431577___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432470___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002215_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432470___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___072556_ = (((IData)(vlSelfRef.scalerv_core__DOT___184340_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___207483_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___207490_) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005218_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net41728))) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT__net41728))))));
    vlSelfRef.scalerv_core__DOT___073548_ = (((IData)(vlSelfRef.scalerv_core__DOT___184340_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___210374_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___210381_) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004226_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net41711))) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT__net41711))))));
    vlSelfRef.scalerv_core__DOT___405125___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___195645_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195650_));
    vlSelfRef.scalerv_core__DOT___408897___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___198426_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198431_));
    vlSelfRef.scalerv_core__DOT___409830___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199109_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199114_));
    vlSelfRef.scalerv_core__DOT___410769___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199804_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199807_));
    vlSelfRef.scalerv_core__DOT___414576___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202623_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202628_));
    vlSelfRef.scalerv_core__DOT___414690___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202732_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202735_));
    vlSelfRef.scalerv_core__DOT___415619___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203408_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203414_));
    vlSelfRef.scalerv_core__DOT___416539___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204088_));
    vlSelfRef.scalerv_core__DOT___417819___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___205020_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205025_));
    vlSelfRef.scalerv_core__DOT___419307___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41737))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206111_));
    vlSelfRef.scalerv_core__DOT___422089___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41724))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208149_));
    vlSelfRef.scalerv_core__DOT___423068___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41719))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208857_));
    vlSelfRef.scalerv_core__DOT___424144___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41715))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209710_));
    vlSelfRef.scalerv_core__DOT___425986___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41707))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211055_));
    vlSelfRef.scalerv_core__DOT___426887___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41703))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211709_));
    vlSelfRef.scalerv_core__DOT___431457___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___184342_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___184356_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41684))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215039_));
    vlSelfRef.scalerv_core__DOT___405125___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009434_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405125___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408897___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008442_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408897___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409830___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008194_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409830___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410769___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007946_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410769___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414576___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006985_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414576___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414690___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006954_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414690___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415619___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006706_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415619___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416539___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006458_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416539___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417819___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006117_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417819___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419307___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005714_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419307___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422089___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004970_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422089___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423068___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004722_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423068___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424144___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004474_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424144___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425986___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003978_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425986___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426887___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003730_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426887___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431457___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002490_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431457___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_880 = ((IData)(vlSelfRef.scalerv_core__DOT___194814_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___184342_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___184356_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184239_ = ((IData)(vlSelfRef.scalerv_core__DOT___184224_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184235_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___183833_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___184190_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___037293_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___184189_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___393138___DOT__int_fwire_0))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___393139___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184281_ = ((IData)(vlSelfRef.scalerv_core__DOT___184266_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184276_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___183874_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((((IData)(vlSelfRef.scalerv_core__DOT___033637_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___184189_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___393138___DOT__int_fwire_0)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___183972_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___184202_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___183987_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___393139___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184261_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___184194_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___183972_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___143390_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___184189_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___184201_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___183987_))))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___184246_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___184258_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___183856_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___097279_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184318_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184211_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183911_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184314_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184316_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189581_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184211_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189471_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189208_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189579_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183492_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184337_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184215_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183933_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184334_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184335_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189595_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184215_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189468_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189225_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189592_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183510_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191709_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___188363_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191662_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191346_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191707_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184224_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191721_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___188362_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191668_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191358_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191719_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184246_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191748_ = (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___191664_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191383_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191746_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184286_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193273_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015746_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___191664_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192130_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191735_ = (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___191666_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___191370_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___191733_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184266_))));
    vlSelfRef.scalerv_core__DOT___195403_ = ((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___191735_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191788_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191787_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191674_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191787_)))));
    vlSelfRef.scalerv_core__DOT___191789_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___082374_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___188754_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___400841___DOT____VdfgRegularize_h7e4a0fdf_0_0)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189180_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___230539_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191788_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185502_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37645)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185124_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___185500_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183894_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___190179_) 
            & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37687)) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___185411_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___185420_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___185423_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___185425_))) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___185424_)) 
                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___185425_)))))))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190193_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___399957___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___190901_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___190917_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192587_ = (1U & (
                                                   (~ 
                                                    ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192577_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___192223_))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net44028) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___230371_) 
                                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___190147_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___190166_))) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___190167_)))))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___149719_))) 
                                                   | (~ 
                                                      (((~ (IData)(vlSelfRef.scalerv_core__DOT___097279_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___401663___DOT____VdfgRegularize_he7099521_0_0)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___395589___DOT__int_fwire_2) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___192195_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___401663___DOT____VdfgRegularize_he7099521_0_0)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192195_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___395589___DOT____VdfgRegularize_he7099521_0_1))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193638_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193637_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192577_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___193325_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___193633_))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193637_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192526_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___227246_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                     & (((IData)(vlSelfRef.scalerv_core__DOT___192456_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192453_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___192459_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192071_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net37731)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192103_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192524_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183424_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192553_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___192550_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___192482_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192550_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___192545_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190175_)) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___192130_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37604)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015862_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192540_ = ((IData)(vlSelfRef.scalerv_core__DOT___183453_) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230470_)) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___189833_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___189838_)) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___189839_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___192130_)))) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___192460_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___058878_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192456_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___401540___DOT__int_fwire_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___401607___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___192538_))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___192122_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___097279_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189170_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___182994_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___189155_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___189157_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___142178_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___189113_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___188886_))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___188882_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___188812_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189168_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182823_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183037_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182994_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183025_)) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___183027_)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013808_))) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___391912___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___183000_)))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___183015_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___391916___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182681_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183035_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186219_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186208_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185877_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186216_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182880_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___186208_) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016181_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___189180_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___219468_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189535_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___183792_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___189475_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189510_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189150_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189533_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183424_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189521_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___183789_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___189476_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189510_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189129_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189519_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183395_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189553_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___183453_) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___183551_)) 
                                                        | (~ 
                                                           ((~ 
                                                             ((~ (IData)(vlSelfRef.scalerv_core__DOT___105669_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___183764_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105669_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___142712_)))))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___398552___DOT____VdfgRegularize_h7e4a0fdf_0_0)) 
                                                      | ((~ 
                                                          ((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189473_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___189543_))))) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___189551_))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___189168_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___097279_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184743_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184733_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184354_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184741_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183035_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189913_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184733_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___188882_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net37691)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189551_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___189911_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183864_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184621_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184604_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184235_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184618_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182694_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184667_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184657_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184276_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184665_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182823_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184684_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184672_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___184297_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184682_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182880_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183837_ = ((IData)(vlSelfRef.scalerv_core__DOT___183816_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___183833_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___183393_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___053309_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___183772_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___392729___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183878_ = ((IData)(vlSelfRef.scalerv_core__DOT___183864_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___183874_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___183451_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___053987_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___183772_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___392772___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183375_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016384_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___183321_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___183314_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183360_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183370_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183373_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189193_ = (((IData)(vlSelfRef.scalerv_core__DOT___189177_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___183321_) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016384_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___183312_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189180_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___188829_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___189191_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___182880_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37546 = (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37604)) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___185869_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016210_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___189180_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185822_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189922_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___190254_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___184286_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184300_ = ((IData)(vlSelfRef.scalerv_core__DOT___184286_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___184297_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___183893_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097279_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___184196_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___184199_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___182832_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192564_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___227246_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT__net40329) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___192452_))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192071_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___190260_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192167_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192562_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183492_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193614_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & ((~ 
                                                  ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___193610_)))) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40329)) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___227246_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___192452_))))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193285_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___156343_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___182934_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192516_ = (((IData)(vlSelfRef.scalerv_core__DOT___150536_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT__net37653) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192071_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___192472_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192082_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192514_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183395_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37201 = ((IData)(vlSelfRef.scalerv_core__DOT___219382_) 
                                             | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001392_)) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___219414_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___436612___DOT____VdfgRegularize_h7e4a0fdf_0_0)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___182633_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___183370_)) 
                                                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___183330_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___436614___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___183345_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___436619___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___182681_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186272_ = (((IData)(vlSelfRef.scalerv_core__DOT___186262_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185918_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___186270_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183035_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192132_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___015920_)) 
                                               & (((IData)(vlSelfRef.scalerv_core__DOT___189477_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___189543_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___189472_))) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___189474_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___189543_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192130_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219408_ = (((IData)(vlSelfRef.scalerv_core__DOT___189867_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189873_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183859_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183777_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183421_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183856_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183857_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183896_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183779_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183473_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183893_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183894_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___393119___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___393119___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___393119___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___183971_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___183989_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___184200_) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___184207_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___184216_))))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016326_)) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___183971_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___183989_))));
    vlSelfRef.scalerv_core__DOT___184219_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___183971_)) 
                                             & (IData)(scalerv_core__DOT___393119___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37469)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___219468_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_810 = ((
                                                   ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016326_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___184200_)) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016326_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___184207_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016326_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___184216_)))) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___184196_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___184199_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___189559_)))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___189561_)) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___189191_)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___189568_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___183474_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189875_ = (((IData)(vlSelfRef.scalerv_core__DOT___189178_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___015891_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___189855_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___189633_))) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___189496_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___189864_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___183808_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016297_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___398890___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016297_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___398890___DOT____VdfgRegularize_he7099521_0_1)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___184672_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___398890___DOT____VdfgRegularize_he7099521_0_0) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___398890___DOT____VdfgRegularize_he7099521_0_1)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183810_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016355_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___183794_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___183780_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183360_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___183806_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183808_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193600_ = (((IData)(vlSelfRef.scalerv_core__DOT___192910_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___192545_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015688_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___192481_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___193580_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193597_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___193277_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___156224_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___182880_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192504_ = ((IData)(vlSelfRef.scalerv_core__DOT___183373_) 
                                             | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___015891_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net37692)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___401555___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___015688_)) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.scalerv_core__DOT___227245_) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192225_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___192207_))))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___401554___DOT____VdfgRegularize_h7e4a0fdf_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___192499_))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___192502_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___097279_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219401_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___219399_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016181_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net41461)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___219399_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41461)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___016181_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185443_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___185437_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___185441_))) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT__net37645) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT__net37687) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___185411_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___185420_))) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___185426_) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___394361___DOT__int_fwire_0) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___185437_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37642 = (((IData)(vlSelfRef.scalerv_core__DOT___185561_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185579_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___185561_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___185822_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___185578_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___185579_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___185822_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189501_ = ((IData)(vlSelfRef.scalerv_core__DOT___183373_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___189472_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___189477_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___398487___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___016355_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40329))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___183779_)) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___189180_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___183794_))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___189496_))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___189499_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___097279_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___234548_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037552_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___012748_)) 
                                             & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___060276_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012740_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___254472___DOT__int_fwire_0) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012740_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___060276_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060276_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___012740_))))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___037554_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___037587_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___038245_) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___012741_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___059717_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059717_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___012741_))) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___037551_) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___059698_) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___059701_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___059716_))))))))) 
                                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037549_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___012747_)) 
                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___038243_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___012746_)) 
                                                        & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037585_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___012745_)) 
                                                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059696_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___012744_)) 
                                                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059699_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___012743_)) 
                                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059714_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___012742_)) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___059716_) 
                                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059717_)) 
                                                                              | (IData)(vlSelfRef.scalerv_core__DOT___012741_)))) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___059701_))) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___059698_))) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___037587_))) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___038245_))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037551_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037554_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___263704___DOT__int_fwire_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___049963_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___012679_)) 
           & ((((IData)(vlSelfRef.scalerv_core__DOT___012678_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___086388_)) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045268_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___012677_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045965_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___012676_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047491_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___012675_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___050780_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___012674_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043876_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___012673_)) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___263697___DOT__int_fwire_0) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012673_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043876_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043876_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___012673_))))) 
                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012674_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___050780_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050780_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___012674_))))) 
                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012675_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___047491_)) 
                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047491_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___012675_))))) 
                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012676_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___045965_)) 
                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045965_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___012676_))))) 
                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012677_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___045268_)) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045268_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___012677_))))) 
                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___086388_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___012678_))) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___012678_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___086388_))))) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012679_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___049963_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049963_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012679_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___246153___DOT__int_fwire_0 
        = ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___011676_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___049514_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049514_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___011676_))) 
             | (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___011667_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___036414_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036414_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___011667_))) 
                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011666_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___033577_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033577_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___011666_))) 
                       | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011665_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___042725_)) 
                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042725_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___011665_))) 
                           | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011664_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___046344_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046344_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___011664_))) 
                               | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011663_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033298_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033298_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___011663_))) 
                                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011662_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___033348_)) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033348_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___011662_))) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___033349_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___246136___DOT__int_fwire_0))) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___033299_))) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___046345_))) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___042726_))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___033578_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___036415_)) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___047895_) 
                    | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011668_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___056332_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056332_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___011668_))) 
                       | ((IData)(vlSelfRef.scalerv_core__DOT___038137_) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___036429_) 
                             | ((IData)(vlSelfRef.scalerv_core__DOT___043045_) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___033613_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029471_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___056525_))))))))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___246151___DOT____VdfgRegularize_h469bbfae_0_0))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___049515_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044193_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048658_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011592_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048656_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048656_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011592_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051035_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011589_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051033_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051033_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011589_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001194_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001194_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043417_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011590_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043415_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043415_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011590_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044127_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011588_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044125_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044125_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011588_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044130_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044128_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044128_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011587_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044807_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011591_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044805_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044805_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011591_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045552_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011584_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045550_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045550_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011584_)));
    vlSelfRef.scalerv_core__DOT___045551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045550_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011584_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048652_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011581_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048650_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048650_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011581_)));
    vlSelfRef.scalerv_core__DOT___048651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048650_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011581_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048649_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011582_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048647_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048647_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011582_)));
    vlSelfRef.scalerv_core__DOT___048648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048647_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011582_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011579_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049456_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049456_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011579_)));
    vlSelfRef.scalerv_core__DOT___049457_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049456_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011579_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011585_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046987_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046987_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011585_)));
    vlSelfRef.scalerv_core__DOT___046988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046987_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011585_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046984_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011580_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046982_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046982_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011580_)));
    vlSelfRef.scalerv_core__DOT___046983_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046982_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011580_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011583_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050240_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050240_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011583_)));
    vlSelfRef.scalerv_core__DOT___050241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050240_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011583_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257534___DOT__int_fwire_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___044852_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___011569_)) 
                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047795_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___011568_)) 
                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043403_)) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___011567_)) 
                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___051027_)) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___011566_)) 
                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___051030_)) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___011565_)) 
                                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044122_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___011564_)) 
                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048653_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___011563_)) 
                                         & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___046985_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___046986_)))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011563_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048653_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048653_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011563_))))) 
                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011564_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___044122_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044122_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___011564_))))) 
                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011565_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___051030_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051030_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___011565_))))) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011566_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___051027_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051027_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___011566_))))) 
                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011567_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___043403_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043403_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___011567_))))) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011568_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___047795_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047795_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___011568_))))) 
                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011569_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___044852_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044852_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___011569_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37534 = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___226836_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___194031_) 
                                                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_868)))) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___015001_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT__net43550)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___403785___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194035_ = (((IData)(vlSelfRef.scalerv_core__DOT___193240_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___015630_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___193235_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___194031_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___194034_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___398989___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189504_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net37605))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___189134_));
    vlSelfRef.scalerv_core__DOT___407452___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197390_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197382_));
    vlSelfRef.scalerv_core__DOT___408413___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198102_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198093_));
    vlSelfRef.scalerv_core__DOT___411206___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200152_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200144_));
    vlSelfRef.scalerv_core__DOT___412138___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200837_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200826_));
    vlSelfRef.scalerv_core__DOT___415117___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203068_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203061_));
    vlSelfRef.scalerv_core__DOT___430071___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37605)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214048_));
    vlSelfRef.scalerv_core__DOT___398989___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009814_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___398989___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407452___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008822_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407452___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408413___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008574_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408413___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411206___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007830_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411206___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412138___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007582_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412138___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415117___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006838_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415117___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430071___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002870_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430071___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___403118___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193603_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___194013_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___193564_));
    vlSelfRef.scalerv_core__DOT___404922___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195553_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195539_));
    vlSelfRef.scalerv_core__DOT___405893___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196278_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196269_));
    vlSelfRef.scalerv_core__DOT___406813___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196943_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196934_));
    vlSelfRef.scalerv_core__DOT___407753___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197647_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197632_));
    vlSelfRef.scalerv_core__DOT___408710___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198357_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198342_));
    vlSelfRef.scalerv_core__DOT___409643___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199036_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199028_));
    vlSelfRef.scalerv_core__DOT___410577___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199722_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199714_));
    vlSelfRef.scalerv_core__DOT___411516___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200419_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200397_));
    vlSelfRef.scalerv_core__DOT___412426___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___201080_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201067_));
    vlSelfRef.scalerv_core__DOT___413380___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___201774_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201766_));
    vlSelfRef.scalerv_core__DOT___414359___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202541_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202530_));
    vlSelfRef.scalerv_core__DOT___415431___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203336_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42328));
    vlSelfRef.scalerv_core__DOT___416336___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203988_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203978_));
    vlSelfRef.scalerv_core__DOT___417258___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204671_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204658_));
    vlSelfRef.scalerv_core__DOT___417632___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204947_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204939_));
    vlSelfRef.scalerv_core__DOT___419122___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206035_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206027_));
    vlSelfRef.scalerv_core__DOT___420071___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206736_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206728_));
    vlSelfRef.scalerv_core__DOT___420979___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207400_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207382_));
    vlSelfRef.scalerv_core__DOT___421899___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208067_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208059_));
    vlSelfRef.scalerv_core__DOT___422849___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208757_));
    vlSelfRef.scalerv_core__DOT___423950___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209629_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209612_));
    vlSelfRef.scalerv_core__DOT___424879___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210303_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210296_));
    vlSelfRef.scalerv_core__DOT___425784___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210955_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42237));
    vlSelfRef.scalerv_core__DOT___426701___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211636_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211622_));
    vlSelfRef.scalerv_core__DOT___427623___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212303_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212295_));
    vlSelfRef.scalerv_core__DOT___428542___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212974_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212966_));
    vlSelfRef.scalerv_core__DOT___429465___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213655_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213640_));
    vlSelfRef.scalerv_core__DOT___430366___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214298_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214289_));
    vlSelfRef.scalerv_core__DOT___431272___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214960_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214953_));
    vlSelfRef.scalerv_core__DOT___432188___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215628_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42190));
    vlSelfRef.scalerv_core__DOT___433083___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194013_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___216281_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43375));
    vlSelfRef.scalerv_core__DOT___403118___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009735_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___403118___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404922___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009487_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404922___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___405893___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009239_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405893___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___406813___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008991_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406813___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407753___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008743_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407753___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408710___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008495_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408710___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409643___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008247_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409643___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410577___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007999_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410577___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411516___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007751_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411516___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412426___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007503_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412426___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413380___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007255_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413380___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414359___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007038_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414359___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415431___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006759_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415431___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416336___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006511_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416336___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417258___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006263_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417258___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417632___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006170_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417632___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419122___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005767_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419122___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420071___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005519_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420071___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420979___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005271_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420979___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421899___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005023_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421899___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422849___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004775_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422849___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423950___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004527_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423950___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424879___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004279_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424879___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425784___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004031_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425784___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426701___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003783_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426701___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427623___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003535_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427623___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428542___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003287_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428542___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429465___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003039_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429465___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430366___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002791_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430366___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431272___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002543_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431272___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432188___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002295_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432188___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___433083___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002047_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___433083___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___397037___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188025_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net37616))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___187620_));
    vlSelfRef.scalerv_core__DOT___404331___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195101_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195061_));
    vlSelfRef.scalerv_core__DOT___405397___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195920_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195899_));
    vlSelfRef.scalerv_core__DOT___406350___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196624_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196600_));
    vlSelfRef.scalerv_core__DOT___407294___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197296_));
    vlSelfRef.scalerv_core__DOT___408253___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198028_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198010_));
    vlSelfRef.scalerv_core__DOT___409173___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198704_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198676_));
    vlSelfRef.scalerv_core__DOT___410099___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199382_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199358_));
    vlSelfRef.scalerv_core__DOT___411048___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200078_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200061_));
    vlSelfRef.scalerv_core__DOT___411982___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200746_));
    vlSelfRef.scalerv_core__DOT___412911___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___201448_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201428_));
    vlSelfRef.scalerv_core__DOT___413795___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202117_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202088_));
    vlSelfRef.scalerv_core__DOT___414959___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202997_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43448));
    vlSelfRef.scalerv_core__DOT___415883___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203674_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43444));
    vlSelfRef.scalerv_core__DOT___416806___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204353_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43440));
    vlSelfRef.scalerv_core__DOT___418086___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205292_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205269_));
    vlSelfRef.scalerv_core__DOT___418657___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205702_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205678_));
    vlSelfRef.scalerv_core__DOT___419574___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206372_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206354_));
    vlSelfRef.scalerv_core__DOT___420517___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207071_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207049_));
    vlSelfRef.scalerv_core__DOT___421449___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207756_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207733_));
    vlSelfRef.scalerv_core__DOT___422385___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208438_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208421_));
    vlSelfRef.scalerv_core__DOT___423400___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209211_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209176_));
    vlSelfRef.scalerv_core__DOT___424410___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209973_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209951_));
    vlSelfRef.scalerv_core__DOT___425329___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210644_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210622_));
    vlSelfRef.scalerv_core__DOT___426254___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43403));
    vlSelfRef.scalerv_core__DOT___427175___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211994_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43399));
    vlSelfRef.scalerv_core__DOT___428080___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212650_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43395));
    vlSelfRef.scalerv_core__DOT___428992___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213314_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213293_));
    vlSelfRef.scalerv_core__DOT___429915___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213985_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213968_));
    vlSelfRef.scalerv_core__DOT___430827___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214653_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43383));
    vlSelfRef.scalerv_core__DOT___431745___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215324_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43378));
    vlSelfRef.scalerv_core__DOT___432635___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37616)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215965_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215944_));
    vlSelfRef.scalerv_core__DOT___397037___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009858_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___397037___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404331___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009610_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404331___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___405397___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009362_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405397___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___406350___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009114_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406350___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407294___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008866_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407294___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408253___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008618_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408253___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409173___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008370_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409173___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410099___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008122_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410099___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411048___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007874_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411048___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411982___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007626_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411982___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412911___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007378_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412911___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413795___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007161_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413795___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414959___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006882_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414959___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415883___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006634_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415883___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416806___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006386_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416806___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418086___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006045_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418086___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418657___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005890_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418657___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419574___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005642_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419574___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420517___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005394_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420517___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421449___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005146_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421449___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422385___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004898_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422385___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423400___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004650_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423400___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424410___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004402_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424410___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425329___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004154_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425329___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426254___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003906_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426254___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427175___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003658_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427175___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428080___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003410_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428080___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428992___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003162_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428992___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429915___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002914_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429915___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430827___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002666_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430827___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431745___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002418_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431745___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432635___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002170_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432635___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___431628___DOT__int_fwire_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___124775_) 
                     & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1046) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_919)))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___002451_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT__net41185)) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___215216_)))));
    vlSelfRef.scalerv_core__DOT___409048___DOT__int_fwire_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___124775_) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___158555_) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_919))))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___008403_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___198589_)) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___198586_)))));
    vlSelfRef.scalerv_core__DOT___416689___DOT__int_fwire_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___124775_) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___158201_) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_919))))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___006419_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___204246_)) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___204244_)))));
    vlSelfRef.scalerv_core__DOT___424292___DOT__int_fwire_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___124775_) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___157823_) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_919))))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___004435_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT__net41197)) 
                       | (IData)(vlSelfRef.scalerv_core__DOT__net42251)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194855_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___194825_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___404018___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___195751_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___195726_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___405162___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___196457_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___196434_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___406116___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___197145_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___197123_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___407052___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___197828_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___197795_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___407983___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___198530_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___198506_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___408933___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___199213_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___199190_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___409864___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___199908_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___199885_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___410807___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___200605_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___200582_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___411752___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___201257_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___201229_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___412652___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___201896_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___201865_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___413508___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___202834_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___202810_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___414725___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___203516_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___203491_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___415655___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___204188_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___204163_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___416575___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___205127_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___205102_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___417855___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___205535_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___205513_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___418418___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___206210_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41539)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___419341___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___206908_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41535)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___420287___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___207589_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41531)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___421216___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___208254_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41523)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___422129___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___208984_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41518)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___423107___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___209809_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41513)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___424180___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___210480_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41508)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___425099___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___211153_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41502)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___426020___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___211812_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41497)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___426927___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___212478_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41493)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___427841___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___213147_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41488)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___428758___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___213826_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41483)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___429685___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___214491_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41478)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___430598___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___215141_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41472)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___431496___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___215801_ = (((IData)(vlSelfRef.scalerv_core__DOT___185059_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41466)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___432404___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___403125___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193603_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___194020_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___193564_));
    vlSelfRef.scalerv_core__DOT___407756___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197647_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197632_));
    vlSelfRef.scalerv_core__DOT___411520___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200419_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200397_));
    vlSelfRef.scalerv_core__DOT___415434___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203336_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42328));
    vlSelfRef.scalerv_core__DOT___419125___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206035_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206027_));
    vlSelfRef.scalerv_core__DOT___422852___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208757_));
    vlSelfRef.scalerv_core__DOT___426704___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211636_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211622_));
    vlSelfRef.scalerv_core__DOT___430370___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___194020_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214298_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214289_));
    vlSelfRef.scalerv_core__DOT___403125___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009734_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___403125___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407756___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008742_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407756___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411520___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007750_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411520___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415434___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006758_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415434___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419125___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005766_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419125___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422852___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004774_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422852___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426704___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003782_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426704___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430370___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002790_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430370___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___407393___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197390_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197382_));
    vlSelfRef.scalerv_core__DOT___408350___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198102_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198093_));
    vlSelfRef.scalerv_core__DOT___411147___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200152_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200144_));
    vlSelfRef.scalerv_core__DOT___412077___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200837_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200826_));
    vlSelfRef.scalerv_core__DOT___418768___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205792_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205782_));
    vlSelfRef.scalerv_core__DOT___422481___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189210_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208511_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208503_));
    vlSelfRef.scalerv_core__DOT___407393___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008840_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407393___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408350___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008592_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408350___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411147___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007848_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411147___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412077___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007600_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412077___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418768___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005864_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418768___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422481___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004872_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422481___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___397053___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188025_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net37656))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___187620_));
    vlSelfRef.scalerv_core__DOT___404335___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195101_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195061_));
    vlSelfRef.scalerv_core__DOT___407297___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197296_));
    vlSelfRef.scalerv_core__DOT___411051___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200078_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200061_));
    vlSelfRef.scalerv_core__DOT___411985___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200746_));
    vlSelfRef.scalerv_core__DOT___414962___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202997_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43448));
    vlSelfRef.scalerv_core__DOT___418660___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205702_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205678_));
    vlSelfRef.scalerv_core__DOT___419577___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206372_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206354_));
    vlSelfRef.scalerv_core__DOT___422388___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208438_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208421_));
    vlSelfRef.scalerv_core__DOT___426257___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43403));
    vlSelfRef.scalerv_core__DOT___429918___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213985_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213968_));
    vlSelfRef.scalerv_core__DOT___430831___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37656)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214653_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43383));
    vlSelfRef.scalerv_core__DOT___397053___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009857_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___397053___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404335___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009609_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404335___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407297___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008865_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407297___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411051___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007873_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411051___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411985___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007625_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411985___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414962___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006881_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414962___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418660___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005889_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418660___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419577___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005641_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419577___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422388___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004897_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422388___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426257___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003905_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426257___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429918___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002913_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429918___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430831___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002665_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430831___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188022_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___230625_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT__net37659)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___396996___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelfRef.scalerv_core__DOT___016036_)) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___188017_) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___187988_)))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___188017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___397020___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188025_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___188039_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___187620_));
    vlSelfRef.scalerv_core__DOT___407289___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197296_));
    vlSelfRef.scalerv_core__DOT___408248___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198028_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198010_));
    vlSelfRef.scalerv_core__DOT___411044___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200078_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200061_));
    vlSelfRef.scalerv_core__DOT___411977___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200746_));
    vlSelfRef.scalerv_core__DOT___414954___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202997_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43448));
    vlSelfRef.scalerv_core__DOT___415879___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203674_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43444));
    vlSelfRef.scalerv_core__DOT___418651___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205702_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205678_));
    vlSelfRef.scalerv_core__DOT___419570___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206372_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206354_));
    vlSelfRef.scalerv_core__DOT___422380___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208438_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208421_));
    vlSelfRef.scalerv_core__DOT___426249___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211316_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43403));
    vlSelfRef.scalerv_core__DOT___429911___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___188039_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213985_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213968_));
    vlSelfRef.scalerv_core__DOT___397020___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009859_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___397020___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407289___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008867_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407289___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408248___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008619_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408248___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411044___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007875_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411044___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411977___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007627_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411977___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414954___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006883_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414954___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415879___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006635_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415879___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418651___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005891_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418651___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419570___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005643_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419570___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422380___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004899_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422380___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426249___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003907_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426249___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429911___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002915_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429911___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___195030_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___194944_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___404240___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___195874_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___195809_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___405332___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___196578_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___196514_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___406284___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___197272_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___197205_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___407226___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___197988_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___197923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___408190___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___198653_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___198589_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___409103___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___199334_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___199269_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___410032___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___200035_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___199971_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___410981___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___200724_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___200661_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___411918___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___201404_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___201336_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___412846___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___202058_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___201974_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___413717___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___202955_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___202892_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___414893___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___203635_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___203572_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___415821___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___204310_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___204246_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___416744___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___205247_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___205184_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___418022___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___205656_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___205593_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___418586___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___206331_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___206267_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___419509___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___207027_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___206964_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___420453___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___207710_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41200)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___421384___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___208398_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41199)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___422320___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___209147_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41198)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___423317___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___209929_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41197)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___424347___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___210600_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41195)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___425266___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___211275_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41194)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___426189___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___211950_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41193)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___427112___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___212601_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41191)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___428011___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___213270_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41190)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___428928___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___213946_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41188)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___429852___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___214610_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41187)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___430764___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___215281_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___431683___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___215922_ = (((IData)(vlSelfRef.scalerv_core__DOT___187286_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net41184)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___432572___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___403806___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___193603_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net37598))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___193564_));
    vlSelfRef.scalerv_core__DOT___407817___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197647_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197632_));
    vlSelfRef.scalerv_core__DOT___411593___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200419_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200397_));
    vlSelfRef.scalerv_core__DOT___415493___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203336_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42328));
    vlSelfRef.scalerv_core__DOT___419184___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206035_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206027_));
    vlSelfRef.scalerv_core__DOT___422922___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208764_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208757_));
    vlSelfRef.scalerv_core__DOT___426765___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211636_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211622_));
    vlSelfRef.scalerv_core__DOT___430442___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37598)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214298_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214289_));
    vlSelfRef.scalerv_core__DOT___403806___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009716_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___403806___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407817___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008724_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407817___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411593___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007732_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411593___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415493___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006740_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415493___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419184___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005748_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419184___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422922___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004756_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422922___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426765___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003764_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426765___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430442___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002772_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430442___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219567_ = (((IData)(vlSelfRef.scalerv_core__DOT___182832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net37202)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___219383_));
    vlSelfRef.scalerv_core__DOT__net37185 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___182832_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___219383_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net37202)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___219383_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___195367_ = ((IData)(vlSelfRef.scalerv_core__DOT___191326_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___191335_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___399315___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189504_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190282_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___189134_));
    vlSelfRef.scalerv_core__DOT___404579___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195216_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195201_));
    vlSelfRef.scalerv_core__DOT___407473___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197390_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197382_));
    vlSelfRef.scalerv_core__DOT___411227___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200152_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200144_));
    vlSelfRef.scalerv_core__DOT___412159___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200837_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200826_));
    vlSelfRef.scalerv_core__DOT___415138___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203068_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203061_));
    vlSelfRef.scalerv_core__DOT___418853___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205792_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205782_));
    vlSelfRef.scalerv_core__DOT___422566___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208511_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208503_));
    vlSelfRef.scalerv_core__DOT___426432___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211396_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211380_));
    vlSelfRef.scalerv_core__DOT___427354___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212089_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212052_));
    vlSelfRef.scalerv_core__DOT___430092___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214048_));
    vlSelfRef.scalerv_core__DOT___431006___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190282_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214721_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214714_));
    vlSelfRef.scalerv_core__DOT___399315___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009807_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___399315___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404579___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009559_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404579___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407473___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008815_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407473___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411227___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007823_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411227___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412159___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007575_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412159___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415138___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006831_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415138___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418853___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005839_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418853___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422566___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004847_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422566___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426432___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003855_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426432___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427354___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003607_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427354___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430092___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002863_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430092___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431006___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002615_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431006___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192882_ = ((((IData)(vlSelfRef.scalerv_core__DOT___192852_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___192866_)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___015659_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___192862_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___192482_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192931_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___190901_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___192930_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___015804_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___192911_))) 
                                                        | ((~ 
                                                            ((IData)(vlSelfRef.scalerv_core__DOT___190885_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___190887_))) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___192911_))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192930_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191696_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___191669_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___191681_))) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___015746_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___190177_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___400751___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37229 = (((IData)(vlSelfRef.scalerv_core__DOT___192130_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___189177_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___219444_))) 
                                             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___015717_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net37595)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___219453_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182831_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191691_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___192502_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___182633_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___219382_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37200 = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___189540_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___219420_) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182838_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___001392_)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182838_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40329)))))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219444_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219438_)))) 
                                                      | (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___097279_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___436671___DOT____VdfgRegularize_he7099521_0_0)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436587___DOT__int_fwire_2) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___188767_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___436671___DOT____VdfgRegularize_he7099521_0_0)) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___188767_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___436587___DOT____VdfgRegularize_he7099521_0_1)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37474 = (((IData)(vlSelfRef.scalerv_core__DOT___193983_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___015572_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___193955_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___194031_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___403467___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37552 = (((IData)(vlSelfRef.scalerv_core__DOT___185057_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___016268_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___185116_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___189540_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189924_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394861___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___184748_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net37671))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___184633_));
    vlSelfRef.scalerv_core__DOT___407132___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197168_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197128_));
    vlSelfRef.scalerv_core__DOT___410886___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199927_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199890_));
    vlSelfRef.scalerv_core__DOT___411828___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200603_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200587_));
    vlSelfRef.scalerv_core__DOT___414802___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202853_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43450));
    vlSelfRef.scalerv_core__DOT___418495___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205554_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205518_));
    vlSelfRef.scalerv_core__DOT___422225___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208279_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net42268));
    vlSelfRef.scalerv_core__DOT___423205___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209011_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208961_));
    vlSelfRef.scalerv_core__DOT___426098___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211173_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211136_));
    vlSelfRef.scalerv_core__DOT___427021___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211809_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211788_));
    vlSelfRef.scalerv_core__DOT___429762___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213846_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213809_));
    vlSelfRef.scalerv_core__DOT___430674___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net37671)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214510_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214474_));
    vlSelfRef.scalerv_core__DOT___394861___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009899_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___394861___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407132___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008907_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407132___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410886___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007915_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410886___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411828___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007667_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411828___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414802___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006923_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414802___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418495___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005931_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418495___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422225___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004939_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422225___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423205___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004691_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423205___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426098___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003947_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426098___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427021___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003699_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427021___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429762___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002955_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429762___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430674___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002707_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430674___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___398626___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189504_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___189608_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___189134_));
    vlSelfRef.scalerv_core__DOT___404520___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195216_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195201_));
    vlSelfRef.scalerv_core__DOT___405539___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196026_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195986_));
    vlSelfRef.scalerv_core__DOT___406485___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196724_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196684_));
    vlSelfRef.scalerv_core__DOT___407427___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197390_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197382_));
    vlSelfRef.scalerv_core__DOT___408388___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198102_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198093_));
    vlSelfRef.scalerv_core__DOT___409325___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198820_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198781_));
    vlSelfRef.scalerv_core__DOT___410230___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199477_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199442_));
    vlSelfRef.scalerv_core__DOT___411181___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200152_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200144_));
    vlSelfRef.scalerv_core__DOT___412112___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200837_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200826_));
    vlSelfRef.scalerv_core__DOT___413042___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___201544_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201509_));
    vlSelfRef.scalerv_core__DOT___413969___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202255_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202198_));
    vlSelfRef.scalerv_core__DOT___415092___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203068_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203061_));
    vlSelfRef.scalerv_core__DOT___416013___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203772_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203736_));
    vlSelfRef.scalerv_core__DOT___416939___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204450_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204415_));
    vlSelfRef.scalerv_core__DOT___418219___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205389_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205351_));
    vlSelfRef.scalerv_core__DOT___418805___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205792_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205782_));
    vlSelfRef.scalerv_core__DOT___419703___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206470_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206436_));
    vlSelfRef.scalerv_core__DOT___420651___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207170_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207132_));
    vlSelfRef.scalerv_core__DOT___421581___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207852_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207815_));
    vlSelfRef.scalerv_core__DOT___422516___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___208511_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208503_));
    vlSelfRef.scalerv_core__DOT___423580___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209355_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209308_));
    vlSelfRef.scalerv_core__DOT___424540___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210067_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210032_));
    vlSelfRef.scalerv_core__DOT___425459___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210738_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210703_));
    vlSelfRef.scalerv_core__DOT___426386___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211396_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211380_));
    vlSelfRef.scalerv_core__DOT___427306___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212089_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212052_));
    vlSelfRef.scalerv_core__DOT___428225___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212760_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212726_));
    vlSelfRef.scalerv_core__DOT___429124___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213411_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213374_));
    vlSelfRef.scalerv_core__DOT___430045___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214048_));
    vlSelfRef.scalerv_core__DOT___430960___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214721_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214714_));
    vlSelfRef.scalerv_core__DOT___431875___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215418_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215383_));
    vlSelfRef.scalerv_core__DOT___432765___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189608_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___216060_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___216025_));
    vlSelfRef.scalerv_core__DOT___398626___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009822_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___398626___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404520___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009574_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404520___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___405539___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009326_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405539___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___406485___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009078_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406485___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407427___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008830_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407427___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408388___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008582_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408388___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409325___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008334_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409325___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410230___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008086_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410230___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411181___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007838_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411181___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412112___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007590_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412112___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413042___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007342_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413042___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413969___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007125_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413969___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415092___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006846_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415092___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416013___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006598_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416013___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416939___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006350_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416939___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418219___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006009_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418219___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418805___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005854_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418805___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419703___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005606_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419703___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420651___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005358_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420651___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421581___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005110_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421581___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422516___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004862_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422516___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423580___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004614_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423580___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424540___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004366_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424540___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425459___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004118_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425459___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426386___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003870_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426386___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427306___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003622_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427306___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428225___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003374_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428225___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429124___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003126_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429124___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430045___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002878_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430045___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430960___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002630_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430960___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431875___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002382_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431875___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432765___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002134_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432765___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___419821___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41734))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005579_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43431))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41734)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43431)))));
    vlSelfRef.scalerv_core__DOT___408491___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___198172_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008555_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___198176_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___408453___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___414095___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202318_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007098_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43453))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___414094___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___415197___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203137_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006819_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___203142_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___415152___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___416113___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203814_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006571_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___203819_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___416080___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___417041___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204491_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006323_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___204488_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___417040___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___417386___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204745_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006230_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___204742_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___417385___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___421681___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41726))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005083_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43423))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___421680___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___422620___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41722))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004835_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___208587_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___422580___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___423695___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41717))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004587_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43415))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___423694___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___424645___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41713))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004339_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43412))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___424644___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___425560___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41709))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004091_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43408))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___425559___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___426485___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41705))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003843_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___211461_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___426446___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___430142___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41690))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002851_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT__net43388)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___430105___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___431972___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41681))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002355_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___215456_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___431971___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___427403___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37648) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37603) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41701))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212135_));
    vlSelfRef.scalerv_core__DOT___427403___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003595_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427403___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___399611___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190538_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190539_));
    vlSelfRef.scalerv_core__DOT___404609___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195322_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195314_));
    vlSelfRef.scalerv_core__DOT___405616___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196075_));
    vlSelfRef.scalerv_core__DOT___406559___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196778_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196772_));
    vlSelfRef.scalerv_core__DOT___407501___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___197464_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197466_));
    vlSelfRef.scalerv_core__DOT___408458___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198179_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198176_));
    vlSelfRef.scalerv_core__DOT___409396___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198871_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198866_));
    vlSelfRef.scalerv_core__DOT___410307___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199534_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199526_));
    vlSelfRef.scalerv_core__DOT___411253___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___200223_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200226_));
    vlSelfRef.scalerv_core__DOT___412183___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200912_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200908_));
    vlSelfRef.scalerv_core__DOT___413117___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___201599_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201593_));
    vlSelfRef.scalerv_core__DOT___414063___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202329_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202323_));
    vlSelfRef.scalerv_core__DOT___415163___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___203140_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203142_));
    vlSelfRef.scalerv_core__DOT___416085___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203822_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203819_));
    vlSelfRef.scalerv_core__DOT___417010___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204501_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204496_));
    vlSelfRef.scalerv_core__DOT___417358___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204756_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204750_));
    vlSelfRef.scalerv_core__DOT___418878___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205865_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205867_));
    vlSelfRef.scalerv_core__DOT___419784___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206531_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206520_));
    vlSelfRef.scalerv_core__DOT___420721___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207220_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207215_));
    vlSelfRef.scalerv_core__DOT___421654___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207905_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207899_));
    vlSelfRef.scalerv_core__DOT___422590___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net41721))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208587_));
    vlSelfRef.scalerv_core__DOT___423661___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209416_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209411_));
    vlSelfRef.scalerv_core__DOT___424613___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210120_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210113_));
    vlSelfRef.scalerv_core__DOT___425532___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___210791_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210785_));
    vlSelfRef.scalerv_core__DOT___426455___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___211459_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211461_));
    vlSelfRef.scalerv_core__DOT___427377___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212140_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212135_));
    vlSelfRef.scalerv_core__DOT___428297___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212812_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212807_));
    vlSelfRef.scalerv_core__DOT___429197___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___213464_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213456_));
    vlSelfRef.scalerv_core__DOT___430114___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___214126_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___190573_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43388));
    vlSelfRef.scalerv_core__DOT___431029___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214800_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214795_));
    vlSelfRef.scalerv_core__DOT___431945___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215468_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215463_));
    vlSelfRef.scalerv_core__DOT___432838___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___190573_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___216113_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___216107_));
    vlSelfRef.scalerv_core__DOT___399611___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009803_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___399611___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___404609___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009555_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___404609___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___405616___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009307_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405616___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___406559___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009059_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406559___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___407501___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008811_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407501___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408458___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008563_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408458___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409396___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008315_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409396___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410307___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008067_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410307___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411253___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007819_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411253___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412183___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007571_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412183___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___413117___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007323_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___413117___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414063___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007106_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414063___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415163___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006827_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415163___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416085___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006579_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416085___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417010___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006331_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417010___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417358___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006238_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417358___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418878___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005835_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418878___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419784___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005587_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419784___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___420721___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005339_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___420721___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421654___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005091_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421654___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422590___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004843_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422590___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423661___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004595_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423661___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424613___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004347_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424613___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425532___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004099_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425532___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426455___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003851_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426455___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427377___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003603_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427377___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___428297___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003355_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___428297___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___429197___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003107_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___429197___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430114___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002859_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430114___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431029___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002611_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431029___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431945___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002363_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431945___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432838___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002115_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432838___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___194321_ = (((IData)(vlSelfRef.scalerv_core__DOT___192910_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___194317_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___183808_) 
                                                | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___156588_))) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___155718_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___192910_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___193597_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___194315_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37212 = (((IData)(vlSelfRef.scalerv_core__DOT__net37595) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___015717_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___192140_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___192910_))) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___194309_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___194317_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182831_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___097279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___192974_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___193552_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193990_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___219382_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_893 = ((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___191326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___403975___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___158753_) 
                     & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___194702_))));
    vlSelfRef.scalerv_core__DOT___406081___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___158753_) 
                     & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___196351_))));
    vlSelfRef.scalerv_core__DOT___432371___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___080031_) 
                     & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1046) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___215699_))));
    vlSelfRef.scalerv_core__DOT___403975___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009682_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___403975___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___406081___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009186_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___406081___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___432371___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002242_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432371___DOT____VdfgRegularize_h7e4a0fdf_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1247 = ((IData)(vlSelfRef.scalerv_core__DOT___155189_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___155208_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1248 = ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___157608_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1251 = ((IData)(vlSelfRef.scalerv_core__DOT___155189_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___158555_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1249 = ((IData)(vlSelfRef.scalerv_core__DOT___157995_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1250 = ((IData)(vlSelfRef.scalerv_core__DOT___158375_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_880));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193279_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___184286_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___191669_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___191681_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193273_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___192482_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___193235_))) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___193277_))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___192928_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___097279_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___407582___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___197459_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___197466_));
    vlSelfRef.scalerv_core__DOT___411332___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___200220_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200226_));
    vlSelfRef.scalerv_core__DOT___415259___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203137_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203142_));
    vlSelfRef.scalerv_core__DOT___416162___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203814_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203819_));
    vlSelfRef.scalerv_core__DOT___418956___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41739))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205867_));
    vlSelfRef.scalerv_core__DOT___419898___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41734))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206520_));
    vlSelfRef.scalerv_core__DOT___422669___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41722))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208587_));
    vlSelfRef.scalerv_core__DOT___423755___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41717))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209411_));
    vlSelfRef.scalerv_core__DOT___426534___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41705))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211461_));
    vlSelfRef.scalerv_core__DOT___430192___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41690))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43388));
    vlSelfRef.scalerv_core__DOT___431106___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___191727_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41686))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___214795_));
    vlSelfRef.scalerv_core__DOT___400795___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___190534_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___195403_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190539_));
    vlSelfRef.scalerv_core__DOT___407582___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008787_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___407582___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___411332___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007795_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___411332___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415259___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006803_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415259___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416162___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006555_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416162___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___418956___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005811_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___418956___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419898___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005563_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419898___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422669___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004819_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422669___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___423755___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004571_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___423755___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___426534___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003827_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___426534___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430192___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002835_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430192___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___431106___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002587_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___431106___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___400795___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009779_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___400795___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___405733___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___196083_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___196075_));
    vlSelfRef.scalerv_core__DOT___408553___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198179_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198176_));
    vlSelfRef.scalerv_core__DOT___409489___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198871_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198866_));
    vlSelfRef.scalerv_core__DOT___410419___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199534_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199526_));
    vlSelfRef.scalerv_core__DOT___412273___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___200912_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200908_));
    vlSelfRef.scalerv_core__DOT___414173___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202329_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202323_));
    vlSelfRef.scalerv_core__DOT___415275___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203140_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203142_));
    vlSelfRef.scalerv_core__DOT___416175___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203822_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203819_));
    vlSelfRef.scalerv_core__DOT___417105___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204501_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204496_));
    vlSelfRef.scalerv_core__DOT___417453___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204756_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204750_));
    vlSelfRef.scalerv_core__DOT___419917___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206531_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206520_));
    vlSelfRef.scalerv_core__DOT___421746___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___207905_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207899_));
    vlSelfRef.scalerv_core__DOT___422684___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT__net41721))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___208587_));
    vlSelfRef.scalerv_core__DOT___424725___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210120_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210113_));
    vlSelfRef.scalerv_core__DOT___425624___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___210791_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210785_));
    vlSelfRef.scalerv_core__DOT___427468___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___212140_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212135_));
    vlSelfRef.scalerv_core__DOT___430205___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___214126_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net43388));
    vlSelfRef.scalerv_core__DOT___432036___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191789_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215468_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215463_));
    vlSelfRef.scalerv_core__DOT___405733___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___009279_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___405733___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___408553___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008535_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___408553___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___409489___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008287_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___409489___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___410419___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___008039_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___410419___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___412273___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007543_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___412273___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___414173___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___007078_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___414173___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___415275___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006799_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___415275___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___416175___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006551_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___416175___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417105___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006303_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417105___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___417453___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___006210_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___417453___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___419917___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005559_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___419917___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___421746___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___005063_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___421746___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___422684___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004815_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___422684___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___424725___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004319_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___424725___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___425624___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___004071_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___425624___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___427468___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___003575_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___427468___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___430205___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002831_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___430205___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___432036___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002335_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___432036___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190194_ = (((IData)(vlSelfRef.scalerv_core__DOT___190175_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_0)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___190175_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_1)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___190178_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_0) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___399218___DOT____VdfgRegularize_h0371bf1e_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190918_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___399957___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___399957___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___190662_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___399957___DOT____VdfgRegularize_he7099521_0_0) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___399957___DOT____VdfgRegularize_he7099521_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___405048___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___195666_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___195650_));
    vlSelfRef.scalerv_core__DOT___408820___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___198446_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___198431_));
    vlSelfRef.scalerv_core__DOT___409751___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___199129_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199114_));
    vlSelfRef.scalerv_core__DOT___414479___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___202648_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202628_));
    vlSelfRef.scalerv_core__DOT___415540___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___203420_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203414_));
    vlSelfRef.scalerv_core__DOT___416462___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___204104_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204088_));
    vlSelfRef.scalerv_core__DOT___417741___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___205042_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205025_));
    vlSelfRef.scalerv_core__DOT___419231___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___206107_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___206111_));
    vlSelfRef.scalerv_core__DOT___424067___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___209725_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___209710_));
    vlSelfRef.scalerv_core__DOT___426810___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___211724_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211709_));
    vlSelfRef.scalerv_core__DOT___431380___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___183375_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___215054_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215039_));
    vlSelfRef.scalerv_core__DOT___195668_ = (((IData)(vlSelfRef.scalerv_core__DOT___009457_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___195666_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___405048___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___198448_ = (((IData)(vlSelfRef.scalerv_core__DOT___008465_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___198446_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___408820___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___199131_ = (((IData)(vlSelfRef.scalerv_core__DOT___008217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___199129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___409751___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___202650_ = (((IData)(vlSelfRef.scalerv_core__DOT___007008_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___202648_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___414479___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___203432_ = (((IData)(vlSelfRef.scalerv_core__DOT___006729_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___203420_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___415540___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___204106_ = (((IData)(vlSelfRef.scalerv_core__DOT___006481_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___204104_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___416462___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___205044_ = (((IData)(vlSelfRef.scalerv_core__DOT___006140_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___205042_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___417741___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___206131_ = (((IData)(vlSelfRef.scalerv_core__DOT___005737_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___206107_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___419231___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___209727_ = (((IData)(vlSelfRef.scalerv_core__DOT___004497_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___209725_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___424067___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___211726_ = (((IData)(vlSelfRef.scalerv_core__DOT___003753_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___211724_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___426810___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___215056_ = (((IData)(vlSelfRef.scalerv_core__DOT___002513_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___215054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___431380___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37284 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___219409_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182629_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___219408_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___219409_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___219408_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___219406_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37281 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___189178_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___219465_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219465_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___436662___DOT____VdfgRegularize_he7099521_0_1)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___398585___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___009825_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___189134_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___188879_)))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___188875_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___188879_) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810))));
    vlSelfRef.scalerv_core__DOT___404509___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___009577_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___195201_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___195195_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___195190_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___195195_))));
    vlSelfRef.scalerv_core__DOT___405527___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___009329_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___195986_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___195980_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___195975_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___195980_))));
    vlSelfRef.scalerv_core__DOT___406472___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___009081_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___196684_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___196679_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___196677_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___196679_))));
    vlSelfRef.scalerv_core__DOT___407418___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008833_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___197382_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___197377_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___197375_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___197377_))));
    vlSelfRef.scalerv_core__DOT___408379___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008585_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___198093_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___198088_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___198085_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___198088_))));
    vlSelfRef.scalerv_core__DOT___409315___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008337_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___198781_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___198776_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___198774_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___198776_))));
    vlSelfRef.scalerv_core__DOT___410221___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008089_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___199442_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___199437_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43470) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___199437_))));
    vlSelfRef.scalerv_core__DOT___411172___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___007841_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___200144_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___200137_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43466) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___200137_))));
    vlSelfRef.scalerv_core__DOT___412104___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___007593_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___200826_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___200821_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43461) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___200821_))));
    vlSelfRef.scalerv_core__DOT___413032___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___007345_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___201509_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___201504_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43458) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___201504_))));
    vlSelfRef.scalerv_core__DOT___413954___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___007128_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___202198_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___202193_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43454) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___202193_))));
    vlSelfRef.scalerv_core__DOT___415083___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___006849_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___203061_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___203056_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___203054_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___203056_))));
    vlSelfRef.scalerv_core__DOT___416004___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___006601_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___203736_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___203731_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net42323) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___203731_))));
    vlSelfRef.scalerv_core__DOT___416930___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___006353_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___204415_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___204410_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net42315) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___204410_))));
    vlSelfRef.scalerv_core__DOT___418209___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___006012_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___205351_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___205346_)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___205344_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___205346_))));
    vlSelfRef.scalerv_core__DOT___418797___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___005857_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___205782_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41740)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43437) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41740))));
    vlSelfRef.scalerv_core__DOT___419694___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___005609_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___206436_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41735)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43432) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41735))));
    vlSelfRef.scalerv_core__DOT___420642___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___005361_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___207132_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41730)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43428) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41730))));
    vlSelfRef.scalerv_core__DOT___421571___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___005113_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___207815_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41727)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43424) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41727))));
    vlSelfRef.scalerv_core__DOT___422507___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___004865_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___208503_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41723)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43420) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41723))));
    vlSelfRef.scalerv_core__DOT___423569___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___004617_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___209308_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41718)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43416) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41718))));
    vlSelfRef.scalerv_core__DOT___424531___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___004369_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___210032_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41714)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43413) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41714))));
    vlSelfRef.scalerv_core__DOT___425450___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___004121_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___210703_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41710)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net43409) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41710))));
    vlSelfRef.scalerv_core__DOT___426378___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___003873_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___211380_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41706)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net42232) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41706))));
    vlSelfRef.scalerv_core__DOT___427297___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___003625_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___212052_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41702)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT__net42225) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41702))));
    vlSelfRef.scalerv_core__DOT___428216___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___003377_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___212726_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41699)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___212719_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41699))));
    vlSelfRef.scalerv_core__DOT___429114___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___003129_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___213374_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41695)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___213368_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41695))));
    vlSelfRef.scalerv_core__DOT___430035___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___002881_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___214048_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41691)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___214041_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41691))));
    vlSelfRef.scalerv_core__DOT___430950___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___002633_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___214714_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41687)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___214706_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41687))));
    vlSelfRef.scalerv_core__DOT___431866___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___002385_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___215383_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41682)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___215376_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41682))));
    vlSelfRef.scalerv_core__DOT___432755___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ ((IData)(vlSelfRef.scalerv_core__DOT___002137_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___216025_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net41678)))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_810) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___216018_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT__net41678))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___195556_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___195530_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___195553_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___009492_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___195553_))))));
    vlSelfRef.scalerv_core__DOT___196281_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___196261_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___196278_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___009244_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___196278_))))));
    vlSelfRef.scalerv_core__DOT___196947_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___196926_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___196943_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008996_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___196943_))))));
    vlSelfRef.scalerv_core__DOT___199039_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___199020_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___199036_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008252_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___199036_))))));
    vlSelfRef.scalerv_core__DOT___199725_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___199707_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___199722_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008004_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___199722_))))));
    vlSelfRef.scalerv_core__DOT___413357___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___201774_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007260_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___201774_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201779_));
    vlSelfRef.scalerv_core__DOT___414340___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___202541_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007043_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___202541_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202545_));
    vlSelfRef.scalerv_core__DOT___416314___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___203988_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006516_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___203988_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203992_));
    vlSelfRef.scalerv_core__DOT___417614___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___204947_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006175_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___204947_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204951_));
    vlSelfRef.scalerv_core__DOT___206739_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___206721_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___206736_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005524_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___206736_))))));
    vlSelfRef.scalerv_core__DOT___208070_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___208052_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___208067_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005028_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___208067_))))));
    vlSelfRef.scalerv_core__DOT___210306_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___210289_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___210303_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004284_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___210303_))))));
    vlSelfRef.scalerv_core__DOT___210958_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___210939_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___210955_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004036_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___210955_))))));
    vlSelfRef.scalerv_core__DOT___427605___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___212303_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003540_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___212303_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212307_));
    vlSelfRef.scalerv_core__DOT___428524___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___212974_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003292_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___212974_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212978_));
    vlSelfRef.scalerv_core__DOT___214963_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___214946_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___214960_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002548_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___214960_))))));
    vlSelfRef.scalerv_core__DOT___215631_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___215614_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___215628_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002300_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___215628_))))));
    vlSelfRef.scalerv_core__DOT___415414___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___193600_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___203336_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006764_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___203322_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203340_));
    vlSelfRef.scalerv_core__DOT___206038_ = ((IData)(vlSelfRef.scalerv_core__DOT___206020_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___206035_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005772_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___206022_))));
    vlSelfRef.scalerv_core__DOT___208767_ = ((IData)(vlSelfRef.scalerv_core__DOT___208749_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___208764_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004780_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41520))));
    vlSelfRef.scalerv_core__DOT___214301_ = ((IData)(vlSelfRef.scalerv_core__DOT___214282_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___214298_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___193600_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002796_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41479))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net37384 = (((IData)(vlSelfRef.scalerv_core__DOT__net37469) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___219399_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___219401_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___195791_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___195723_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___195749_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___009410_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___195749_))))));
    vlSelfRef.scalerv_core__DOT___196496_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___196431_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___196455_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___009162_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___196455_))))));
    vlSelfRef.scalerv_core__DOT___197893_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___197793_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___197826_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008666_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___197826_))))));
    vlSelfRef.scalerv_core__DOT___199251_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___199188_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___199211_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008170_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___199211_))))));
    vlSelfRef.scalerv_core__DOT___411808___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___200603_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007674_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___200603_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___200644_));
    vlSelfRef.scalerv_core__DOT___412722___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___201255_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007426_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___201255_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201310_));
    vlSelfRef.scalerv_core__DOT___413578___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___201893_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007209_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___201893_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201949_));
    vlSelfRef.scalerv_core__DOT___415711___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___203513_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006682_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___203513_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___203555_));
    vlSelfRef.scalerv_core__DOT___417910___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___205124_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006093_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___205124_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___205165_));
    vlSelfRef.scalerv_core__DOT___206947_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___206884_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___206906_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005442_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___206906_))))));
    vlSelfRef.scalerv_core__DOT___207629_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___207564_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___207587_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005194_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___207587_))))));
    vlSelfRef.scalerv_core__DOT___210519_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___210455_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___210478_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004202_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___210478_))))));
    vlSelfRef.scalerv_core__DOT___426995___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___211809_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003706_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___211809_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211863_));
    vlSelfRef.scalerv_core__DOT___427899___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___212476_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003458_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___212476_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___212519_));
    vlSelfRef.scalerv_core__DOT___428815___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___213145_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003210_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___213145_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___213187_));
    vlSelfRef.scalerv_core__DOT___432461___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___215799_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002218_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___215799_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___215841_));
    vlSelfRef.scalerv_core__DOT___194916_ = ((IData)(vlSelfRef.scalerv_core__DOT___194822_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___194885_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___009658_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___194825_))));
    vlSelfRef.scalerv_core__DOT___197188_ = ((IData)(vlSelfRef.scalerv_core__DOT___197120_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___197168_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008914_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___197123_))));
    vlSelfRef.scalerv_core__DOT___198570_ = ((IData)(vlSelfRef.scalerv_core__DOT___198504_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___198549_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008418_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___198506_))));
    vlSelfRef.scalerv_core__DOT___410866___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___199927_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007922_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___199885_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___199950_));
    vlSelfRef.scalerv_core__DOT___414782___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___202853_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006930_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___202810_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___202874_));
    vlSelfRef.scalerv_core__DOT___416633___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___204207_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___006434_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___204163_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___204229_));
    vlSelfRef.scalerv_core__DOT___205575_ = ((IData)(vlSelfRef.scalerv_core__DOT___205511_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___205554_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005938_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___205513_))));
    vlSelfRef.scalerv_core__DOT___206250_ = ((IData)(vlSelfRef.scalerv_core__DOT___206185_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___206230_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___005690_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41539))));
    vlSelfRef.scalerv_core__DOT___208306_ = ((IData)(vlSelfRef.scalerv_core__DOT___208223_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___208279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004946_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41523))));
    vlSelfRef.scalerv_core__DOT___209038_ = ((IData)(vlSelfRef.scalerv_core__DOT___208954_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___209011_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004698_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41518))));
    vlSelfRef.scalerv_core__DOT___209849_ = ((IData)(vlSelfRef.scalerv_core__DOT___209782_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___209828_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___004450_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41513))));
    vlSelfRef.scalerv_core__DOT___426078___DOT__int_fwire_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__net37642) 
             & (IData)(vlSelfRef.scalerv_core__DOT___211173_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003954_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT__net41502))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___211194_));
    vlSelfRef.scalerv_core__DOT___213866_ = ((IData)(vlSelfRef.scalerv_core__DOT___213801_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___213846_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002962_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41483))));
    vlSelfRef.scalerv_core__DOT___214530_ = ((IData)(vlSelfRef.scalerv_core__DOT___214467_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___214510_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002714_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41478))));
    vlSelfRef.scalerv_core__DOT___215194_ = ((IData)(vlSelfRef.scalerv_core__DOT___215111_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___215166_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net37642)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002466_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net41472))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___084617_;
    scalerv_core__DOT___084617_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084683_;
    scalerv_core__DOT___084683_ = 0;
    CData/*0:0*/ scalerv_core__DOT___087426_;
    scalerv_core__DOT___087426_ = 0;
    CData/*0:0*/ scalerv_core__DOT___090635_;
    scalerv_core__DOT___090635_ = 0;
    CData/*0:0*/ scalerv_core__DOT___093859_;
    scalerv_core__DOT___093859_ = 0;
    CData/*0:0*/ scalerv_core__DOT___103915_;
    scalerv_core__DOT___103915_ = 0;
    CData/*0:0*/ scalerv_core__DOT___107331_;
    scalerv_core__DOT___107331_ = 0;
    CData/*0:0*/ scalerv_core__DOT___113901_;
    scalerv_core__DOT___113901_ = 0;
    CData/*0:0*/ scalerv_core__DOT___114791_;
    scalerv_core__DOT___114791_ = 0;
    CData/*0:0*/ scalerv_core__DOT___116037_;
    scalerv_core__DOT___116037_ = 0;
    CData/*0:0*/ scalerv_core__DOT___116433_;
    scalerv_core__DOT___116433_ = 0;
    CData/*0:0*/ scalerv_core__DOT___116558_;
    scalerv_core__DOT___116558_ = 0;
    CData/*0:0*/ scalerv_core__DOT___117993_;
    scalerv_core__DOT___117993_ = 0;
    CData/*0:0*/ scalerv_core__DOT___118268_;
    scalerv_core__DOT___118268_ = 0;
    CData/*0:0*/ scalerv_core__DOT___121477_;
    scalerv_core__DOT___121477_ = 0;
    CData/*0:0*/ scalerv_core__DOT___122046_;
    scalerv_core__DOT___122046_ = 0;
    CData/*0:0*/ scalerv_core__DOT___122861_;
    scalerv_core__DOT___122861_ = 0;
    CData/*0:0*/ scalerv_core__DOT___122936_;
    scalerv_core__DOT___122936_ = 0;
    CData/*0:0*/ scalerv_core__DOT___123442_;
    scalerv_core__DOT___123442_ = 0;
    CData/*0:0*/ scalerv_core__DOT___126661_;
    scalerv_core__DOT___126661_ = 0;
    CData/*0:0*/ scalerv_core__DOT___144244_;
    scalerv_core__DOT___144244_ = 0;
    CData/*0:0*/ scalerv_core__DOT___149648_;
    scalerv_core__DOT___149648_ = 0;
    CData/*0:0*/ scalerv_core__DOT___149650_;
    scalerv_core__DOT___149650_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176758_;
    scalerv_core__DOT___176758_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176759_;
    scalerv_core__DOT___176759_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176761_;
    scalerv_core__DOT___176761_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176762_;
    scalerv_core__DOT___176762_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176764_;
    scalerv_core__DOT___176764_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176765_;
    scalerv_core__DOT___176765_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176833_;
    scalerv_core__DOT___176833_ = 0;
    CData/*0:0*/ scalerv_core__DOT___176877_;
    scalerv_core__DOT___176877_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___234560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___234559_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___234548_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234550_)))));
    vlSelfRef.scalerv_core__DOT___234565_ = (((IData)(vlSelfRef.scalerv_core__DOT___234548_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___234550_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___234559_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_231 = ((IData)(vlSelfRef.scalerv_core__DOT___234560_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net39806));
    vlSelfRef.scalerv_core__DOT___045294_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___234560_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047468_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040772_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234560_)))));
    scalerv_core__DOT___084617_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012738_)));
    scalerv_core__DOT___084683_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012727_)));
    scalerv_core__DOT___087426_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012749_)));
    scalerv_core__DOT___090635_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012729_)));
    scalerv_core__DOT___093859_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012736_)));
    scalerv_core__DOT___103915_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012741_)));
    scalerv_core__DOT___107331_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012730_)));
    scalerv_core__DOT___113901_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012739_)));
    scalerv_core__DOT___114791_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012752_)));
    scalerv_core__DOT___116433_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012728_)));
    scalerv_core__DOT___116558_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012740_)));
    scalerv_core__DOT___123442_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012734_)));
    scalerv_core__DOT___126661_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012732_)));
    scalerv_core__DOT___144244_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012751_)));
    scalerv_core__DOT___149648_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012731_)));
    scalerv_core__DOT___149650_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012753_)));
    scalerv_core__DOT___176759_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012737_)));
    scalerv_core__DOT___176761_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012726_)));
    scalerv_core__DOT___176762_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012733_)));
    scalerv_core__DOT___116037_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012746_)));
    scalerv_core__DOT___117993_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012750_)));
    scalerv_core__DOT___118268_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012743_)));
    scalerv_core__DOT___121477_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012754_)));
    scalerv_core__DOT___122046_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012742_)));
    scalerv_core__DOT___122861_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012745_)));
    scalerv_core__DOT___122936_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012747_)));
    scalerv_core__DOT___176758_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012735_)));
    scalerv_core__DOT___176764_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012748_)));
    scalerv_core__DOT___176765_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012755_)));
    scalerv_core__DOT___176833_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___012744_)));
    scalerv_core__DOT___176877_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___234565_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___001248_)));
    vlSelfRef.scalerv_core__DOT___050004_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055808_)) 
                                             & (IData)(scalerv_core__DOT___084617_));
    vlSelfRef.scalerv_core__DOT___050001_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055792_)) 
                                             & (IData)(scalerv_core__DOT___084683_));
    vlSelfRef.scalerv_core__DOT___049995_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___058661_)) 
                                             & (IData)(scalerv_core__DOT___087426_));
    vlSelfRef.scalerv_core__DOT___044557_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055544_)) 
                                             & (IData)(scalerv_core__DOT___090635_));
    vlSelfRef.scalerv_core__DOT___050011_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055538_)) 
                                             & (IData)(scalerv_core__DOT___093859_));
    vlSelfRef.scalerv_core__DOT___047518_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059717_)) 
                                             & (IData)(scalerv_core__DOT___103915_));
    vlSelfRef.scalerv_core__DOT___046001_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045949_)) 
                                             & (IData)(scalerv_core__DOT___107331_));
    vlSelfRef.scalerv_core__DOT___044560_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060847_)) 
                                             & (IData)(scalerv_core__DOT___113901_));
    vlSelfRef.scalerv_core__DOT___045998_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059720_)) 
                                             & (IData)(scalerv_core__DOT___114791_));
    vlSelfRef.scalerv_core__DOT___050806_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055801_)) 
                                             & (IData)(scalerv_core__DOT___116433_));
    vlSelfRef.scalerv_core__DOT___047521_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060276_)) 
                                             & (IData)(scalerv_core__DOT___116558_));
    vlSelfRef.scalerv_core__DOT___044554_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055789_)) 
                                             & (IData)(scalerv_core__DOT___123442_));
    vlSelfRef.scalerv_core__DOT___046703_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055541_)) 
                                             & (IData)(scalerv_core__DOT___126661_));
    vlSelfRef.scalerv_core__DOT___044551_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___054051_)) 
                                             & (IData)(scalerv_core__DOT___144244_));
    vlSelfRef.scalerv_core__DOT___049199_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055798_)) 
                                             & (IData)(scalerv_core__DOT___149648_));
    vlSelfRef.scalerv_core__DOT___049193_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___035234_)) 
                                             & (IData)(scalerv_core__DOT___149650_));
    vlSelfRef.scalerv_core__DOT___048399_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045256_)) 
                                             & (IData)(scalerv_core__DOT___176759_));
    vlSelfRef.scalerv_core__DOT___048396_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055786_)) 
                                             & (IData)(scalerv_core__DOT___176761_));
    vlSelfRef.scalerv_core__DOT___048393_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___049147_)) 
                                             & (IData)(scalerv_core__DOT___176762_));
    vlSelfRef.scalerv_core__DOT___049196_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___038243_)) 
                                             & (IData)(scalerv_core__DOT___116037_));
    vlSelfRef.scalerv_core__DOT___050803_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060615_)) 
                                             & (IData)(scalerv_core__DOT___117993_));
    vlSelfRef.scalerv_core__DOT___046700_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059699_)) 
                                             & (IData)(scalerv_core__DOT___118268_));
    vlSelfRef.scalerv_core__DOT___046697_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___035293_)) 
                                             & (IData)(scalerv_core__DOT___121477_));
    vlSelfRef.scalerv_core__DOT___045291_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059714_)) 
                                             & (IData)(scalerv_core__DOT___122046_));
    vlSelfRef.scalerv_core__DOT___043916_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___037585_)) 
                                             & (IData)(scalerv_core__DOT___122861_));
    vlSelfRef.scalerv_core__DOT___045288_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___037549_)) 
                                             & (IData)(scalerv_core__DOT___122936_));
    vlSelfRef.scalerv_core__DOT___048404_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055795_)) 
                                             & (IData)(scalerv_core__DOT___176758_));
    vlSelfRef.scalerv_core__DOT___048390_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___037552_)) 
                                             & (IData)(scalerv_core__DOT___176764_));
    vlSelfRef.scalerv_core__DOT___048387_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___035202_)) 
                                             & (IData)(scalerv_core__DOT___176765_));
    vlSelfRef.scalerv_core__DOT___049998_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059696_)) 
                                             & (IData)(scalerv_core__DOT___176833_));
    vlSelfRef.scalerv_core__DOT___057535_ = (((IData)(vlSelfRef.scalerv_core__DOT___234565_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___057525_)) 
                                             & (IData)(scalerv_core__DOT___176877_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___263725___DOT__int_fwire_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___044523_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___012688_)) 
                     & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___043873_)) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___012680_)) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___263704___DOT__int_fwire_0) 
                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012680_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___043873_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043873_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___012680_))))) 
                         | ((IData)(vlSelfRef.scalerv_core__DOT___049166_) 
                            | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___108532_)) 
                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___012681_))) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___012681_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___108532_))) 
                               | ((IData)(vlSelfRef.scalerv_core__DOT___048357_) 
                                  | ((IData)(vlSelfRef.scalerv_core__DOT___044525_) 
                                     | ((IData)(vlSelfRef.scalerv_core__DOT___049962_) 
                                        | ((IData)(vlSelfRef.scalerv_core__DOT___050779_) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___045267_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047490_))))))))) 
                        & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___050777_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___012687_)) 
                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049960_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___012686_)) 
                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048355_)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___012685_)) 
                                    & ((((IData)(vlSelfRef.scalerv_core__DOT___012684_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___095067_)) 
                                        & ((((IData)(vlSelfRef.scalerv_core__DOT___012683_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___104895_)) 
                                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047488_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___012682_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___012681_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___108532_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___047490_))) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___049166_))) 
                                           | (IData)(vlSelfRef.scalerv_core__DOT___045267_))) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___048357_))) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___049962_))) 
                               | (IData)(vlSelfRef.scalerv_core__DOT___050779_))) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___044525_))))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___043872_) 
                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___012689_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___045962_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045962_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___012689_))) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___048354_) 
                             | ((IData)(vlSelfRef.scalerv_core__DOT___046670_) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___049163_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047487_) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___050776_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___057558_)))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___144304_;
    scalerv_core__DOT___144304_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___226587_ = (((((((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___011679_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035150_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035150_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___011679_))) 
                                                  | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011678_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___034133_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034133_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___011678_))) 
                                                      | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011677_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___044192_)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044192_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___011677_))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___044193_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___246153___DOT__int_fwire_0))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___034134_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035151_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___033309_) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011680_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___055400_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055400_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___011680_))))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___226580_)) 
                                              | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011682_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___043480_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043480_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___011682_))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___057841_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___226586_));
    vlSelfRef.scalerv_core__DOT___144471_ = ((IData)(vlSelfRef.scalerv_core__DOT___226547_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___226587_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144413_)));
    vlSelfRef.scalerv_core__DOT___059373_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050286_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011659_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059254_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033577_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011666_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059307_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030442_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011660_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059414_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033284_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011656_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___042725_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011665_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059251_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036414_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011667_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059222_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___056332_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011668_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059284_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033348_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011662_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059310_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035184_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011655_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059304_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033333_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011661_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___036395_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043483_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011653_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059411_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036398_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011657_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___057849_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057839_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    scalerv_core__DOT___144304_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033306_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___226587_))));
    vlSelfRef.scalerv_core__DOT___059334_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046344_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011664_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059281_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033298_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011663_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059376_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044858_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011658_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___035910_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___056316_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011654_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___060122_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___056523_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011672_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036427_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011675_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059219_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029469_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011669_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059379_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033611_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011674_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___046335_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047893_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011670_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___035895_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___038135_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011673_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___033458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043043_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011671_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049514_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059275_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043480_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011682_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059292_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___055400_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011680_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059367_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034133_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011678_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059370_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044192_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011677_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059278_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033307_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011681_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___059301_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___226587_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035150_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011679_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___226587_)));
    vlSelfRef.scalerv_core__DOT___056312_ = (((IData)(vlSelfRef.scalerv_core__DOT___226587_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048711_)) 
                                             & (IData)(scalerv_core__DOT___144304_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257541___DOT__int_fwire_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048667_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___011576_)) 
           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049467_)) 
                | (IData)(vlSelfRef.scalerv_core__DOT___011575_)) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046281_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___011574_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047001_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___011573_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___033547_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___011572_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044327_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___011571_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___035879_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___011570_)) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___257534___DOT__int_fwire_0) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011570_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___035879_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035879_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___011570_))))) 
                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011571_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___044327_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044327_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___011571_))))) 
                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011572_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___033547_)) 
                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033547_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___011572_))))) 
                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011573_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___047001_)) 
                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047001_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___011573_))))) 
                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011574_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___046281_)) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046281_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___011574_))))) 
                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011575_)) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___049467_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049467_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___011575_))))) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011576_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___048667_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048667_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011576_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219502_ = (((IData)(vlSelfRef.scalerv_core__DOT___200056_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436704___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219518_ = (((IData)(vlSelfRef.scalerv_core__DOT___199353_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436727___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219534_ = (((IData)(vlSelfRef.scalerv_core__DOT___198671_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436750___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219599_ = (((IData)(vlSelfRef.scalerv_core__DOT___195894_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436843___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219667_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41538) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436940___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219690_ = (((IData)(vlSelfRef.scalerv_core__DOT___205264_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___436976___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219718_ = (((IData)(vlSelfRef.scalerv_core__DOT___204327_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437014___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219735_ = (((IData)(vlSelfRef.scalerv_core__DOT___203652_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437038___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219763_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41496) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437079___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219792_ = (((IData)(vlSelfRef.scalerv_core__DOT___202083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437121___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219869_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41512) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437232___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219883_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41517) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437252___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219892_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41522) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437265___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219900_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41530) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437277___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___219977_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41507) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___437390___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___225869_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41482) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___443768___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___225951_ = (((IData)(vlSelfRef.scalerv_core__DOT__net41471) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net37185)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___443893___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___406604___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___196767_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___009046_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___196763_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___196767_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___196763_)))));
    vlSelfRef.scalerv_core__DOT___408506___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___198172_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008550_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___198169_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___198172_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___198169_)))));
    vlSelfRef.scalerv_core__DOT___413165___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___201587_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007310_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43457))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201587_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43457)))));
    vlSelfRef.scalerv_core__DOT___427421___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41701))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003590_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42224))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41701)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42224)))));
    vlSelfRef.scalerv_core__DOT___428342___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41698))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003342_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42217))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41698)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42217)))));
    vlSelfRef.scalerv_core__DOT___429250___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41694))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003094_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42210))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41694)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42210)))));
    vlSelfRef.scalerv_core__DOT___432883___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41677))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002102_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___216099_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41677)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___216099_)))));
    vlSelfRef.scalerv_core__DOT___400386___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___190534_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
               | (IData)(vlSelfRef.scalerv_core__DOT___195367_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___009790_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___190539_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___399573___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___404667___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___195309_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___009542_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___195314_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___404604___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___407546___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___197459_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008798_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___197466_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___407492___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___411298___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___200220_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007806_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___200226_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___411244___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___412226___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___200903_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007558_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___200908_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___412178___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___418923___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41739))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005822_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___205867_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___418869___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___422635___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41722))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004830_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___208587_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___422580___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___423713___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41717))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004582_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43415))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___423694___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___426501___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41705))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003838_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___211461_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___426446___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___431072___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net37578) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___195367_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41686))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002598_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___214795_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___431031___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___405673___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___196070_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___009294_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___196066_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___196070_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___196066_)))));
    vlSelfRef.scalerv_core__DOT___409443___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___198861_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008302_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___198858_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___198861_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___198858_)))));
    vlSelfRef.scalerv_core__DOT___410360___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___199521_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008054_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43469))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___199521_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43469)))));
    vlSelfRef.scalerv_core__DOT___416130___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203814_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006566_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___203811_))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___203814_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___203811_)))));
    vlSelfRef.scalerv_core__DOT___420768___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41729))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005326_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43427))) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net41729)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43427)))));
    vlSelfRef.scalerv_core__DOT___414115___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___202318_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007093_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43453))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___414094___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___415216___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___203137_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006814_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___203142_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___415152___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___417059___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204491_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006318_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___204488_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___417040___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___417404___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___204745_))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006225_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___204742_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___417385___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___419845___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41734))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005574_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___206520_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___419786___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___421700___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41726))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005078_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43423))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___421680___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___424666___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41713))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004334_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43412))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___424644___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___425578___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41709))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004086_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43408))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___425559___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___430158___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41690))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002846_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT__net43388)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___430105___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___431990___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_893) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___191335_) 
               | (IData)(vlSelfRef.scalerv_core__DOT__net41681))) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002350_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___215456_))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___431971___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__13521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__13521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___414255___DOT__int_fwire_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___192882_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___202476_)) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___007062_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___202419_)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___202479_))));
    vlSelfRef.scalerv_core__DOT___427535___DOT__int_fwire_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___192882_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___212252_)) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___003559_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT__net41495)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___212256_))));
    vlSelfRef.scalerv_core__DOT___069255_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___198252_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___198300_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___008519_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___198256_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___198261_)))));
    vlSelfRef.scalerv_core__DOT___069503_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___198940_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___198986_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___008271_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___198943_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___198948_)))));
    vlSelfRef.scalerv_core__DOT___069751_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net43468) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___199672_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___008023_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___199625_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___199630_)))));
    vlSelfRef.scalerv_core__DOT___072231_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net43430) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___206685_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___005543_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41537))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___206648_)))));
    vlSelfRef.scalerv_core__DOT___073223_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net43414) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___209534_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___004551_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41515))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___209511_)))));
    vlSelfRef.scalerv_core__DOT___073471_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net43411) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___210254_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___004303_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41511))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___210215_)))));
    vlSelfRef.scalerv_core__DOT___073719_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net43407) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___210905_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___004055_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41505))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___210867_)))));
    vlSelfRef.scalerv_core__DOT___074959_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___214201_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___214247_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___002815_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41480))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43387)))));
    vlSelfRef.scalerv_core__DOT___075455_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___215535_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___215580_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___002319_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41468))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net42191)))));
    vlSelfRef.scalerv_core__DOT___072975_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net43421)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___208711_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___192882_)) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___004799_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__net41521))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___208672_)))));
}
