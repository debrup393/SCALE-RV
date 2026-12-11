// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3752(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3752\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_1 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___123468_ = (((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___009173_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___008925_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009669_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___367413___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___002229_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001981_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___002725_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___367418___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___112191_)));
    vlSelfRef.scalerv_core__DOT___084959_ = ((IData)(vlSelfRef.scalerv_core__DOT___084954_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___084958_)));
    vlSelfRef.scalerv_core__DOT___127095_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___115197_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___127050_))) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___370847___DOT__int_fwire_2) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___127044_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___127050_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___127044_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___006746_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___371015___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___006250_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___371018___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___008730_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___371022___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                             & (~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___008234_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___371025___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___112191_)) 
                                                             | ((~ 
                                                                 (((~ (IData)(vlSelfRef.scalerv_core__DOT___002778_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___371029___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                & (~ 
                                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___002282_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___371032___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                                | ((~ 
                                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___007738_)) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___371036___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                   & (~ 
                                                                      (((~ (IData)(vlSelfRef.scalerv_core__DOT___007242_)) 
                                                                        | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___371039___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                                   | ((~ 
                                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___004762_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___371043___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                      & (~ 
                                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___004266_)) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___371046___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                                     | ((~ 
                                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___003770_)) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___371050___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                        & (~ 
                                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___003274_)) 
                                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___371053___DOT____VdfgRegularize_h469bbfae_0_0))))))))))));
    vlSelfRef.scalerv_core__DOT___126930_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___115197_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___126885_))) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___370847___DOT__int_fwire_2) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___126878_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___126885_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___126878_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___006715_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___370850___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___006219_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___370853___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___008699_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___370857___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                             & (~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___008203_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___370860___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___112191_)) 
                                                             | ((~ 
                                                                 (((~ (IData)(vlSelfRef.scalerv_core__DOT___002747_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___370864___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                & (~ 
                                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___002251_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___370867___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                                | ((~ 
                                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___007707_)) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___370871___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                   & (~ 
                                                                      (((~ (IData)(vlSelfRef.scalerv_core__DOT___007211_)) 
                                                                        | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___370874___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                                   | ((~ 
                                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___004731_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___370878___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                      & (~ 
                                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___004235_)) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___370881___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                                     | ((~ 
                                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___003739_)) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___370885___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                        & (~ 
                                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___003243_)) 
                                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___370888___DOT____VdfgRegularize_h469bbfae_0_0))))))))))));
    scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___122576_))));
    scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___003223_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___002975_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003719_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___366514___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___122576_))));
    scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___112191_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___122337_))));
    scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___002232_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001984_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___002728_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___366274___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___122337_))));
    scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___123100_))));
    scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___004214_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___003966_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004710_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___367039___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___123100_))));
    vlSelfRef.scalerv_core__DOT___170297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___170270_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___170296_))));
    vlSelfRef.scalerv_core__DOT___170598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___122669_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___122693_))));
    vlSelfRef.scalerv_core__DOT___173013_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___127796_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___127817_))));
    vlSelfRef.scalerv_core__DOT___173048_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___128869_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___128891_))));
    vlSelfRef.scalerv_core__DOT___173000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___127439_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___127461_))));
    vlSelfRef.scalerv_core__DOT___172986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___126747_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___126779_))));
    vlSelfRef.scalerv_core__DOT___173069_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___129585_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___129607_))));
    vlSelfRef.scalerv_core__DOT___173024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___128153_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___128175_))));
    vlSelfRef.scalerv_core__DOT___173036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___128511_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___128533_))));
    vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121119_))));
    vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008187_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007939_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008683_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___365053___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121119_))));
    vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121559_))));
    vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008186_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007938_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008682_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___365494___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121559_))));
    vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121956_))));
    vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008185_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007937_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008681_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___365892___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___121956_))));
    vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___123468_))));
    vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                      & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___008181_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_))) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___007933_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___112168_))))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008677_)) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___367408___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___123468_))));
    vlSelfRef.scalerv_core__DOT___111597_ = ((IData)(vlSelfRef.scalerv_core__DOT___001169_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___084959_) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___013761_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349937___DOT__int_fwire_0)) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___013760_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___106624_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___111589_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___013763_)))));
    vlSelfRef.scalerv_core__DOT___122598_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                               & (IData)(scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                  & (IData)(scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___122560_)) 
                                                     & (IData)(scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___122560_)) 
                                                       & (IData)(scalerv_core__DOT___366527___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___115197_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___009671_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___366529___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___009175_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___366531___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___112191_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___002727_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___366534___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___002231_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___366536___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___006695_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___366539___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___006199_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___366541___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___005703_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___366544___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___005207_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___366546___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT__net28935 = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                               & (IData)(scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                  & (IData)(scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___122321_)) 
                                                     & (IData)(scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___122321_)) 
                                                       & (IData)(scalerv_core__DOT___366287___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___004712_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___366289___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___004216_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___366291___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___005704_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___366294___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___005208_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___366296___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___003720_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___366299___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___003224_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___366301___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___008680_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___366304___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___008184_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___366306___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___123122_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                               & (IData)(scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                  & (IData)(scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___123084_)) 
                                                     & (IData)(scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___123084_)) 
                                                       & (IData)(scalerv_core__DOT___367052___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___115197_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___009670_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___367054___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___009174_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___367056___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114999_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___008678_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___367059___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___008182_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___367061___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___005702_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___367064___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___005206_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___367066___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___112191_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___002726_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___367069___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___002230_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___367071___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___121147_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___121103_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___121103_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___365066___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___005707_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___365068___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___005211_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___365070___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___007691_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___365074___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___007195_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___365076___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___004715_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___365079___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___004219_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365081___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___003723_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365085___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___003227_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___365090___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___121581_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___121543_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___121543_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___365507___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___005706_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___365509___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___005210_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___365511___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___007690_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___365514___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___007194_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___365516___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___004714_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___365519___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___004218_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365521___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___003722_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365524___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___003226_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___365526___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___121978_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___121939_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___121939_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___365905___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___005705_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___365907___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___005209_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___365909___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___007689_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___365912___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___007193_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___365914___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___003721_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___365917___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___003225_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365919___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___004713_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___365922___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___004217_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___365924___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___123491_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114649_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_1)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___123452_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_0)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___123452_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___367421___DOT____VdfgRegularize_he7099521_0_1))))) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114443_)) 
                                                 | ((~ 
                                                     (((~ (IData)(vlSelfRef.scalerv_core__DOT___005701_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___367423___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___005205_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___367425___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114825_)) 
                                                    | ((~ 
                                                        (((~ (IData)(vlSelfRef.scalerv_core__DOT___007685_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___367428___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___007189_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___367430___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___114072_)) 
                                                       | ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___003717_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___367433___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                          & (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___003221_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___367435___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114274_)) 
                                                         | ((~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___004709_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___367439___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                            & (~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___004213_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___084954_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___367441___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3753(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3753\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_27 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_93 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_61 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_253 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_157 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_191 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_125 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_222 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29695));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_29 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_94 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_158 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_254 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_63 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_126 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_192 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_223 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148017_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_36 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_70 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_165 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_199 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_101 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_261 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_134 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_230 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29691));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_30 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_224 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_159 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_127 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_193 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_64 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_255 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_95 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137955_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_31 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_65 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_96 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_128 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_160 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_194 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_225 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_256 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_34 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_68 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_99 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_131 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_163 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_197 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_228 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_259 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29692));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_32 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_98 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_67 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_196 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_227 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_130 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_162 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_258 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29693));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_33 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_97 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_195 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_66 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_161 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_257 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_226 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_129 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29745));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_35 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_229 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_133 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_260 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_100 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_164 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_69 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_198 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148465_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_39 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_168 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_137 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_202 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_233 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_104 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_264 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_73 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29690));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_136 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_38 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_201 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_232 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_167 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_72 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_103 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_263 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148573_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_45 = ((IData)(vlSelfRef.scalerv_core__DOT___084958_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_79 = ((IData)(vlSelfRef.scalerv_core__DOT___114991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_110 = ((IData)(vlSelfRef.scalerv_core__DOT___114817_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_208 = ((IData)(vlSelfRef.scalerv_core__DOT___114267_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_174 = ((IData)(vlSelfRef.scalerv_core__DOT___114436_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_239 = ((IData)(vlSelfRef.scalerv_core__DOT___114059_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_270 = ((IData)(vlSelfRef.scalerv_core__DOT___111602_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_143 = ((IData)(vlSelfRef.scalerv_core__DOT___114641_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146898_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_44 = ((IData)(vlSelfRef.scalerv_core__DOT___115197_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_142 = ((IData)(vlSelfRef.scalerv_core__DOT___114649_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_238 = ((IData)(vlSelfRef.scalerv_core__DOT___114072_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_109 = ((IData)(vlSelfRef.scalerv_core__DOT___114825_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_173 = ((IData)(vlSelfRef.scalerv_core__DOT___114443_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_269 = ((IData)(vlSelfRef.scalerv_core__DOT___112191_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_78 = ((IData)(vlSelfRef.scalerv_core__DOT___114999_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_207 = ((IData)(vlSelfRef.scalerv_core__DOT___114274_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148808_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3754(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3754\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29682 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___187229_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136004_))));
    vlSelfRef.scalerv_core__DOT___145248_ = ((IData)(vlSelfRef.scalerv_core__DOT___187229_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136004_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3755(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3755\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182261_ = (((IData)(vlSelfRef.scalerv_core__DOT___182250_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182252_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___182260_)));
    vlSelfRef.scalerv_core__DOT___182336_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___182250_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___182252_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___258486___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___084962_ = ((IData)(vlSelfRef.scalerv_core__DOT___182260_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1493)));
    vlSelfRef.scalerv_core__DOT___084963_ = ((IData)(vlSelfRef.scalerv_core__DOT___182260_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___189476_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1493)));
    vlSelfRef.scalerv_core__DOT___319211___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___189476_) 
             & (((IData)(vlSelfRef.scalerv_core__DOT___189489_) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___189494_)) 
                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182250_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___189494_))) 
                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182252_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___189494_)))))) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___189475_) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___189478_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___084968_))) 
               | ((((IData)(vlSelfRef.scalerv_core__DOT___189478_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___189480_)) 
                   | ((IData)(vlSelfRef.scalerv_core__DOT___189488_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___084968_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___182255_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___189492_));
    vlSelfRef.scalerv_core__DOT___112695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___189505_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___207447_))));
    vlSelfRef.scalerv_core__DOT___207448_ = ((IData)(vlSelfRef.scalerv_core__DOT___189475_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___189480_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___207447_)));
    vlSelfRef.scalerv_core__DOT___207449_ = ((IData)(vlSelfRef.scalerv_core__DOT___189505_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___207447_));
    vlSelfRef.scalerv_core__DOT___189483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___189475_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___189481_))));
    vlSelfRef.scalerv_core__DOT___207457_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___189500_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___189481_))));
    vlSelfRef.scalerv_core__DOT__net29738 = ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___189487_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___189505_)));
    vlSelfRef.scalerv_core__DOT___207450_ = ((IData)(vlSelfRef.scalerv_core__DOT___207448_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___207449_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3756(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3756\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182133_ = ((IData)(vlSelfRef.scalerv_core__DOT___011686_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net29167));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3757(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3757\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182144_ = ((IData)(vlSelfRef.scalerv_core__DOT___011690_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net29167));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3758(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3758\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182218_ = ((IData)(vlSelfRef.scalerv_core__DOT___011684_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net29167));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3759(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3759\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182220_ = ((IData)(vlSelfRef.scalerv_core__DOT___011678_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net29167));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3760(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3760\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319526___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
            | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___012333_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___012302_) 
                       & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___319519___DOT____VdfgRegularize_h469bbfae_0_0)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                   | (((IData)(vlSelfRef.scalerv_core__DOT___012457_) 
                       & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___012426_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___319524___DOT____VdfgRegularize_h469bbfae_0_0)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31144));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3761(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3761\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___088470_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012064_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012033_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___323509___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012188_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012157_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323514___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011878_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011847_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323521___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012002_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011971_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___323527___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012560_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012529_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323534___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011754_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012653_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___323539___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012312_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012281_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___323545___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012436_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012405_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___323550___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3762(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3762\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___082476_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012092_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012061_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___315152___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012216_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012185_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315157___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011906_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011875_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315164___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011968_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011937_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315169___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012588_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012557_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315176___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011782_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012681_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315181___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012340_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012309_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315187___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012464_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012433_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___315192___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3763(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3763\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___070574_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012065_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012034_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___299444___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012189_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012158_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299449___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011879_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011848_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299458___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011941_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011910_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299464___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012561_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012530_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299471___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011755_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012654_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299476___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012313_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012282_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299482___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012437_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012406_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___299487___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3764(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3764\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___071781_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012089_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012058_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___300978___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012213_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012182_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300983___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011903_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011872_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300990___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011965_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011934_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___300995___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012585_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012554_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___301002___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011779_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012678_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___301007___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012337_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012306_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___301013___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012461_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012430_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___301018___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3765(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3765\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___075384_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012091_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012060_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___305776___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012215_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012184_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305781___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011905_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011874_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305788___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011967_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011936_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305793___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012587_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012556_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305800___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011781_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012680_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305805___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012339_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012308_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305811___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012463_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012432_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___305816___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3766(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3766\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068518_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012090_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012059_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296701___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012214_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012183_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296707___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011904_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011873_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296714___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011966_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011935_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296719___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012586_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012555_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296726___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011780_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012679_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296731___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012338_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012307_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296737___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012462_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012431_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296742___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3767(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3767\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___070493_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012086_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012055_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___299319___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012210_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012179_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299324___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011900_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011869_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299331___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011962_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011931_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299336___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012582_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012551_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299343___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011776_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012675_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299348___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012334_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012303_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299354___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012458_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012427_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___299359___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3768(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3768\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___082603_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___001118_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001117_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___315345___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___001122_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001121_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315350___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___001112_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001111_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315357___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___001114_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___001113_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315362___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___001134_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001133_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315369___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___001108_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___001137_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315374___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___001126_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___001125_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315380___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___001130_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001129_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___315385___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3769(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3769\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___083362_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012083_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012052_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___316517___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012207_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012176_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___316522___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011897_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011866_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___316529___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011959_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011928_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___316534___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012579_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012548_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___316541___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011773_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012672_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___316546___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012331_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012300_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___316552___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012455_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012424_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___316557___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3770(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3770\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068288_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012094_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012063_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296404___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012218_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012187_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296417___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011908_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011877_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296426___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011970_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011939_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296436___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012590_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012559_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296443___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011784_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012683_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296456___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012342_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012311_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296463___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012466_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012435_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296471___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3771(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3771\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___075944_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012068_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012037_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___306486___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012192_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012161_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___306491___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011882_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011851_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___306498___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011944_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011913_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___306503___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012564_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012533_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___306510___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011758_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012657_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___306515___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012316_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012285_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___306521___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012440_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012409_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___306526___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3772(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3772\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___207443_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012093_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012062_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___286010___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012217_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012186_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___286018___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011907_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011876_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___286027___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011969_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011938_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___286036___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012589_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012558_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___286044___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011783_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012682_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___286050___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012341_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012310_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___286057___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012465_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012434_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___286063___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3773(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3773\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___070370_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012088_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012057_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___299123___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012212_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012181_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299128___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011902_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011871_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299135___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011964_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011933_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299140___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012584_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012553_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299147___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011778_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012677_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299152___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012336_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012305_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299158___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012460_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012429_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___299163___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3774(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3774\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068829_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012087_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012056_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___297046___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012211_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012180_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___297051___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011901_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011870_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___297058___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011963_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011932_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___297063___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012583_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012552_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___297070___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011777_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012676_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___297075___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012335_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012304_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___297081___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012459_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012428_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___297086___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3775(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3775\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192357_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012077_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012046_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___269362___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012201_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012170_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___269369___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011891_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011860_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___269384___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011953_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011922_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___269396___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012573_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012542_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___269404___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011767_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012666_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___269416___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012325_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012294_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___269422___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012449_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012418_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___269429___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3776(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3776\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___077595_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012074_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012043_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___308636___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012198_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012167_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___308641___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011888_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011857_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___308648___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011950_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011919_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308653___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012570_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012539_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___308660___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011764_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012663_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308665___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012322_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012291_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308671___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012446_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012415_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___308676___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3777(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3777\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___076743_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012080_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012049_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___307550___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012204_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012173_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307555___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011894_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011863_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307562___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011956_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011925_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307567___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012576_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012545_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307574___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011770_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012669_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307579___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012328_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012297_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307585___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012452_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012421_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___307590___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3778(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3778\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___210381_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012084_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012053_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___289188___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012208_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012177_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___289200___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011898_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011867_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___289208___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011960_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011929_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___289214___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012580_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012549_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___289222___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011774_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012673_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___289236___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012332_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012301_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___289242___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012456_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012425_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___289253___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3779(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3779\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___076795_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012081_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012050_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___307613___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012205_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012174_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307618___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011895_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011864_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307625___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011957_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011926_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307630___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012577_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012546_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307637___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011771_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012670_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307642___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012329_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012298_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307648___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012453_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012422_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___307653___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3780(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3780\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068655_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012082_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012051_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296851___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012206_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012175_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296856___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011896_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011865_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296863___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011958_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011927_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296870___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012578_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012547_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296877___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011772_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012671_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296884___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012330_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012299_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296890___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012454_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012423_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296895___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3781(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3781\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068585_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012066_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012035_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296779___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012190_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012159_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296784___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011880_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011849_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296791___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011942_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011911_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296798___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012562_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012531_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296805___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011756_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012655_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296810___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012314_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012283_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296816___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012438_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012407_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296821___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3782(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3782\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___065311_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012067_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012036_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___293162___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012191_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012160_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293170___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011881_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011850_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293177___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011943_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011912_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___293184___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012563_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012532_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293191___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011757_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012656_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___293196___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012315_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012284_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___293202___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012439_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012408_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___293207___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3783(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3783\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189313_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012076_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012045_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___265895___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012200_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012169_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___265913___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011890_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011859_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___265934___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011952_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011921_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___265949___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012572_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012541_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___265961___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011766_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012665_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___265975___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012324_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012293_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___265981___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012448_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012417_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___265990___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3784(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3784\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___206600_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012044_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___285034___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012199_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012168_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___285039___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011889_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011858_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___285046___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011951_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011920_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___285051___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012571_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012540_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___285058___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011765_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012664_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___285063___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012323_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012292_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___285069___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012447_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012416_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___285074___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3785(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3785\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___063050_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012071_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012040_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___290638___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012195_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012164_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___290644___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011885_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011854_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___290651___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011947_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011916_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___290657___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012567_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012536_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___290664___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011761_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012660_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___290671___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012319_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012288_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___290677___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012443_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012412_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___290684___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3786(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3786\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___084472_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012072_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012041_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___318238___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012196_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012165_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318243___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011886_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011855_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318250___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011948_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011917_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318255___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012568_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012537_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318262___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011762_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012661_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318267___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012320_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012289_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318273___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012444_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012413_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___318278___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3787(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3787\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068346_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012078_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012047_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296493___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012202_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012171_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296498___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011892_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011861_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296505___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011954_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011923_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296510___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012574_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012543_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296517___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011768_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012667_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296522___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012326_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012295_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296529___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012450_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012419_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296535___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3788(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3788\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___077052_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012073_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012042_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___307984___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012197_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012166_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307989___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011887_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011856_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307996___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011949_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011918_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308001___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012569_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012538_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___308008___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011763_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012662_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308013___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012321_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012290_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___308019___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012445_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012414_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___308024___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3789(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3789\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___075332_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012079_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012048_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___305720___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012203_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012172_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305725___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011893_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011862_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305732___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011955_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011924_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305737___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012575_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012544_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305744___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011769_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012668_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305749___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012327_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012296_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305755___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012451_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012420_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___305760___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3790(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3790\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___075279_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012069_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012038_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___305659___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012193_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012162_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305664___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011883_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011852_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305671___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011945_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011914_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305676___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012565_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012534_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___305683___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011759_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012658_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305688___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012317_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012286_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___305694___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012441_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012410_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___305699___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3791(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3791\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___076359_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30363) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___012070_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012039_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___306998___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012194_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012163_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307003___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___011884_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011853_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307010___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011946_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011915_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307015___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31144) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31172) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___012566_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012535_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___307022___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011760_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012659_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307027___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31145) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___012318_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012287_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___307033___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___012442_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net31152)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012411_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___307038___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3792(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3792\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29744 = ((IData)(vlSelfRef.scalerv_core__DOT___189476_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___189489_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___189495_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3793(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3793\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085029_ = ((IData)(vlSelfRef.scalerv_core__DOT___189473_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___189475_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___189481_)));
    vlSelfRef.scalerv_core__DOT___106803_ = ((IData)(vlSelfRef.scalerv_core__DOT___082751_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189483_));
    vlSelfRef.scalerv_core__DOT___189484_ = ((IData)(vlSelfRef.scalerv_core__DOT___189473_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189483_));
    vlSelfRef.scalerv_core__DOT___353948___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29744)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___085029_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3794(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3794\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___207455_ = ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___189488_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___189487_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3795(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3795\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189490_ = ((IData)(vlSelfRef.scalerv_core__DOT___189487_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189489_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3796(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3796\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189498_ = ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189487_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3797(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3797\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___077983_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011723_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011754_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011692_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012653_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012591_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012529_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___309069___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012343_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012281_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___309076___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012467_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012405_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___309082___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012095_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012033_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___309090___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012219_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012157_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___309097___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011847_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011785_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___309104___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011971_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011909_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___309110___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3798(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3798\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___071626_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011724_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011755_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011693_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012654_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012592_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012530_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300817___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012344_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012282_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___300824___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012468_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012406_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300830___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012096_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012034_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300838___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012220_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012158_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___300844___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011848_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011786_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___300851___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011972_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011910_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___300857___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3799(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3799\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068780_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011725_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011756_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011694_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012655_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012593_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012531_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296993___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012345_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012283_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___297000___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012469_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012407_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___297006___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012097_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012035_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___297014___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012221_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012159_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___297020___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011849_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011787_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___297027___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011973_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011911_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___297034___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3800(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3800\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068202_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011753_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011784_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011722_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012683_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012621_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012559_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296335___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012373_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012311_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296342___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012497_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012435_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296348___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012125_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012063_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296356___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012249_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012187_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296362___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011877_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011815_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296369___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012001_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011939_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296375___DOT____VdfgRegularize_h469bbfae_0_0))))))));
    vlSelfRef.scalerv_core__DOT___373695___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___068202_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___085068_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3801(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3801\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085148_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011726_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011757_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011695_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012656_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012594_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012532_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319360___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012346_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012284_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___319367___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012470_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012408_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319373___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012098_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012036_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319381___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012222_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012160_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___319387___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011850_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011788_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___319394___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011974_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011912_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___319400___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3802(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3802\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___091858_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011752_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011783_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011721_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012682_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012620_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012558_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327376___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012372_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012310_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___327383___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012496_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012434_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327389___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012124_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012062_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327397___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012248_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012186_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327403___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011876_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011814_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327410___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012000_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011938_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___327416___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3803(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3803\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___084170_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011727_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011758_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011696_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012657_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012595_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012533_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317849___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012347_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012285_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___317856___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012471_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012409_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317862___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012099_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012037_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317870___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012223_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012161_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___317876___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011851_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011789_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___317883___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011975_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011913_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___317889___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3804(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3804\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___082427_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011751_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011782_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011720_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012681_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012619_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012557_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315098___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012371_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012309_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___315105___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012495_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012433_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315111___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012123_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012061_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___315119___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012247_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012185_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315125___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011875_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011813_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___315132___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011999_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011937_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___315138___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3805(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3805\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net28654 = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011750_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011781_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011719_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012680_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012618_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012556_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___284339___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012370_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012308_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___284350___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012494_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012432_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___284358___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012122_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012060_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___284382___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012246_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012184_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___284393___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011874_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011812_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___284402___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011998_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011936_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___284408___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3806(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3806\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___068718_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011749_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011780_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011718_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012679_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012617_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012555_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296925___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012369_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012307_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296932___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012493_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012431_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296938___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012121_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012059_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296946___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012245_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012183_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296952___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011873_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011811_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296959___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011997_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011935_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___296965___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3807(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3807\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___084798_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011748_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011779_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011717_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012678_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012616_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012554_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318727___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012368_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012306_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___318734___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012492_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012430_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318740___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012120_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012058_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318748___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012244_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012182_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318754___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011872_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011810_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318761___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011996_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011934_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___318767___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3808(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3808\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___083952_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011728_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011759_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011697_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012658_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012596_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012534_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317513___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012348_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012286_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___317520___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012472_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012410_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317526___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012100_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012038_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___317534___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012224_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012162_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___317540___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011852_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011790_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___317547___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012007_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011945_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___317553___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3809(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3809\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___070430_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011747_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011778_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011716_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012677_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012615_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012553_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299196___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012367_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012305_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___299203___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012491_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012429_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299209___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012119_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012057_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299217___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012243_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012181_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299223___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011871_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011809_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299230___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011995_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011933_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___299236___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3810(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3810\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___070297_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011746_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011777_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011715_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012676_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012614_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012552_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299002___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012366_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012304_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___299009___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012490_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012428_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299015___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012118_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012056_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___299023___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012242_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012180_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011870_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011808_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___299036___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011994_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011932_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___299042___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3811(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3811\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___073711_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012117_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012055_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___303489___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012241_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012179_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___303495___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011869_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011807_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___303502___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012024_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011962_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___303508___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012613_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012551_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___303516___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011714_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012675_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___303522___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012365_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012303_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___303529___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012489_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012427_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___303535___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3812(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3812\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___079295_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011729_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011760_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011698_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012659_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012597_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012535_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310664___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012349_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012287_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___310671___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012473_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012411_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310677___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012101_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012039_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310685___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012225_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012163_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___310691___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011853_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011791_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___310698___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011977_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011915_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___310704___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3813(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3813\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___193366_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011744_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011775_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011713_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012674_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012612_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012550_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___270420___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012364_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012302_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___270437___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012488_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012426_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___270446___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012116_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012054_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___270462___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012240_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012178_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___270471___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011868_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011806_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___270478___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011992_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011930_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___270484___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3814(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3814\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___091924_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011743_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011774_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011712_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012673_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012611_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012549_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327453___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012363_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012301_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___327460___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012487_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012425_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327466___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012115_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012053_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327474___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012239_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012177_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327480___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011867_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011805_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327487___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011991_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011929_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___327493___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3815(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3815\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___209191_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012102_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012040_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___287951___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012226_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012164_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___287958___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011854_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011792_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___287965___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011978_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011916_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___287971___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012598_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012536_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___287979___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011699_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012660_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___287985___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012350_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012288_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___287992___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012474_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012412_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___287998___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3816(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3816\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___091982_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011742_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011773_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011711_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012672_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012610_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012548_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327513___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012362_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012300_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___327520___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012486_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012424_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327526___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012114_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012052_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___327534___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012238_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012176_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327540___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011866_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011804_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___327547___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011990_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011928_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___327553___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3817(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3817\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___079355_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011741_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011772_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011710_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012671_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012609_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012547_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310736___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012361_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012299_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___310743___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012485_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012423_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310749___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012113_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012051_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___310757___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012237_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012175_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___310763___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011865_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011803_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___310770___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011989_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011927_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___310776___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3818(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3818\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066808_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011731_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011762_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011700_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012661_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012599_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012537_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294797___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012351_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012289_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294804___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012475_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012413_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294810___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012103_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012041_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294819___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012227_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012165_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294825___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011855_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011793_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294832___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011979_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011917_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294838___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3819(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3819\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___065939_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011740_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011771_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011709_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012670_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012608_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012546_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293836___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012360_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012298_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___293848___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012484_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012422_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293855___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012112_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012050_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___293864___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012236_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012174_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___293870___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011864_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011802_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___293877___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011988_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011926_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___293883___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3820(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3820\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085464_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011739_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011770_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011708_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012669_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012607_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012545_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319906___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012359_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012297_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___319913___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012483_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012421_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319919___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012111_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012049_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___319927___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012235_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012173_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___319933___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011863_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011801_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___319940___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011987_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011925_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___319946___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3821(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3821\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066748_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012104_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012042_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294731___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012228_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012166_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294737___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011856_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011794_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294744___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011980_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011918_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294750___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012600_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012538_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294758___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011701_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012662_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294764___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012352_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012290_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294771___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012476_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012414_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294777___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3822(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3822\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066375_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011738_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011769_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011707_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012668_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012606_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012544_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294344___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012358_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012296_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294353___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012482_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012420_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294359___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012110_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012048_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294374___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012234_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012172_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294381___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011862_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011800_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294389___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011986_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011924_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294395___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3823(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3823\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066443_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011737_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011768_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011706_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012667_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012605_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012543_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294421___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012357_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012295_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294430___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012481_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012419_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294437___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012109_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012047_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294445___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012233_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012171_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294451___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011861_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011799_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294458___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011985_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011923_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294465___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3824(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3824\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066692_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012105_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012043_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294672___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012229_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012167_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294679___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011857_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011795_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294686___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011981_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011919_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294692___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012601_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012539_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294700___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011702_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012663_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294706___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012353_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012291_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294713___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012477_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012415_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294720___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3825(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3825\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066512_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011736_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011767_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011705_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___012666_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012604_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012542_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294495___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012356_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012294_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294502___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012480_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012418_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294508___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012108_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012046_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294516___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012232_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012170_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294523___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011860_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011798_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294530___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011984_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011922_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294536___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3826(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3826\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066632_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012106_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012044_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294605___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012230_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012168_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294614___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011858_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011796_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294621___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011982_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011920_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294630___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012602_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012540_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294638___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011703_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012664_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294644___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012354_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012292_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294651___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012478_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012416_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294659___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3827(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3827\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___066568_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                     | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___012107_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___012045_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___294548___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012231_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012169_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294554___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___011859_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___011797_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294561___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011983_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011921_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294567___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___012603_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___012541_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___294575___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011704_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012665_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294581___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012355_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___012293_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___294588___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012479_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___012417_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___294594___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3828(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3828\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___088611_ = ((IData)(vlSelfRef.scalerv_core__DOT__net29911) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31140) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___001107_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___001108_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___001106_)) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___001137_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___001135_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001133_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323798___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___001127_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001125_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___323805___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___001131_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001129_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323811___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31141)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___001119_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___001117_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___323819___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___001123_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___001121_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___323825___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT__net31138) 
                                                         | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___001111_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___001109_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___323832___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001115_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001113_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30343)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___323838___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3829(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3829\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182180_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___040573_))) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___395665___DOT__int_fwire_2)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042646_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048095_));
    vlSelfRef.scalerv_core__DOT___024602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040573_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042646_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042646_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040573_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net30343) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040573_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042646_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042646_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395665___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024601_ = ((IData)(vlSelfRef.scalerv_core__DOT___395665___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042646_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT__net30343) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040573_))));
    vlSelfRef.scalerv_core__DOT___182174_ = ((IData)(vlSelfRef.scalerv_core__DOT___024602_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182093_));
    vlSelfRef.scalerv_core__DOT__net29004 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024602_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___182093_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3830(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3830\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___256383___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256383___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___047071_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047070_))));
    vlSelfRef.scalerv_core__DOT___047072_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047069_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047070_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047069_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047070_)))));
    vlSelfRef.scalerv_core__DOT___047046_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047044_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047045_))));
    vlSelfRef.scalerv_core__DOT___047047_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047044_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047045_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047044_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047045_)))));
    vlSelfRef.scalerv_core__DOT___047241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047239_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047240_))));
    vlSelfRef.scalerv_core__DOT___047242_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047239_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047240_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047239_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047240_)))));
    vlSelfRef.scalerv_core__DOT___031825_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031822_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031823_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031822_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031823_)))));
    vlSelfRef.scalerv_core__DOT___048355_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048353_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048354_))));
    vlSelfRef.scalerv_core__DOT___048356_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048353_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048354_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048353_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048354_)))));
    vlSelfRef.scalerv_core__DOT___042826_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042824_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___042825_))));
    vlSelfRef.scalerv_core__DOT___042827_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___042824_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042825_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042824_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042825_)))));
    vlSelfRef.scalerv_core__DOT___042242_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042240_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___042241_))));
    vlSelfRef.scalerv_core__DOT___042243_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___042240_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042241_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042240_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042241_)))));
    vlSelfRef.scalerv_core__DOT___028877_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028875_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___028876_))));
    vlSelfRef.scalerv_core__DOT___028878_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___028875_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028876_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028875_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___028876_)))));
    vlSelfRef.scalerv_core__DOT___045957_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045955_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045956_))));
    vlSelfRef.scalerv_core__DOT___045958_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045955_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045956_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045955_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045956_)))));
    vlSelfRef.scalerv_core__DOT___029079_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___029076_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029077_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029076_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029077_)))));
    vlSelfRef.scalerv_core__DOT___027870_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027868_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___027869_))));
    vlSelfRef.scalerv_core__DOT___027871_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___027868_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027869_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027868_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027869_)))));
    vlSelfRef.scalerv_core__DOT___045865_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045863_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045864_))));
    vlSelfRef.scalerv_core__DOT___045866_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045863_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045864_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045863_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045864_)))));
    vlSelfRef.scalerv_core__DOT___043527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043525_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___043526_))));
    vlSelfRef.scalerv_core__DOT___043528_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043525_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043526_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043525_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043526_)))));
    vlSelfRef.scalerv_core__DOT___045824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045822_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045823_))));
    vlSelfRef.scalerv_core__DOT___045825_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045822_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045823_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045822_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045823_)))));
    vlSelfRef.scalerv_core__DOT___046007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046005_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___046006_))));
    vlSelfRef.scalerv_core__DOT___046008_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046005_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046006_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046005_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046006_)))));
    vlSelfRef.scalerv_core__DOT___045802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045800_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045801_))));
    vlSelfRef.scalerv_core__DOT___045803_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045800_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045801_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045800_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045801_)))));
    vlSelfRef.scalerv_core__DOT___041731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___041729_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___041730_))));
    vlSelfRef.scalerv_core__DOT___041732_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041729_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041730_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041729_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041730_)))));
    vlSelfRef.scalerv_core__DOT___045888_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045885_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045886_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045885_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045886_)))));
    vlSelfRef.scalerv_core__DOT___043518_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043515_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043516_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043515_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043516_)))));
    vlSelfRef.scalerv_core__DOT___027907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027905_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___027906_))));
    vlSelfRef.scalerv_core__DOT___027908_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___027905_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027906_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027905_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027906_)))));
    vlSelfRef.scalerv_core__DOT___047031_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047029_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047030_))));
    vlSelfRef.scalerv_core__DOT___047032_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047029_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047030_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047029_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047030_)))));
    vlSelfRef.scalerv_core__DOT___047027_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047025_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047026_))));
    vlSelfRef.scalerv_core__DOT___047028_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047025_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047026_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047025_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047026_)))));
    vlSelfRef.scalerv_core__DOT___045798_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045796_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045797_))));
    vlSelfRef.scalerv_core__DOT___045799_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045796_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045797_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045796_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045797_)))));
    vlSelfRef.scalerv_core__DOT___046994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046993_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___186356_)));
    vlSelfRef.scalerv_core__DOT___046995_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186356_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046993_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046993_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186356_)));
    vlSelfRef.scalerv_core__DOT___027911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027910_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___186470_)));
    vlSelfRef.scalerv_core__DOT___027912_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186470_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___027910_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027910_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186470_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_371 = (1U 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___029079_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___047530_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___047531_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047530_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___047531_))))));
    vlSelfRef.scalerv_core__DOT___256364___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031822_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031823_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045885_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___045886_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___047033_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___047034_))) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___045888_))) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___031825_))) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___043518_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043515_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___043516_)))));
    vlSelfRef.scalerv_core__DOT___180298_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___031825_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___047033_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___047034_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047033_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___047034_)))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___045888_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___043518_)))));
    vlSelfRef.scalerv_core__DOT___180297_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___027871_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___027993_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___027994_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027993_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___027994_)))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___045825_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___047032_)))));
    vlSelfRef.scalerv_core__DOT___180333_ = (1U & (
                                                   (((IData)(vlSelfRef.scalerv_core__DOT___027864_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___027865_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027864_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027865_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042243_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___027912_) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___045799_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___041732_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___028878_) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___046008_) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___046995_)))))))));
    vlSelfRef.scalerv_core__DOT___180319_ = (((IData)(vlSelfRef.scalerv_core__DOT___046008_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___041732_) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___028878_) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___042243_) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___027912_) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___046995_) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___045799_) 
                                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027864_)) 
                                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027865_)))) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___045798_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046994_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___027911_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___042242_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___028877_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041731_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046007_));
    vlSelfRef.scalerv_core__DOT___180331_ = (1U & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_371) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___045958_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___045803_) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___042539_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___042540_)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042539_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___042540_)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___047028_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___048356_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___042827_))))))));
    vlSelfRef.scalerv_core__DOT___256381___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_371) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___045958_) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___047028_) 
                   | (((IData)(vlSelfRef.scalerv_core__DOT___045803_) 
                       | (((IData)(vlSelfRef.scalerv_core__DOT___042827_) 
                           | (((IData)(vlSelfRef.scalerv_core__DOT___048356_) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042539_)) 
                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___042540_)))) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___048355_))) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___042826_))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___045802_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___047027_)))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029076_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___029077_))));
    vlSelfRef.scalerv_core__DOT___180326_ = (((IData)(vlSelfRef.scalerv_core__DOT___029079_) 
                                              | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047530_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047531_))) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___045958_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045957_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___256381___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___256383___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180326_) 
            & (IData)(vlSelfRef.scalerv_core__DOT___180319_)) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___027871_) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___047032_) 
                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027993_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___027994_))) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___045825_)) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___045824_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___047031_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___027870_)));
    vlSelfRef.scalerv_core__DOT__net28054 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180331_)) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___180333_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___180298_) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___180297_) 
                                                              | ((IData)(vlSelfRef.scalerv_core__DOT___045866_) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___047072_) 
                                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___047242_) 
                                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___043528_) 
                                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___045908_) 
                                                                               & (IData)(vlSelfRef.scalerv_core__DOT___045909_)) 
                                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045908_)) 
                                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___045909_)))) 
                                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___047047_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___027908_)))))))))))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___180333_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___180319_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___180331_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___180319_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___180326_))))));
    vlSelfRef.scalerv_core__DOT__net28055 = (((IData)(vlSelfRef.scalerv_core__DOT___180297_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___180298_) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___045866_) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___047072_) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___027908_) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___043528_) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___047242_) 
                                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___047047_) 
                                                                          | (~ 
                                                                             ((~ (IData)(vlSelfRef.scalerv_core__DOT___045908_)) 
                                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___045909_))))) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___047046_))) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___047241_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___043527_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___027907_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___047071_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___045865_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___256364___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(scalerv_core__DOT___256383___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___183207_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047033_)));
    vlSelfRef.scalerv_core__DOT___190896_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047069_)));
    vlSelfRef.scalerv_core__DOT___192226_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___027993_)));
    vlSelfRef.scalerv_core__DOT___193485_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047044_)));
    vlSelfRef.scalerv_core__DOT___193676_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047239_)));
    vlSelfRef.scalerv_core__DOT___182553_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___045885_)));
    vlSelfRef.scalerv_core__DOT___189383_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___031822_)));
    vlSelfRef.scalerv_core__DOT___193549_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___043515_)));
    vlSelfRef.scalerv_core__DOT___190153_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___048353_)));
    vlSelfRef.scalerv_core__DOT___191890_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042824_)));
    vlSelfRef.scalerv_core__DOT___191923_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029076_)));
    vlSelfRef.scalerv_core__DOT___191976_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___045955_)));
    vlSelfRef.scalerv_core__DOT___186153_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042240_)));
    vlSelfRef.scalerv_core__DOT___186243_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28054) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___028875_)));
    vlSelfRef.scalerv_core__DOT___180341_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28055) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net28054));
    vlSelfRef.scalerv_core__DOT___182548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28055)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net28054))));
    vlSelfRef.scalerv_core__DOT___181719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___043525_))));
    vlSelfRef.scalerv_core__DOT___257835___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043526_));
    vlSelfRef.scalerv_core__DOT___185872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___027905_))));
    vlSelfRef.scalerv_core__DOT___262161___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___185873_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180341_));
    vlSelfRef.scalerv_core__DOT___192005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___045863_))));
    vlSelfRef.scalerv_core__DOT___181661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___042539_))));
    vlSelfRef.scalerv_core__DOT___257759___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042540_));
    vlSelfRef.scalerv_core__DOT___187937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___045822_))));
    vlSelfRef.scalerv_core__DOT___180344_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047029_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_))));
    vlSelfRef.scalerv_core__DOT___256512___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180455_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180341_));
    vlSelfRef.scalerv_core__DOT___043530_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027869_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027868_)))));
    vlSelfRef.scalerv_core__DOT___046014_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046006_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046005_)))));
    vlSelfRef.scalerv_core__DOT___181776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___047025_))));
    vlSelfRef.scalerv_core__DOT___257909___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047026_));
    vlSelfRef.scalerv_core__DOT___031365_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047531_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047530_)))));
    vlSelfRef.scalerv_core__DOT___186304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___045796_))));
    vlSelfRef.scalerv_core__DOT___262700___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186305_));
    vlSelfRef.scalerv_core__DOT___262763___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180341_));
    vlSelfRef.scalerv_core__DOT___262915___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186468_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180341_));
    vlSelfRef.scalerv_core__DOT___037139_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180341_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041730_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28055)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28054)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___041729_))))));
    vlSelfRef.scalerv_core__DOT___193724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182548_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045908_))));
    vlSelfRef.scalerv_core__DOT___183212_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___183210_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___183211_)));
    vlSelfRef.scalerv_core__DOT___190899_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___190897_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___190898_)));
    vlSelfRef.scalerv_core__DOT___269023___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___192006_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___182548_))));
    vlSelfRef.scalerv_core__DOT___192229_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___192227_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___192228_)));
    vlSelfRef.scalerv_core__DOT___193488_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___193486_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___193487_)));
    vlSelfRef.scalerv_core__DOT___193679_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___193677_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___193678_)));
    vlSelfRef.scalerv_core__DOT___037143_ = (((IData)(vlSelfRef.scalerv_core__DOT___027865_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___182548_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___182548_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___027864_))));
    vlSelfRef.scalerv_core__DOT___264458___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___187938_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___182548_))));
    vlSelfRef.scalerv_core__DOT___182554_ = (((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___182551_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___182552_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182553_));
    vlSelfRef.scalerv_core__DOT___189386_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___189384_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___189385_)));
    vlSelfRef.scalerv_core__DOT___193550_ = (((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___193547_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___193548_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193549_));
    vlSelfRef.scalerv_core__DOT___190156_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___190154_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___190155_)));
    vlSelfRef.scalerv_core__DOT___191893_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___191891_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___191892_)));
    vlSelfRef.scalerv_core__DOT___042590_ = (((IData)(vlSelfRef.scalerv_core__DOT___045801_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___182548_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___182548_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___045800_))));
    vlSelfRef.scalerv_core__DOT___191926_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___191924_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___191925_)));
    vlSelfRef.scalerv_core__DOT___191977_ = (((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___191065_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___191066_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191976_));
    vlSelfRef.scalerv_core__DOT___186154_ = (((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___186150_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___186152_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186153_));
    vlSelfRef.scalerv_core__DOT___295452___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186356_));
    vlSelfRef.scalerv_core__DOT___328286___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186470_));
    vlSelfRef.scalerv_core__DOT___186247_ = ((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186244_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186246_)));
    vlSelfRef.scalerv_core__DOT___045288_ = ((IData)(vlSelfRef.scalerv_core__DOT___257835___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181719_));
    vlSelfRef.scalerv_core__DOT___185874_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___034512_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___262161___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___038203_ = ((IData)(vlSelfRef.scalerv_core__DOT___257759___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181661_));
    vlSelfRef.scalerv_core__DOT___180456_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047557_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___256512___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___036675_ = ((IData)(vlSelfRef.scalerv_core__DOT___257909___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181776_));
    vlSelfRef.scalerv_core__DOT___186306_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046797_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___262700___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___186355_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047496_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___262763___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___186469_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032141_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___262915___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___047548_ = (((IData)(vlSelfRef.scalerv_core__DOT___182548_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045909_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193724_));
    vlSelfRef.scalerv_core__DOT___042010_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___183207_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___183212_))));
    vlSelfRef.scalerv_core__DOT___037155_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190896_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___190899_))));
    vlSelfRef.scalerv_core__DOT___192007_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___034483_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___269023___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___037151_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___192226_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___192229_))));
    vlSelfRef.scalerv_core__DOT___027029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193485_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___193488_))));
    vlSelfRef.scalerv_core__DOT___043500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193676_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___193679_))));
    vlSelfRef.scalerv_core__DOT___187939_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___046804_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___264458___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___045334_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___189383_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___189386_))));
    vlSelfRef.scalerv_core__DOT___036631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190153_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___190156_))));
    vlSelfRef.scalerv_core__DOT___037147_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191890_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___191893_))));
    vlSelfRef.scalerv_core__DOT___036627_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191923_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___191926_))));
    vlSelfRef.scalerv_core__DOT___036620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186243_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___186247_))));
    vlSelfRef.scalerv_core__DOT___036639_ = ((IData)(vlSelfRef.scalerv_core__DOT___185872_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___185874_));
    vlSelfRef.scalerv_core__DOT___048382_ = ((IData)(vlSelfRef.scalerv_core__DOT___180344_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___180456_));
    vlSelfRef.scalerv_core__DOT___031376_ = ((IData)(vlSelfRef.scalerv_core__DOT___186304_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186306_));
    vlSelfRef.scalerv_core__DOT___047201_ = ((IData)(vlSelfRef.scalerv_core__DOT___295452___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186355_));
    vlSelfRef.scalerv_core__DOT___034619_ = ((IData)(vlSelfRef.scalerv_core__DOT___328286___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186469_));
    vlSelfRef.scalerv_core__DOT___027892_ = ((IData)(vlSelfRef.scalerv_core__DOT___192005_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___192007_));
    vlSelfRef.scalerv_core__DOT___043504_ = ((IData)(vlSelfRef.scalerv_core__DOT___187937_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___187939_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3831(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3831\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013780_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___108686_))));
    vlSelfRef.scalerv_core__DOT___349867___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013780_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108693_));
    vlSelfRef.scalerv_core__DOT___349867___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___108693_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013780_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3832(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3832\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108687_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_908) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___013782_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108686_)));
    vlSelfRef.scalerv_core__DOT___108694_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_908) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___013782_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108693_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3833(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3833\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108704_ = ((IData)(vlSelfRef.scalerv_core__DOT___013780_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___013781_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108693_)));
    vlSelfRef.scalerv_core__DOT___349866___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013781_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108705_));
    vlSelfRef.scalerv_core__DOT___349866___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___013781_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___108705_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3834(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3834\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___014053_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106616_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3835(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3835\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107026_ = ((IData)(vlSelfRef.scalerv_core__DOT___014052_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014053_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106616_)));
    vlSelfRef.scalerv_core__DOT___107033_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014052_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___106844_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106844_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___014052_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3836(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3836\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107040_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___014052_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106844_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3837(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3837\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107017_ = ((IData)(vlSelfRef.scalerv_core__DOT___014051_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014052_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106844_)));
    vlSelfRef.scalerv_core__DOT___107027_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014051_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107026_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107026_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___014051_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3838(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3838\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___391767___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___145195_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137608_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3839(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3839\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137209_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136809_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___137207_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137208_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3840(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3840\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138474_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138052_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___138473_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136792_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3841(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3841\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___386059___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139603_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136221_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3842(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3842\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___384922___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138487_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136810_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3843(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3843\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___386442___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139979_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136752_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3844(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3844\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139621_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139266_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___139620_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136266_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3845(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3845\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145563_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145195_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145562_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136173_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3846(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3846\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___387481___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140995_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136173_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3847(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3847\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___387206___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140725_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137647_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3848(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3848\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138437_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138012_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___138436_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136752_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3849(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3849\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___386412___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139951_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136714_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3850(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3850\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___147938_ = (((IData)(vlSelfRef.scalerv_core__DOT___113492_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___113860_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137552_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3851(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3851\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136715_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136056_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___136712_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136714_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3852(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3852\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145224_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144856_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145223_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137647_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3853(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3853\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146634_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___146323_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146633_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137647_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3854(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3854\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145184_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144819_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145183_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net31120)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3855(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3855\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___391382___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___144819_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137137_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3856(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3856\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145157_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144789_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145156_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137545_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3857(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3857\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137063_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136360_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___137061_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137062_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3858(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3858\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136363_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136346_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___136360_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136362_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3859(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3859\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173329_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136346_)) 
                                             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011276_)) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT___001100_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___138097_)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001103_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___011278_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247629___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___136324_)))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___136338_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___247633___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135993_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3860(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3860\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___389869___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___143335_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137172_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3861(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3861\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146624_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___146313_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146623_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137628_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3862(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3862\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___389029___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___142514_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31122))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3863(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3863\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136753_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136163_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___136751_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136752_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3864(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3864\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___147968_ = (((IData)(vlSelfRef.scalerv_core__DOT___113736_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___114021_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137668_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3865(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3865\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139693_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139689_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___139692_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136362_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3866(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3866\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145495_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145156_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145494_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135996_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3867(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3867\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143286_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142911_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143285_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137098_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3868(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3868\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140635_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140298_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___140634_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137523_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3869(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3869\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___147280_ = (((IData)(vlSelfRef.scalerv_core__DOT___112693_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___113247_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136752_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3870(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3870\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143298_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142924_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143297_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137118_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3871(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3871\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145954_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145612_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145953_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136810_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3872(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3872\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___213099___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___111713_)) 
             & (~ (IData)(vlSelfRef.scalerv_core__DOT___146577_))) 
            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___111713_)) 
                & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31126))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___146577_))) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31126)))))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139532_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3873(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3873\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___147594_ = (((IData)(vlSelfRef.scalerv_core__DOT___113029_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___113470_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137098_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3874(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3874\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29051 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144396_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144789_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137098_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3875(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3875\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146958_ = (((IData)(vlSelfRef.scalerv_core__DOT___112693_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146608_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136173_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3876(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3876\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146294_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145921_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137155_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3877(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3877\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143323_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142956_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143322_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137155_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3878(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3878\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29225 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___143322_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143676_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137608_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3879(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3879\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144026_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___143676_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144025_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136173_)));
    vlSelfRef.scalerv_core__DOT___144029_ = ((IData)(vlSelfRef.scalerv_core__DOT___108826_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___144026_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3880(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3880\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173293_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139174_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___139692_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3881(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3881\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29237 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141857_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___142897_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3882(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3882\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___385984___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
             & (~ (IData)(vlSelfRef.scalerv_core__DOT___139530_))) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___384885___DOT__int_fwire_2) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___139192_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139530_))) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139192_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31133)))))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139532_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3883(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3883\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142491_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142150_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___142490_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135996_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3884(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3884\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141858_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141444_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___141857_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137523_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3885(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3885\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29226 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138771_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___139174_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137523_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3886(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3886\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142628_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142230_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___142627_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136312_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3887(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3887\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173304_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137521_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___138106_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3888(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3888\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138120_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138106_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___138119_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136362_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3889(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3889\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144867_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144470_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144866_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137208_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3890(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3890\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___213530___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___113354_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136810_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3891(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3891\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___213491___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___113146_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136732_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3892(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3892\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143362_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142998_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143361_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137208_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3893(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3893\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29222 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145953_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146336_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137208_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3894(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3894\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142937_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142533_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___142936_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136732_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3895(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3895\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142534_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142180_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___142533_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net31121)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3896(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3896\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29223 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___144408_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144804_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137118_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3897(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3897\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144409_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___143985_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144408_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136714_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3898(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3898\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143310_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___142936_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___143309_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137137_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3899(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3899\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146939_ = (((IData)(vlSelfRef.scalerv_core__DOT___112512_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___146599_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net31121)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3900(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3900\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145878_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31133) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___145874_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___145877_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31126)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136362_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3901(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3901\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___111750_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000003_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___111711_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111749_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3902(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3902\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___391317___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___144757_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137062_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3903(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3903\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173414_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___143621_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___144374_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3904(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3904\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29236 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___146563_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___147248_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___147583_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3905(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3905\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___213466___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___147248_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136362_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3906(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3906\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113472_ = ((IData)(vlSelfRef.scalerv_core__DOT___064094_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___147922_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__3219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__3219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014073_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2318) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014072_))));
    vlSelfRef.scalerv_core__DOT___111571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014073_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_300 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___014073_)) 
                                                  & (IData)(vlSelfRef.rst_n));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3907(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3907\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___116493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048637_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048633_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048632_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048631_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116513_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048630_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048629_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048627_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048625_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048624_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048622_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048621_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116540_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048620_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116545_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048619_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048618_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048617_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116558_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048616_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048615_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116563_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048614_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048613_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048612_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116573_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048611_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116575_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048610_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048609_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048608_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048607_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048606_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048605_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048604_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048643_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048642_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048641_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048640_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___116608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048634_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))));
    vlSelfRef.scalerv_core__DOT___360282___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___032246_))));
    vlSelfRef.scalerv_core__DOT___116523_ = ((((IData)(vlSelfRef.scalerv_core__DOT___042223_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___116475_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___116477_))) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042223_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116475_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___116477_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net31629));
    vlSelfRef.scalerv_core__DOT___116518_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___116481_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___033827_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___116480_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)))));
    vlSelfRef.scalerv_core__DOT___116496_ = (((IData)(vlSelfRef.scalerv_core__DOT___116433_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033858_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042697_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___116432_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net31629));
    vlSelfRef.scalerv_core__DOT___116499_ = (((IData)(vlSelfRef.scalerv_core__DOT___116489_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033859_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033836_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___116488_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net31629));
    vlSelfRef.scalerv_core__DOT___175093_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048639_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___116437_)));
    vlSelfRef.scalerv_core__DOT___116594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048603_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___116437_)));
    vlSelfRef.scalerv_core__DOT___116596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048645_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___116437_)));
    vlSelfRef.scalerv_core__DOT___116598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048644_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___116437_)));
    vlSelfRef.scalerv_core__DOT___174920_ = ((IData)(vlSelfRef.scalerv_core__DOT___001095_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___175031_ = ((IData)(vlSelfRef.scalerv_core__DOT___001093_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___175036_ = ((IData)(vlSelfRef.scalerv_core__DOT___001090_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___175088_ = ((IData)(vlSelfRef.scalerv_core__DOT___001083_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___175145_ = ((IData)(vlSelfRef.scalerv_core__DOT___001140_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___175146_ = ((IData)(vlSelfRef.scalerv_core__DOT___001096_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116613_ = ((IData)(vlSelfRef.scalerv_core__DOT___012691_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116614_ = ((IData)(vlSelfRef.scalerv_core__DOT___012690_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116615_ = ((IData)(vlSelfRef.scalerv_core__DOT___012689_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116616_ = ((IData)(vlSelfRef.scalerv_core__DOT___012688_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116617_ = ((IData)(vlSelfRef.scalerv_core__DOT___012687_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116618_ = ((IData)(vlSelfRef.scalerv_core__DOT___012686_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116619_ = ((IData)(vlSelfRef.scalerv_core__DOT___012685_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116622_ = ((IData)(vlSelfRef.scalerv_core__DOT___012684_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116624_ = ((IData)(vlSelfRef.scalerv_core__DOT___011275_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116625_ = ((IData)(vlSelfRef.scalerv_core__DOT___011274_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116626_ = ((IData)(vlSelfRef.scalerv_core__DOT___011273_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116627_ = ((IData)(vlSelfRef.scalerv_core__DOT___011272_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116628_ = ((IData)(vlSelfRef.scalerv_core__DOT___011271_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116629_ = ((IData)(vlSelfRef.scalerv_core__DOT___011270_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116630_ = ((IData)(vlSelfRef.scalerv_core__DOT___011269_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116631_ = ((IData)(vlSelfRef.scalerv_core__DOT___011268_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116632_ = ((IData)(vlSelfRef.scalerv_core__DOT___011267_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116635_ = ((IData)(vlSelfRef.scalerv_core__DOT___011266_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116637_ = ((IData)(vlSelfRef.scalerv_core__DOT___011265_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116638_ = ((IData)(vlSelfRef.scalerv_core__DOT___011264_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116639_ = ((IData)(vlSelfRef.scalerv_core__DOT___011263_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116640_ = ((IData)(vlSelfRef.scalerv_core__DOT___011262_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116641_ = ((IData)(vlSelfRef.scalerv_core__DOT___011261_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116642_ = ((IData)(vlSelfRef.scalerv_core__DOT___011260_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116643_ = ((IData)(vlSelfRef.scalerv_core__DOT___011259_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116644_ = ((IData)(vlSelfRef.scalerv_core__DOT___011258_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116645_ = ((IData)(vlSelfRef.scalerv_core__DOT___011257_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116648_ = ((IData)(vlSelfRef.scalerv_core__DOT___011256_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116650_ = ((IData)(vlSelfRef.scalerv_core__DOT___011255_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116651_ = ((IData)(vlSelfRef.scalerv_core__DOT___011254_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116652_ = ((IData)(vlSelfRef.scalerv_core__DOT___011253_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116653_ = ((IData)(vlSelfRef.scalerv_core__DOT___011252_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116654_ = ((IData)(vlSelfRef.scalerv_core__DOT___011251_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116655_ = ((IData)(vlSelfRef.scalerv_core__DOT___011250_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116656_ = ((IData)(vlSelfRef.scalerv_core__DOT___011249_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116657_ = ((IData)(vlSelfRef.scalerv_core__DOT___011248_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116658_ = ((IData)(vlSelfRef.scalerv_core__DOT___011247_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116659_ = ((IData)(vlSelfRef.scalerv_core__DOT___011246_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116661_ = ((IData)(vlSelfRef.scalerv_core__DOT___011245_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116611_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___021563_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___047386_))) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___047386_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021563_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116612_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___009872_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___024626_))) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___024626_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___009872_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116437_));
    vlSelfRef.scalerv_core__DOT___116609_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___021602_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021562_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___033841_))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021602_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033841_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___021562_))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___021602_) 
                                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021562_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___033841_)))) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___033841_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___395054___DOT__int_fwire_2)))))) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___116437_))));
    vlSelfRef.scalerv_core__DOT___360285___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___042694_)) 
                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___116434_))) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___360282___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___042694_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___032246_) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___116437_) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___116434_)))))));
    vlSelfRef.scalerv_core__DOT___360381___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048626_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116523_));
    vlSelfRef.scalerv_core__DOT___360374___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048628_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116518_))));
    vlSelfRef.scalerv_core__DOT___360345___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048636_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116496_));
    vlSelfRef.scalerv_core__DOT___360349___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048635_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116499_));
    vlSelfRef.scalerv_core__DOT___249690___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001075_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___174920_))));
    vlSelfRef.scalerv_core__DOT___249804___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001072_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___175031_))));
    vlSelfRef.scalerv_core__DOT___249811___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001070_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___175036_))));
    vlSelfRef.scalerv_core__DOT___249865___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001068_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___175088_))));
    vlSelfRef.scalerv_core__DOT___249925___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001066_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___175145_))));
    vlSelfRef.scalerv_core__DOT___249927___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001065_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___175146_))));
    vlSelfRef.scalerv_core__DOT___360505___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011205_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116613_))));
    vlSelfRef.scalerv_core__DOT___360507___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011204_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116614_))));
    vlSelfRef.scalerv_core__DOT___360509___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011203_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116615_))));
    vlSelfRef.scalerv_core__DOT___360511___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011202_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116616_))));
    vlSelfRef.scalerv_core__DOT___360513___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011201_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116617_))));
    vlSelfRef.scalerv_core__DOT___360515___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011200_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116618_))));
    vlSelfRef.scalerv_core__DOT___360517___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011199_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116619_))));
    vlSelfRef.scalerv_core__DOT___360521___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011198_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116622_))));
    vlSelfRef.scalerv_core__DOT___360524___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011197_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116624_))));
    vlSelfRef.scalerv_core__DOT___360526___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011196_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116625_))));
    vlSelfRef.scalerv_core__DOT___360528___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011195_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116626_))));
    vlSelfRef.scalerv_core__DOT___360530___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011194_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116627_))));
    vlSelfRef.scalerv_core__DOT___360532___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011193_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116628_))));
    vlSelfRef.scalerv_core__DOT___360534___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116629_))));
    vlSelfRef.scalerv_core__DOT___360536___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116630_))));
    vlSelfRef.scalerv_core__DOT___360538___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011190_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116631_))));
    vlSelfRef.scalerv_core__DOT___360540___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011189_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116632_))));
    vlSelfRef.scalerv_core__DOT___360544___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116635_))));
    vlSelfRef.scalerv_core__DOT___360547___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116637_))));
    vlSelfRef.scalerv_core__DOT___360549___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116638_))));
    vlSelfRef.scalerv_core__DOT___360551___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011185_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116639_))));
    vlSelfRef.scalerv_core__DOT___360553___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011184_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116640_))));
    vlSelfRef.scalerv_core__DOT___360555___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116641_))));
    vlSelfRef.scalerv_core__DOT___360557___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011182_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116642_))));
    vlSelfRef.scalerv_core__DOT___360559___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011181_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116643_))));
    vlSelfRef.scalerv_core__DOT___360561___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011180_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116644_))));
    vlSelfRef.scalerv_core__DOT___360563___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011179_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116645_))));
    vlSelfRef.scalerv_core__DOT___360567___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116648_))));
    vlSelfRef.scalerv_core__DOT___360570___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116650_))));
    vlSelfRef.scalerv_core__DOT___360572___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011176_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116651_))));
    vlSelfRef.scalerv_core__DOT___360574___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011175_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116652_))));
    vlSelfRef.scalerv_core__DOT___360576___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011174_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116653_))));
    vlSelfRef.scalerv_core__DOT___360578___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116654_))));
    vlSelfRef.scalerv_core__DOT___360580___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011172_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116655_))));
    vlSelfRef.scalerv_core__DOT___360582___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011171_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116656_))));
    vlSelfRef.scalerv_core__DOT___360584___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011170_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116657_))));
    vlSelfRef.scalerv_core__DOT___360586___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011169_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116658_))));
    vlSelfRef.scalerv_core__DOT___360588___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116659_))));
    vlSelfRef.scalerv_core__DOT___360591___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116661_))));
    vlSelfRef.scalerv_core__DOT___360501___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035354_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116611_))));
    vlSelfRef.scalerv_core__DOT___360503___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035355_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116612_))));
    vlSelfRef.scalerv_core__DOT___360497___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048623_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116609_));
    vlSelfRef.scalerv_core__DOT___360285___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048638_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___360285___DOT____VdfgRegularize_h7e4a0fdf_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130084_ = ((IData)(vlSelfRef.scalerv_core__DOT___011120_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011121_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___073719_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___073720_ = ((IData)(vlSelfRef.scalerv_core__DOT___011120_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011121_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___073719_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011120_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___085628_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085629_ = ((IData)(vlSelfRef.scalerv_core__DOT___011120_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011121_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085628_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___124182_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___124159_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___124181_)));
    vlSelfRef.scalerv_core__DOT___124576_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___124553_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___124575_)));
    vlSelfRef.scalerv_core__DOT___125679_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___125656_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___125678_)));
    vlSelfRef.scalerv_core__DOT___126044_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___126021_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___126043_)));
    vlSelfRef.scalerv_core__DOT___123729_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___123705_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___123728_)));
    vlSelfRef.scalerv_core__DOT___124944_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___124921_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___124943_)));
    vlSelfRef.scalerv_core__DOT___125309_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___125286_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___125308_)));
    vlSelfRef.scalerv_core__DOT___126407_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___126384_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___126406_)));
    vlSelfRef.scalerv_core__DOT___120996_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___120973_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___120995_)));
    vlSelfRef.scalerv_core__DOT___121434_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___121406_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___121433_)));
    vlSelfRef.scalerv_core__DOT___122988_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___122965_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122987_)));
    vlSelfRef.scalerv_core__DOT___120459_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___120423_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___120458_)));
    vlSelfRef.scalerv_core__DOT___121839_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___121816_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___121838_)));
    vlSelfRef.scalerv_core__DOT___122217_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___122194_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122216_)));
    vlSelfRef.scalerv_core__DOT___123356_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___123333_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___123355_)));
    vlSelfRef.scalerv_core__DOT___117030_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___116957_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___117029_)));
    vlSelfRef.scalerv_core__DOT___117941_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___117890_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___117940_)));
    vlSelfRef.scalerv_core__DOT___119215_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___119189_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___119214_)));
    vlSelfRef.scalerv_core__DOT___119634_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___119605_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___119633_)));
    vlSelfRef.scalerv_core__DOT___118398_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___118375_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___118397_)));
    vlSelfRef.scalerv_core__DOT___118794_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___118769_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___118793_)));
    vlSelfRef.scalerv_core__DOT___120029_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___120006_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___120028_)));
    vlSelfRef.scalerv_core__DOT___128983_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___128982_));
    vlSelfRef.scalerv_core__DOT___127192_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127167_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___127191_)));
    vlSelfRef.scalerv_core__DOT___127554_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127531_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___127553_)));
    vlSelfRef.scalerv_core__DOT___127910_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127887_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___127909_)));
    vlSelfRef.scalerv_core__DOT___128268_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___128245_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___128267_)));
    vlSelfRef.scalerv_core__DOT___128626_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___128603_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___128625_)));
    vlSelfRef.scalerv_core__DOT___129342_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129319_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129341_)));
    vlSelfRef.scalerv_core__DOT___126780_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___126747_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___126779_)));
    vlSelfRef.scalerv_core__DOT___122599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30368)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___122598_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___250370___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___170270_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170296_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___250367___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___172684_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___172706_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___366645___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___122669_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___122693_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___369727___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___125745_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___125767_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___122895_ = ((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net30359) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122894_)));
    vlSelfRef.scalerv_core__DOT___371782___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___127796_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___127817_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___372859___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___128869_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___128891_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___371425___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___127439_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___127461_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___373577___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___129585_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___129607_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___373086___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___129117_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___372141___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___128153_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___128175_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___372500___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___128511_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___128533_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___250365___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___171617_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___361251___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___117310_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___362437___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___118495_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___372770___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___128802_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___362846___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___118903_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___364072___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___120126_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___364539___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___120592_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___365038___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___121089_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___365881___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___121931_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___366264___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___122313_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___367398___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___123444_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___371247___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___127283_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___371606___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___127641_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___371963___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___127997_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___372322___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___128355_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___372681___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___128713_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___373399___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___129429_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___362035___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___118094_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___363683___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___119738_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___365484___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___121535_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___367029___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___123076_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___368226___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___124270_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___368990___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___125032_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___370455___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___126493_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___371336___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___127372_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___372052___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___128086_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___372411___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___128444_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___373488___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___129518_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___367785___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___123830_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___369356___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___125397_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___370832___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___126869_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___363277___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___119333_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___250372___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___171198_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30359));
    vlSelfRef.scalerv_core__DOT___371695___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___127730_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___368623___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___124666_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
    vlSelfRef.scalerv_core__DOT___370092___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30368) 
            | (IData)(vlSelfRef.scalerv_core__DOT___126131_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30364));
}
