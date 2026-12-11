// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___075989_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30417)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005912_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___075954_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___075954_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___006656_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___306566___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___306577___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006904_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___075972_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___075972_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___007648_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___306585___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___306596___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___076024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30828)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003928_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___075991_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___075991_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004672_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___306603___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___306613___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002936_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___076007_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___076007_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003680_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___306621___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___306631___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___082953_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007888_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___082894_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___082894_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008632_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___316037___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___316046___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008880_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___082908_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___082908_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009624_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___316051___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___316060___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001936_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___082923_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___082923_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___002680_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___316066___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___316075___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net30471) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___005160_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___316078___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005656_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___316081___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                            | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___003176_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___316085___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003672_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___316088___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___077356_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30417)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007943_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___077326_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___077326_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008687_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___308386___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___308395___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008935_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___077342_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___077342_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009679_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___308402___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___308411___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___077385_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30828)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003975_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___077357_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___077357_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004719_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___308417___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___308426___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004967_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___077371_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___077371_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005711_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___308431___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___308440___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___079734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30417)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007958_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___079704_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___079704_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008702_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___311299___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___311308___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008950_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___079720_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___079720_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009694_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___311315___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___311324___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___079766_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30828)) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003990_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___079737_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___079737_))))) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004734_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___311332___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___311341___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004982_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___079751_))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___079751_))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005726_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___311347___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___311356___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___080563_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007997_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___080503_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___080503_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008741_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___312310___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___312319___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008989_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___080517_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___080517_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009733_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___312324___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___312334___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004029_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___080533_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___080533_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004773_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___312340___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___312349___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005021_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___080548_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___080548_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005765_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___312355___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___312364___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___084355_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                                     | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007927_)) 
                                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___084297_))) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___084297_))))) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008671_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___318080___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___318089___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008919_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___084311_))) 
                                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___084311_))))) 
                                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009663_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___318094___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318103___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003959_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___084326_))) 
                                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___084326_))))) 
                                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004703_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___318109___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318118___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004951_)) 
                                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___084340_))) 
                                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___084340_))))) 
                                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005695_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___318123___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318132___DOT____VdfgRegularize_h469bbfae_0_0)))))));
    vlSelfRef.scalerv_core__DOT___078555_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007966_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___078493_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___078493_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008710_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___309756___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___309766___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008958_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___078509_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___078509_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009702_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___309772___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___309781___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003998_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___078525_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___078525_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004742_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___309788___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___309797___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004990_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___078540_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___078540_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005734_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___309802___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___309811___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___084689_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007974_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___084631_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___084631_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008718_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___318605___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___318614___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008966_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___084645_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___084645_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009710_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318619___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___318628___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004006_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___084660_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___084660_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004750_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___318634___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___318643___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004998_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___084674_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___084674_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005742_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___318648___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___318657___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___087424_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008005_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___087366_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___087366_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008749_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___322382___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___322391___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008997_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___087380_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___087380_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009741_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___322396___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___322405___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004037_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___087395_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___087395_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004781_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___322411___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___322420___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005029_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___087409_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___087409_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___005773_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___322425___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___322434___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___068052_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005997_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___067960_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___067960_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___006741_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___296115___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___296131___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___006989_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___067987_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___067987_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___007733_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296137___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___296155___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___004013_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___068015_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___068015_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004757_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___296164___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___296175___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___003021_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___068032_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___068032_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003765_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___296183___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___296195___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___081064_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___005928_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___081002_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___081002_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___006672_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___312926___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___312937___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008904_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___081018_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___081018_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009648_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___312942___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___312951___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001960_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___081033_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___081033_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___002704_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___312957___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___312966___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002952_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___081047_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___081047_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003696_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___312972___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___312982___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___071489_ = (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___007950_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___071404_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___071404_))))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___008694_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___300588___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___300599___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___008942_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___071423_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___071423_))))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___009686_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___300610___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___300619___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net30435) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                        | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___004230_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___300627___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___004726_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___300632___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___002246_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___300636___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___002742_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___300642___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT__net30394) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___002990_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___071470_))) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___071470_))))) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___003734_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___300653___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___300664___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___084741_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084713_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___084740_))));
    vlSelfRef.scalerv_core__DOT___087479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___087451_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___087478_))));
    vlSelfRef.scalerv_core__DOT___089018_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___088974_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___089003_))));
    vlSelfRef.scalerv_core__DOT___089004_ = ((IData)(vlSelfRef.scalerv_core__DOT___088974_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___089003_));
    vlSelfRef.scalerv_core__DOT___000919_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043869_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___043870_))));
    vlSelfRef.scalerv_core__DOT___084415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084384_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___084414_))));
    vlSelfRef.scalerv_core__DOT___081120_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___081090_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___081119_))));
    vlSelfRef.scalerv_core__DOT___088420_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___088390_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___088419_))));
    vlSelfRef.scalerv_core__DOT___093500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___093470_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___093499_))));
    vlSelfRef.scalerv_core__DOT___073379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___073349_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___073378_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185379_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                      | ((((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___011678_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                              | ((IData)(vlSelfRef.scalerv_core__DOT___011677_) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___261597___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                         | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___011682_) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011681_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___261604___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                     & (((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011662_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___011661_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___261612___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___011666_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011665_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___261618___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT__net30394)))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT__net30371) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT__net30828) 
                                                           | ((((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___011686_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011685_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___261633___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___011690_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___011689_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___261640___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT__net30417) 
                                                             | ((((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___011670_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___011669_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___261648___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net30773) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___011674_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT__net30593)) 
                                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___011673_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT__net30555)))) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___261654___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___111810_ = ((IData)(vlSelfRef.scalerv_core__DOT__net30555) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084952_));
    vlSelfRef.scalerv_core__DOT___111797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net30555)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___084952_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29695 = (((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net29747)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136004_));
    vlSelfRef.scalerv_core__DOT___148017_ = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net29752) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
    vlSelfRef.scalerv_core__DOT__net29691 = (((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189473_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136004_));
    vlSelfRef.scalerv_core__DOT___137955_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111805_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136004_));
    vlSelfRef.scalerv_core__DOT___148150_ = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111805_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
    vlSelfRef.scalerv_core__DOT__net29692 = (((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111801_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136004_));
    vlSelfRef.scalerv_core__DOT__net29693 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31664)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___112393_)))));
    vlSelfRef.scalerv_core__DOT__net29745 = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112393_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
    vlSelfRef.scalerv_core__DOT___148465_ = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___082751_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
    vlSelfRef.scalerv_core__DOT__net29690 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31664)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___066287_)))));
    vlSelfRef.scalerv_core__DOT___148573_ = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___066287_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
    vlSelfRef.scalerv_core__DOT___146898_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31664)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064094_)))));
    vlSelfRef.scalerv_core__DOT___148808_ = ((IData)(vlSelfRef.scalerv_core__DOT___214265___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064094_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139293_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29739 = ((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30362) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___202531_)));
    vlSelfRef.scalerv_core__DOT___065490_ = ((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net30362) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___065489_)));
    vlSelfRef.scalerv_core__DOT___081463_ = ((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112393_));
    vlSelfRef.scalerv_core__DOT___187229_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net31664)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___187228_))));
    vlSelfRef.scalerv_core__DOT___066288_ = ((IData)(vlSelfRef.scalerv_core__DOT__net31137) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___066287_));
    vlSelfRef.scalerv_core__DOT___064095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net31137)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___064094_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___084980_ = (((IData)(vlSelfRef.scalerv_core__DOT___189500_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___202531_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net30366));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085154_ = (((IData)(vlSelfRef.scalerv_core__DOT___001154_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___012726_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___319410___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___085055_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___012756_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___319293___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___258486___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___182255_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___182260_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182252_ = ((IData)(vlSelfRef.scalerv_core__DOT___013732_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___189504_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1493 = ((IData)(vlSelfRef.scalerv_core__DOT___189500_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189486_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___189488_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29167 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___042647_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___182093_))) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31699)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT__net31152))));
    vlSelfRef.scalerv_core__DOT__net29060 = ((IData)(vlSelfRef.scalerv_core__DOT__net31243) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net29338));
    vlSelfRef.scalerv_core__DOT___258343___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29338)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net31243))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_400 = ((IData)(vlSelfRef.scalerv_core__DOT__net29338) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT__net31243));
    vlSelfRef.scalerv_core__DOT___094665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___008452_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
    vlSelfRef.scalerv_core__DOT___094910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___005350_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
    vlSelfRef.scalerv_core__DOT___085310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___009303_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
    vlSelfRef.scalerv_core__DOT___067217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___009344_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
    vlSelfRef.scalerv_core__DOT___079535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___005384_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
    vlSelfRef.scalerv_core__DOT___080634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___005400_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29167))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323509___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012095_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012126_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323514___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012250_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012219_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323521___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011785_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011816_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323527___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011909_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011940_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323534___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012591_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012622_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323539___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011692_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011723_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323545___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012343_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012374_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323550___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012498_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012467_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315152___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012123_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012154_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315157___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012247_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012278_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315164___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011813_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011844_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315169___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012030_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011999_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315176___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012619_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012650_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315181___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011720_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011751_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__2999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__2999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315187___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012371_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012402_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315192___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012526_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012495_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299444___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012096_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012127_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299449___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012220_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012251_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299458___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011786_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011817_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299464___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012003_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011972_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299471___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012592_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012623_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299476___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011693_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011724_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299482___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012344_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012375_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299487___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012499_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012468_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300978___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012120_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012151_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300983___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012244_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012275_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300990___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011810_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011841_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300995___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012027_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011996_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___301002___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012616_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012647_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___301007___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011717_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011748_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___301013___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012368_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012399_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___301018___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012523_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012492_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305776___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012122_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012153_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305781___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012246_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012277_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305788___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011812_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011843_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305793___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012029_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011998_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305800___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012618_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012649_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305805___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011719_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011750_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305811___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012370_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012401_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305816___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012525_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012494_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296701___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012121_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012152_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296707___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012245_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012276_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296714___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011811_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011842_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296719___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012028_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011997_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296726___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012617_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012648_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296731___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011718_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011749_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296737___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012369_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012400_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296742___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012524_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012493_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299319___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012117_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012148_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299324___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012241_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012272_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299331___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011807_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011838_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299336___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012024_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011993_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299343___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012613_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012644_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299348___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011714_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011745_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299354___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012365_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012396_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299359___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012520_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012489_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315345___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001119_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001120_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315350___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001123_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001124_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315357___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___001109_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001110_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315362___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001116_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001115_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315369___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001135_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001136_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315374___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001106_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001107_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315380___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001127_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001128_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315385___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___001132_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___001131_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316517___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012114_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012145_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316522___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012238_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012269_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316529___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011804_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011835_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316534___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012021_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011990_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316541___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012610_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012641_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316546___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011711_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011742_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316552___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012362_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012393_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___316557___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012517_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012486_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296404___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012125_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012156_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296417___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012249_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012280_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296426___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011815_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011846_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296436___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012032_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012001_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296443___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012621_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012652_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296456___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011722_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011753_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296463___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012373_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012404_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296471___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012528_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012497_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306486___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012099_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012130_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306491___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012223_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012254_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306498___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011789_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011820_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306503___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012006_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011975_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306510___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012595_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012626_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306515___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011696_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011727_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306521___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012347_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012378_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306526___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012502_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012471_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286010___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012124_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012155_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286018___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012248_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012279_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286027___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011814_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011845_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286036___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012031_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012000_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286044___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012620_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012651_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286050___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011721_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011752_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286057___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012372_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012403_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___286063___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012527_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012496_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299123___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012119_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012150_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299128___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012243_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012274_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299135___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011809_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011840_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299140___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012026_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011995_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299147___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012615_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012646_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299152___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011716_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011747_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299158___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012367_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012398_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299163___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012522_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012491_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297046___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012118_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012149_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297051___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012242_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012273_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297058___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011808_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011839_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297063___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012025_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011994_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297070___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012614_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012645_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297075___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011715_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011746_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297081___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012366_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012397_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297086___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012521_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012490_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269362___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012108_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012139_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269369___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012232_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012263_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269384___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011798_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011829_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269396___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012015_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011984_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269404___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012604_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012635_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269416___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011705_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011736_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269422___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012356_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012387_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269429___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012511_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012480_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308636___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012105_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012136_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308641___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012229_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012260_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308648___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011795_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011826_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308653___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012012_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011981_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308660___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012601_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012632_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308665___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011702_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011733_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308671___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012353_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012384_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308676___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012508_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012477_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307550___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012111_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012142_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307555___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012235_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012266_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307562___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011801_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011832_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307567___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012018_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011987_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307574___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012607_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012638_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307579___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011708_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011739_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307585___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012359_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012390_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307590___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012514_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012483_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289188___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012115_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012146_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289200___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012239_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012270_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289208___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011805_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011836_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289214___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012022_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011991_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289222___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012611_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012642_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289236___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011712_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011743_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289242___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012363_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012394_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___289253___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012518_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012487_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319482___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012116_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012147_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319487___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012240_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012271_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319494___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011806_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011837_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319499___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012023_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011992_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319513___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012674_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011775_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319519___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012364_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012395_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319524___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012488_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012519_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307613___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012112_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012143_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307618___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012236_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012267_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307625___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011802_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011833_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307630___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012019_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011988_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307637___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012608_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012639_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307642___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011709_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011740_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307648___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012360_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012391_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307653___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012515_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012484_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296851___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012113_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012144_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296856___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012237_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012268_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296863___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011803_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011834_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296870___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012020_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011989_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296877___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012609_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012640_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296884___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011710_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011741_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296890___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012361_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012392_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296895___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012516_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012485_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296779___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012097_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012128_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296784___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012221_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012252_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296791___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011787_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011818_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296798___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012004_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011973_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296805___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012593_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012624_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296810___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011694_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011725_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296816___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012345_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012376_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296821___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012500_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012469_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293162___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012098_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012129_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293170___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012222_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012253_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293177___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011788_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011819_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293184___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012005_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011974_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293191___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012594_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012625_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293196___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011695_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011726_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293202___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012346_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012377_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293207___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012501_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012470_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265895___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012107_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012138_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265913___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012231_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012262_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265934___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011797_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011828_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265949___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012014_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011983_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265961___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012603_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012634_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265975___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011704_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011735_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265981___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012355_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012386_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___265990___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012510_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012479_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285034___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012106_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012137_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285039___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012230_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012261_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285046___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011796_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011827_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285051___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012013_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011982_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285058___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012602_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012633_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285063___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011703_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011734_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285069___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012354_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012385_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___285074___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012509_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012478_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290638___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012102_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012133_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290644___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012226_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012257_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290651___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011792_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011823_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290657___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012009_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011978_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290664___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012598_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012629_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290671___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011699_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011730_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290677___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012350_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012381_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___290684___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012505_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012474_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318238___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012103_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012134_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318243___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012227_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012258_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318250___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011793_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011824_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318255___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012010_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011979_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318262___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012599_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012630_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318267___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011700_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011731_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318273___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012351_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012382_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318278___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012506_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012475_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296493___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012109_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012140_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296498___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012233_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012264_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296505___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011799_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011830_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296510___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012016_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011985_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296517___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012605_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012636_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296522___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011706_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011737_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296529___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012357_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012388_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296535___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012512_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012481_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307984___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012104_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012135_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307989___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012228_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012259_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307996___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011794_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011825_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308001___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012011_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011980_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308008___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012600_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012631_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308013___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011701_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011732_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308019___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012352_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012383_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___308024___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012507_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012476_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305720___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012110_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012141_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305725___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012234_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012265_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305732___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011800_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011831_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305737___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012017_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011986_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305744___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012606_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012637_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305749___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011707_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011738_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305755___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012358_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012389_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305760___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012513_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012482_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305659___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012100_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012131_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305664___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012224_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012255_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305671___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011790_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011821_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305676___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012007_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011976_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305683___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012596_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012627_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305688___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011697_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011728_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305694___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012348_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012379_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___305699___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012503_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012472_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___306998___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012101_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012132_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307003___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012225_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012256_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307010___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net31165) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011791_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net31175)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011822_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307015___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012008_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011977_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307022___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012597_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012628_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307027___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___011698_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___011729_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307033___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012349_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012380_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31152)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31180));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___307038___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__net31152) 
                & (IData)(vlSelfRef.scalerv_core__DOT___012504_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___012473_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net31175)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net31147));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net30363 = ((IData)(vlSelfRef.scalerv_core__DOT___188012_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net31180) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT__net31175) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__net31174) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net31172)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182128_ = (((IData)(vlSelfRef.scalerv_core__DOT__net29338) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net31243)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011685_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182143_ = (((IData)(vlSelfRef.scalerv_core__DOT__net29338) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net31243)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011689_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182217_ = (((IData)(vlSelfRef.scalerv_core__DOT__net29338) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net31243)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011683_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182219_ = (((IData)(vlSelfRef.scalerv_core__DOT__net29338) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net31243)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011677_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189489_ = ((IData)(vlSelfRef.scalerv_core__DOT___189475_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189488_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___207447_ = ((IData)(vlSelfRef.scalerv_core__DOT___182255_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___189478_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___189495_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189481_ = ((IData)(vlSelfRef.scalerv_core__DOT___182260_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___189476_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___189478_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___189480_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182260_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___189486_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309069___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012560_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012622_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309076___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012312_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012374_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309082___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012436_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012498_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309090___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012064_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012126_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309097___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012188_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012250_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309104___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011816_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011878_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___309110___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011940_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012002_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300817___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012561_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012623_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300824___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012313_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012375_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300830___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012437_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012499_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300838___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012065_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012127_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300844___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012189_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012251_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300851___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011817_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011879_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___300857___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011941_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012003_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296993___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012562_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012624_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297000___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012314_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012376_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297006___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012438_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012500_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297014___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012066_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012128_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297020___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012190_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012252_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297027___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011818_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011880_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___297034___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011942_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012004_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296335___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012590_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012652_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296342___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012342_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012404_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296348___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012466_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012528_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296356___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012094_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012156_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296362___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012218_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012280_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296369___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011846_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011908_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296375___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011970_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012032_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319360___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012563_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012625_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319367___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012315_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012377_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319373___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012439_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012501_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319381___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012067_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012129_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319387___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012191_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012253_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319394___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011819_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011881_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319400___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011943_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012005_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327376___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012589_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012651_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327383___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012341_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012403_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327389___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012465_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012527_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327397___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012093_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012155_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327403___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012217_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012279_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327410___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011845_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011907_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327416___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011969_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012031_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317849___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012564_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012626_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317856___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012316_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012378_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317862___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012440_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012502_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317870___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012068_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012130_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317876___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012192_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012254_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317883___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011820_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011882_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317889___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011944_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012006_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315098___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012588_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012650_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315105___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012340_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012402_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315111___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012464_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012526_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315119___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012092_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012154_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315125___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012216_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012278_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315132___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011844_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011906_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___315138___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011968_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012030_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284339___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012587_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012649_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284350___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012339_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012401_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284358___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012463_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012525_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284382___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012091_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012153_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284393___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012215_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012277_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284402___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011843_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011905_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___284408___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011967_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012029_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296925___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012586_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012648_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296932___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012338_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012400_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296938___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012462_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012524_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296946___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012090_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012152_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296952___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012214_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012276_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296959___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011842_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011904_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296965___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011966_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012028_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318727___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012585_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012647_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318734___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012337_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012399_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318740___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012461_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012523_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318748___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012089_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012151_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318754___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012213_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012275_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318761___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011841_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011903_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318767___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011965_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012027_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317513___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012565_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012627_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317520___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012317_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012379_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317526___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012441_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012503_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317534___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012069_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012131_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317540___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012193_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012255_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317547___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011821_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011883_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___317553___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                    | (((IData)(vlSelfRef.scalerv_core__DOT___011914_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___011976_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299196___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012584_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012646_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299203___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012336_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012398_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299209___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012460_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012522_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299217___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012088_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012150_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299223___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012212_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012274_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299230___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011840_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011902_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299236___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011964_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012026_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299002___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012583_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012645_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299009___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012335_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012397_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299015___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012459_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012521_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299023___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012087_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012149_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012211_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012273_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299036___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011839_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011901_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___299042___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011963_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012025_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303489___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012086_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012148_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303495___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012210_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012272_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303502___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011838_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011900_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303508___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30336)) 
                    | (((IData)(vlSelfRef.scalerv_core__DOT___011931_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___011993_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303516___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012582_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012644_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303522___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011776_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011745_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303529___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012334_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012396_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___303535___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012458_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012520_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310664___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012566_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012628_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310671___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012318_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012380_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310677___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012442_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012504_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310685___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012070_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012132_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310691___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012194_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012256_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310698___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011822_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011884_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310704___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011946_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012008_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270420___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012581_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012643_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270437___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012333_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012395_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270446___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012457_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012519_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270462___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012085_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012147_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270471___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012209_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012271_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270478___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011837_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011899_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270484___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011961_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012023_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327453___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012580_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012642_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327460___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012332_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012394_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327466___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012456_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012518_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327474___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012084_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012146_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327480___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012208_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012270_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327487___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011836_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011898_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327493___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011960_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012022_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287951___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012071_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012133_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287958___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012195_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012257_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287965___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011823_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011885_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287971___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011947_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012009_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287979___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012567_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012629_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287985___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011761_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011730_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287992___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012319_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012381_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___287998___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012443_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012505_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327513___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012579_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012641_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327520___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012331_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012393_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327526___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012455_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012517_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327534___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012083_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012145_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327540___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012207_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012269_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327547___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011835_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011897_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___327553___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011959_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012021_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310736___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012578_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012640_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310743___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012330_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012392_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310749___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012454_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012516_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310757___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012082_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012144_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310763___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012206_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012268_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310770___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011834_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011896_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___310776___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011958_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012020_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294797___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012568_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012630_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294804___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012320_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012382_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294810___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012444_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012506_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294819___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012072_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012134_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294825___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012196_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012258_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294832___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011824_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011886_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294838___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011948_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012010_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293836___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012577_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012639_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293848___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012329_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012391_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293855___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012453_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012515_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293864___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012081_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012143_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293870___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012205_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012267_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293877___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011833_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011895_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___293883___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011957_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012019_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319906___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012576_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012638_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319913___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012328_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012390_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319919___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012452_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012514_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319927___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012080_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012142_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319933___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012204_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012266_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319940___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011832_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011894_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___319946___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011956_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012018_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294731___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012073_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012135_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294737___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012197_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012259_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294744___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011825_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011887_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294750___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011949_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012011_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294758___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012569_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012631_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294764___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011763_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011732_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294771___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012321_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012383_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294777___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012445_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012507_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294344___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012575_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012637_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294353___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012327_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012389_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294359___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012451_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012513_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294374___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012079_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012141_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294381___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012203_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012265_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294389___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011831_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011893_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294395___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011955_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012017_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294421___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012574_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012636_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294430___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012326_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012388_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294437___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012450_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012512_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294445___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012078_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012140_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294451___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012202_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012264_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294458___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011830_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011892_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294465___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011954_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012016_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294672___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012074_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012136_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294679___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012198_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012260_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294686___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011826_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011888_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294692___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011950_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012012_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294700___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012570_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012632_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294706___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011764_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011733_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294713___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012322_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012384_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294720___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012446_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012508_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294495___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012573_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012635_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294502___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012325_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012387_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294508___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012449_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012511_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294516___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012077_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012139_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294523___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012201_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012263_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294530___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011829_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011891_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294536___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011953_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012015_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294605___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012075_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012137_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294614___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012199_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012261_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294621___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011827_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011889_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294630___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011951_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012013_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294638___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012571_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012633_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294644___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011765_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011734_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294651___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012323_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012385_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294659___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012447_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012509_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294548___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012076_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012138_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294554___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012200_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012262_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294561___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___011828_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___011890_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294567___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011952_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012014_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294575___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012572_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012634_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294581___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___011766_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___011735_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294588___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___012324_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___012386_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___294594___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___012448_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012510_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323798___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___001134_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___001136_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323805___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___001126_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___001128_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323811___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___001130_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___001132_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323819___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___001118_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___001120_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323825___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___001122_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___001124_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323832___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___001110_) 
                & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___001112_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30355));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___323838___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30355)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT__net30336) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___001114_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30343)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___001116_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29911 = ((IData)(vlSelfRef.scalerv_core__DOT__net31143) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net31141) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT__net30355) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__net30343) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__net30336)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048095_ = ((IData)(vlSelfRef.scalerv_core__DOT___040573_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net30343));
    vlSelfRef.scalerv_core__DOT___395665___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040573_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net30343));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270833___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___193611_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net29912));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___271037___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013655_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033573_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270581___DOT____VdfgRegularize_h4a015510_0_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___033561_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013673_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___269010___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013533_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186397_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257819___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181497_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181521_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___262549___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013419_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186186_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___262804___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013417_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186387_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___262205___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181521_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net29929));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013046_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044926_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___044914_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013049_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013064_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190213_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000915_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___180290_))));
    vlSelfRef.scalerv_core__DOT___256348___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___000915_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180290_));
    vlSelfRef.scalerv_core__DOT___186356_ = ((IData)(vlSelfRef.scalerv_core__DOT___256348___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___012866_));
    vlSelfRef.scalerv_core__DOT__net29936 = ((IData)(vlSelfRef.scalerv_core__DOT___256348___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___180293_));
    vlSelfRef.scalerv_core__DOT___045908_ = ((IData)(vlSelfRef.scalerv_core__DOT___012843_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net29936));
    vlSelfRef.scalerv_core__DOT___043525_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012846_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012850_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___027905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012847_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047069_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012848_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045863_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012849_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___027993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012854_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047044_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012844_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047239_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012845_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___042539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012858_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___027864_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040336_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012855_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012856_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045885_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012851_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___031822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012852_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___027868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012857_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___043515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012853_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___048353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012859_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045800_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012861_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___042824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012860_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047025_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012862_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___047530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012863_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___042240_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012868_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044604_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___186470_ = ((IData)(vlSelfRef.scalerv_core__DOT___012867_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net29936));
    vlSelfRef.scalerv_core__DOT___041729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012870_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___028875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012869_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___029076_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012865_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
    vlSelfRef.scalerv_core__DOT___045955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012864_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29936))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___027783_;
    scalerv_core__DOT___027783_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027784_;
    scalerv_core__DOT___027784_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027915_;
    scalerv_core__DOT___027915_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027916_;
    scalerv_core__DOT___027916_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027923_;
    scalerv_core__DOT___027923_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027924_;
    scalerv_core__DOT___027924_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032142_;
    scalerv_core__DOT___032142_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032143_;
    scalerv_core__DOT___032143_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043513_;
    scalerv_core__DOT___043513_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043514_;
    scalerv_core__DOT___043514_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046798_;
    scalerv_core__DOT___046798_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046799_;
    scalerv_core__DOT___046799_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046806_;
    scalerv_core__DOT___046806_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046807_;
    scalerv_core__DOT___046807_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047497_;
    scalerv_core__DOT___047497_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047498_;
    scalerv_core__DOT___047498_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047558_;
    scalerv_core__DOT___047558_ = 0;
    CData/*0:0*/ scalerv_core__DOT___047559_;
    scalerv_core__DOT___047559_ = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1536;
    __VdfgRegularize_hd87f99a1_1_1536 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___046001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045999_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___046000_))));
    vlSelfRef.scalerv_core__DOT___046002_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045999_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046000_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045999_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046000_)))));
    vlSelfRef.scalerv_core__DOT___034513_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034511_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___034512_))));
    vlSelfRef.scalerv_core__DOT___034514_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___034511_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034512_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034511_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___034512_)))));
    vlSelfRef.scalerv_core__DOT___048254_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048252_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048253_))));
    vlSelfRef.scalerv_core__DOT___048255_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048252_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048253_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048252_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048253_)))));
    vlSelfRef.scalerv_core__DOT___047858_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047856_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047857_))));
    vlSelfRef.scalerv_core__DOT___047859_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047856_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047857_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047856_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047857_)))));
    vlSelfRef.scalerv_core__DOT___034485_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034483_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___034484_))));
    vlSelfRef.scalerv_core__DOT___034486_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___034483_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034484_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034483_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___034484_)))));
    vlSelfRef.scalerv_core__DOT___048363_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048361_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048362_))));
    vlSelfRef.scalerv_core__DOT___048364_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048361_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048362_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048361_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048362_)))));
    vlSelfRef.scalerv_core__DOT___048447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048445_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048446_))));
    vlSelfRef.scalerv_core__DOT___048448_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048445_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048446_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048445_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048446_)))));
    scalerv_core__DOT___047558_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047556_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047557_))));
    scalerv_core__DOT___047559_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047556_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047557_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047556_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047557_)))));
    scalerv_core__DOT___046806_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046804_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046805_))));
    scalerv_core__DOT___046807_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046804_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046805_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046804_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046805_)))));
    vlSelfRef.scalerv_core__DOT___029837_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029835_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___029836_))));
    vlSelfRef.scalerv_core__DOT___029838_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___029835_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029836_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029835_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029836_)))));
    vlSelfRef.scalerv_core__DOT___047270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047268_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047269_))));
    vlSelfRef.scalerv_core__DOT___047271_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047268_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047269_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047268_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047269_)))));
    scalerv_core__DOT___027915_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027913_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___191838_)));
    scalerv_core__DOT___027916_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___191838_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___027913_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027913_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___191838_)));
    vlSelfRef.scalerv_core__DOT___045634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045632_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___045633_))));
    vlSelfRef.scalerv_core__DOT___045635_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045632_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045633_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045632_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___045633_)))));
    scalerv_core__DOT___043513_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043511_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043512_))));
    scalerv_core__DOT___043514_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043511_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043512_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043511_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043512_)))));
    scalerv_core__DOT___032142_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032140_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032141_))));
    scalerv_core__DOT___032143_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032140_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032141_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032140_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032141_)))));
    scalerv_core__DOT___047497_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047495_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___047496_))));
    scalerv_core__DOT___047498_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___047495_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___047496_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047495_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___047496_)))));
    scalerv_core__DOT___046798_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046796_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046797_))));
    scalerv_core__DOT___046799_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046796_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046797_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046796_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046797_)))));
    vlSelfRef.scalerv_core__DOT___047554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047552_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047553_))));
    vlSelfRef.scalerv_core__DOT___047555_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047552_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047553_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047552_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047553_)))));
    vlSelfRef.scalerv_core__DOT___046802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046800_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___046801_))));
    vlSelfRef.scalerv_core__DOT___046803_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046800_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046801_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046800_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046801_)))));
    vlSelfRef.scalerv_core__DOT___031347_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031345_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___031346_))));
    vlSelfRef.scalerv_core__DOT___031348_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031345_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031346_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031345_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031346_)))));
    vlSelfRef.scalerv_core__DOT___027852_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027850_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___027851_))));
    vlSelfRef.scalerv_core__DOT___027853_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___027850_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027851_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027850_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027851_)))));
    scalerv_core__DOT___027923_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027921_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___186151_))));
    scalerv_core__DOT___027924_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027921_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___186151_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027921_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___186151_)))));
    scalerv_core__DOT___027783_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027781_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___186245_))));
    scalerv_core__DOT___027784_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027781_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___186245_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027781_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___186245_)))));
    vlSelfRef.scalerv_core__DOT___032279_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032278_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___032277_))));
    vlSelfRef.scalerv_core__DOT___032280_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___032278_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032277_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032278_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032277_)))));
    vlSelfRef.scalerv_core__DOT___027861_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___027858_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027859_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027858_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027859_)))));
    vlSelfRef.scalerv_core__DOT___180361_ = (((IData)(scalerv_core__DOT___027916_) 
                                              | (((IData)(scalerv_core__DOT___047559_) 
                                                  | (((IData)(scalerv_core__DOT___046807_) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027901_)) 
                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027902_)))) 
                                                     & (IData)(scalerv_core__DOT___046806_))) 
                                                 & (IData)(scalerv_core__DOT___047558_))) 
                                             & (IData)(scalerv_core__DOT___027915_));
    vlSelfRef.scalerv_core__DOT___180345_ = (1U & (
                                                   (((IData)(vlSelfRef.scalerv_core__DOT___027901_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___027902_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027901_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027902_)))) 
                                                   | ((IData)(scalerv_core__DOT___046807_) 
                                                      | ((IData)(scalerv_core__DOT___047559_) 
                                                         | (IData)(scalerv_core__DOT___027916_)))));
    vlSelfRef.scalerv_core__DOT___180347_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___047271_) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___029135_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___029136_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029135_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___029136_)))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___029838_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___045635_)))));
    vlSelfRef.scalerv_core__DOT___180369_ = (((IData)(vlSelfRef.scalerv_core__DOT___046002_) 
                                              | (((IData)(scalerv_core__DOT___043514_) 
                                                  | (((IData)(scalerv_core__DOT___027784_) 
                                                      | (((IData)(scalerv_core__DOT___027924_) 
                                                          | (((IData)(scalerv_core__DOT___032143_) 
                                                              | (((IData)(scalerv_core__DOT___047498_) 
                                                                  | (((IData)(scalerv_core__DOT___046799_) 
                                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027897_)) 
                                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027898_)))) 
                                                                     & (IData)(scalerv_core__DOT___046798_))) 
                                                                 & (IData)(scalerv_core__DOT___047497_))) 
                                                             & (IData)(scalerv_core__DOT___032142_))) 
                                                         & (IData)(scalerv_core__DOT___027923_))) 
                                                     & (IData)(scalerv_core__DOT___027783_))) 
                                                 & (IData)(scalerv_core__DOT___043513_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046001_));
    vlSelfRef.scalerv_core__DOT___180383_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___046002_) 
                                                   | ((IData)(scalerv_core__DOT___047498_) 
                                                      | ((IData)(scalerv_core__DOT___046799_) 
                                                         | ((IData)(scalerv_core__DOT___043514_) 
                                                            | ((IData)(scalerv_core__DOT___027924_) 
                                                               | ((IData)(scalerv_core__DOT___032143_) 
                                                                  | ((IData)(scalerv_core__DOT___027784_) 
                                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___027897_) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___027898_)) 
                                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027897_)) 
                                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___027898_))))))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_372 = ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___190260_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043521_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043521_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___190260_))) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___032280_));
    vlSelfRef.scalerv_core__DOT___180358_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___045635_) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___047271_) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029135_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___029136_))) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___029838_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___029837_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___047270_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___045634_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180347_)) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___034486_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___047859_) 
                                                               | (((IData)(vlSelfRef.scalerv_core__DOT___034514_) 
                                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___048255_) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___048448_) 
                                                                           | (((~ 
                                                                                ((~ (IData)(vlSelfRef.scalerv_core__DOT___047853_)) 
                                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___047854_)))) 
                                                                               | (IData)(vlSelfRef.scalerv_core__DOT___048364_)) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___048363_))) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___048447_))) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048254_))) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___034513_))) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___047858_))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___034485_))))));
    vlSelfRef.scalerv_core__DOT___256431___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_372) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___027861_) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___047555_) 
                   | (((IData)(vlSelfRef.scalerv_core__DOT___046803_) 
                       | (((IData)(vlSelfRef.scalerv_core__DOT___027853_) 
                           | (((IData)(vlSelfRef.scalerv_core__DOT___031348_) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027989_)) 
                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___027990_)))) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___031347_))) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___027852_))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___046802_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___047554_)))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027858_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___027859_))));
    vlSelfRef.scalerv_core__DOT___180381_ = (1U & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_372) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027861_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___031348_) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___027989_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___027990_)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027989_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___027990_)))) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___046803_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___047555_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___027853_))))))));
    vlSelfRef.scalerv_core__DOT___180376_ = (((IData)(vlSelfRef.scalerv_core__DOT___027861_) 
                                              | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043521_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___190260_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___032280_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032279_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___256431___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___180387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180381_)) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___180383_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___180347_) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___180345_) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___047859_) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___034514_) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048364_) 
                                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___034486_) 
                                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___048255_) 
                                                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___047853_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___047854_)) 
                                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047853_)) 
                                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___047854_)))) 
                                                                               | (IData)(vlSelfRef.scalerv_core__DOT___048448_)))))))))))));
    vlSelfRef.scalerv_core__DOT___180377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180376_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180369_))));
    vlSelfRef.scalerv_core__DOT___180389_ = (((IData)(vlSelfRef.scalerv_core__DOT___180383_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___180381_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180376_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180369_));
    vlSelfRef.scalerv_core__DOT___256507___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___180377_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180361_));
    vlSelfRef.scalerv_core__DOT__net28226 = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180345_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___180358_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180361_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___180377_))));
    vlSelfRef.scalerv_core__DOT___180453_ = ((IData)(vlSelfRef.scalerv_core__DOT___180387_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___180389_));
    vlSelfRef.scalerv_core__DOT__net28225 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180387_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___180389_))));
    vlSelfRef.scalerv_core__DOT__net28222 = (((IData)(vlSelfRef.scalerv_core__DOT___180345_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___180358_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___256507___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___181718_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048253_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048253_)))));
    vlSelfRef.scalerv_core__DOT___183210_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029135_)));
    vlSelfRef.scalerv_core__DOT___183211_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029136_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029136_)))));
    vlSelfRef.scalerv_core__DOT___190897_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047856_)));
    vlSelfRef.scalerv_core__DOT___190898_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___047857_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047857_)))));
    vlSelfRef.scalerv_core__DOT___192006_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034484_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___034484_)))));
    vlSelfRef.scalerv_core__DOT___192227_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027901_)));
    vlSelfRef.scalerv_core__DOT___192228_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027902_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027902_)))));
    vlSelfRef.scalerv_core__DOT___193486_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048361_)));
    vlSelfRef.scalerv_core__DOT___193487_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048362_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048362_)))));
    vlSelfRef.scalerv_core__DOT___193677_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048445_)));
    vlSelfRef.scalerv_core__DOT___193678_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048446_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048446_)))));
    vlSelfRef.scalerv_core__DOT___187938_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046805_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046805_)))));
    vlSelfRef.scalerv_core__DOT___182551_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029835_)));
    vlSelfRef.scalerv_core__DOT___189384_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047268_)));
    vlSelfRef.scalerv_core__DOT___189385_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___047269_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047269_)))));
    vlSelfRef.scalerv_core__DOT___191839_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027913_)));
    vlSelfRef.scalerv_core__DOT___193547_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045632_)));
    vlSelfRef.scalerv_core__DOT___190154_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031345_)));
    vlSelfRef.scalerv_core__DOT___190155_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031346_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031346_)))));
    vlSelfRef.scalerv_core__DOT___191891_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027850_)));
    vlSelfRef.scalerv_core__DOT___191892_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027851_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027851_)))));
    vlSelfRef.scalerv_core__DOT___190261_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043521_)));
    vlSelfRef.scalerv_core__DOT___186150_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027921_)));
    vlSelfRef.scalerv_core__DOT___186152_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186151_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186151_)))));
    vlSelfRef.scalerv_core__DOT___186006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___045999_)))));
    vlSelfRef.scalerv_core__DOT___186244_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027781_)));
    vlSelfRef.scalerv_core__DOT___186246_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186245_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186245_)))));
    vlSelfRef.scalerv_core__DOT___191065_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032277_)));
    vlSelfRef.scalerv_core__DOT___191066_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___032278_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032278_)))));
    vlSelfRef.scalerv_core__DOT___191924_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027858_)));
    vlSelfRef.scalerv_core__DOT___191925_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027859_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28225)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027859_)))));
    vlSelfRef.scalerv_core__DOT___190257_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28226)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net28225))));
    vlSelfRef.scalerv_core__DOT___257690___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net28226) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28225));
    vlSelfRef.scalerv_core__DOT___180391_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28225) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28226));
    __VdfgRegularize_hd87f99a1_1_1536 = ((IData)(vlSelfRef.scalerv_core__DOT___180447_) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT__net28222) 
                                            | (IData)(vlSelfRef.scalerv_core__DOT___180453_)));
    vlSelfRef.scalerv_core__DOT___047034_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___183210_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___183211_))));
    vlSelfRef.scalerv_core__DOT___047070_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190897_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___190898_))));
    vlSelfRef.scalerv_core__DOT___027994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___192227_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___192228_))));
    vlSelfRef.scalerv_core__DOT___047045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193486_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193487_))));
    vlSelfRef.scalerv_core__DOT___047240_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193677_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193678_))));
    vlSelfRef.scalerv_core__DOT___031823_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___189384_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___189385_))));
    vlSelfRef.scalerv_core__DOT___048354_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190154_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___190155_))));
    vlSelfRef.scalerv_core__DOT___042825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191891_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___191892_))));
    vlSelfRef.scalerv_core__DOT___042241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186150_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___186152_))));
    vlSelfRef.scalerv_core__DOT___028876_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186244_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___186246_))));
    vlSelfRef.scalerv_core__DOT___045956_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191065_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___191066_))));
    vlSelfRef.scalerv_core__DOT___029077_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191924_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___191925_))));
    vlSelfRef.scalerv_core__DOT___045909_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___047854_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28222)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___180453_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190257_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047853_)))));
    vlSelfRef.scalerv_core__DOT___027869_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___190257_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191839_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191838_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191839_)))));
    vlSelfRef.scalerv_core__DOT___047531_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___190257_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190261_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190260_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190261_)))));
    vlSelfRef.scalerv_core__DOT___045864_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___192006_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034483_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192006_)))));
    vlSelfRef.scalerv_core__DOT___043526_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___181718_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048252_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___181718_)))));
    vlSelfRef.scalerv_core__DOT___045823_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___187938_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046804_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___187938_)))));
    vlSelfRef.scalerv_core__DOT___182552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___029836_))));
    vlSelfRef.scalerv_core__DOT___193548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180391_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___045633_))));
    vlSelfRef.scalerv_core__DOT___046006_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046000_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186006_));
    vlSelfRef.scalerv_core__DOT___185873_ = ((IData)(vlSelfRef.scalerv_core__DOT___012818_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___181660_ = ((IData)(vlSelfRef.scalerv_core__DOT___012829_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___027865_ = (((IData)(vlSelfRef.scalerv_core__DOT___040036_) 
                                              | (IData)(__VdfgRegularize_hd87f99a1_1_1536)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___257690___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___027898_)));
    vlSelfRef.scalerv_core__DOT___180455_ = ((IData)(vlSelfRef.scalerv_core__DOT___012827_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___045801_ = (((IData)(vlSelfRef.scalerv_core__DOT___012832_) 
                                              | (IData)(__VdfgRegularize_hd87f99a1_1_1536)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___257690___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___046801_)));
    vlSelfRef.scalerv_core__DOT___181775_ = ((IData)(vlSelfRef.scalerv_core__DOT___012833_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___186305_ = ((IData)(vlSelfRef.scalerv_core__DOT___040037_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___186354_ = ((IData)(vlSelfRef.scalerv_core__DOT___012837_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___186468_ = ((IData)(vlSelfRef.scalerv_core__DOT___012838_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1536));
    vlSelfRef.scalerv_core__DOT___041730_ = (((IData)(vlSelfRef.scalerv_core__DOT___012841_) 
                                              | (IData)(__VdfgRegularize_hd87f99a1_1_1536)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___257690___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___043512_)));
    vlSelfRef.scalerv_core__DOT___045886_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182551_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___182552_))));
    vlSelfRef.scalerv_core__DOT___043516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193547_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193548_))));
    vlSelfRef.scalerv_core__DOT___027906_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___034512_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___185873_));
    vlSelfRef.scalerv_core__DOT___042540_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___027990_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181660_));
    vlSelfRef.scalerv_core__DOT___047030_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047557_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180455_));
    vlSelfRef.scalerv_core__DOT___047026_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047553_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181775_));
    vlSelfRef.scalerv_core__DOT___045797_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046797_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186305_));
    vlSelfRef.scalerv_core__DOT___046993_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047496_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186354_));
    vlSelfRef.scalerv_core__DOT___027910_ = (((IData)(vlSelfRef.scalerv_core__DOT___180391_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032141_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186468_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___349871___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013778_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108707_));
    vlSelfRef.scalerv_core__DOT___349871___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___108707_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013778_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___349873___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013777_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108708_));
    vlSelfRef.scalerv_core__DOT___349873___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___108708_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013777_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108686_ = ((IData)(vlSelfRef.scalerv_core__DOT___013779_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108681_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108685_)));
    vlSelfRef.scalerv_core__DOT___108693_ = ((IData)(vlSelfRef.scalerv_core__DOT___013779_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108685_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108692_)));
    vlSelfRef.scalerv_core__DOT___048970_ = ((IData)(vlSelfRef.scalerv_core__DOT___108686_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___013779_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108681_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___108685_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107051_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___106843_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106843_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___014054_)));
    vlSelfRef.scalerv_core__DOT___106616_ = ((IData)(vlSelfRef.scalerv_core__DOT___014054_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014055_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106615_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106844_ = ((IData)(vlSelfRef.scalerv_core__DOT___014053_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014054_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106843_)));
    vlSelfRef.scalerv_core__DOT___107042_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014053_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___106616_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106616_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___014053_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___014054_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106843_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107060_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106615_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___014055_));
    vlSelfRef.scalerv_core__DOT___107061_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___014055_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106615_));
    vlSelfRef.scalerv_core__DOT___113450_ = ((IData)(vlSelfRef.scalerv_core__DOT___107061_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107060_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136731_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136106_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383128___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136091_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383129___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136115_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136091_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382492___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136106_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382505___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145585_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144841_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392162___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144442_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392163___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140713_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139989_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387190___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139599_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387191___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145210_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144442_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391780___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144038_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391781___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140382_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139616_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386852___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139262_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386853___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140369_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139599_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386837___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139247_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386839___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___384088___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___137667_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137668_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138052_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137184_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384475___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136786_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384476___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136771_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136203_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383170___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136189_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383171___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136211_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136189_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382591___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136203_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382603___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141011_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140364_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387495___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139989_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387496___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138031_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137167_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384453___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136767_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384454___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136688_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135967_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383083___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___135949_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383084___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___135979_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135949_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382349___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___135967_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382365___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140005_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139262_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386467___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138861_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386468___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138074_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137203_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384498___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136805_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384499___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139993_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139247_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386454___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138848_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386455___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142193_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141386_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388700___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140991_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388701___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145195_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144429_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391764___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144021_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391765___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140700_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139975_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387176___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139578_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387177___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141048_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140390_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387534___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140014_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387535___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136302_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136281_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382684___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136294_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382696___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136809_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136294_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383210___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136281_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383211___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141418_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140721_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387910___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140378_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387912___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138473_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137641_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384903___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137184_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384905___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141830_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141022_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388331___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140721_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388332___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138866_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138047_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385304___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137641_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385306___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138012_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137150_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384433___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136747_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384434___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141405_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140709_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387896___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140364_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387898___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138451_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137623_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384881___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137167_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384882___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141817_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141007_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388317___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140709_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388318___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138852_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138027_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385290___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137623_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385291___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142205_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141400_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388713___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141007_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388714___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142587_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141813_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389102___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141400_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389103___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139251_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138447_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385697___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138027_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385698___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139603_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138848_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386056___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138447_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386057___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138487_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137662_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384919___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137203_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384920___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137648_ = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137188_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___137645_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137647_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141803_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140991_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388302___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140696_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388303___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140354_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139578_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386821___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139234_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386823___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139979_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139234_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386439___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138832_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386440___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139266_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138468_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385713___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138047_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385714___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139620_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138861_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386074___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138468_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386075___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145562_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144828_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392138___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144429_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392139___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142552_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141799_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389066___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141386_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389067___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141390_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140696_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387881___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140349_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387882___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140995_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140349_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387478___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139975_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387479___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141430_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140733_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387924___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140390_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387925___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136790_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136247_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383190___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136234_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383191___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136256_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136234_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382636___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136247_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382649___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141026_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140378_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387511___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140001_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387512___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140725_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140001_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387203___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139616_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387204___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142218_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141413_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388727___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141022_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388728___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142607_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141826_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389122___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141413_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389124___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145601_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144852_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392179___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144455_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392180___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138436_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137603_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384865___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137150_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384866___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137977_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137112_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384396___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136708_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384397___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137996_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137132_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384416___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136727_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384417___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139951_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139203_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386409___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138803_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386410___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113492_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112220_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355867___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113112_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355869___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140979_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140336_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387461___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139960_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387462___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145541_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144815_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392116___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144416_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392117___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145612_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144862_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392191___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144466_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392192___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___137951_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137093_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384367___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136683_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384369___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137950_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144845_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144038_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391407___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143687_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391408___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___214198___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___113975_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137628_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142974_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142201_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389497___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141813_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389498___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145935_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145206_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392520___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144841_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392521___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113470_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111661_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355844___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113022_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355845___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145911_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145179_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392494___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144815_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392495___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113614_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112668_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355991___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113242_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355993___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144832_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144021_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391393___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143672_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391394___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145921_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145191_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392505___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144828_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392506___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142956_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142189_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389478___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141799_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389479___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113693_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112795_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___356073___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113331_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___356074___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140657_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139933_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387130___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139526_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387131___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138836_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138008_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385273___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137603_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385274___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145223_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144455_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391794___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144053_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391795___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140312_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139526_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386777___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139188_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386778___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140395_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139642_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386866___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139279_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386867___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140737_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140014_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387216___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139642_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387217___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145238_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144466_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391810___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144071_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391811___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139689_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139168_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386134___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138763_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386140___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136712_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136046_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383108___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136029_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383109___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136056_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136029_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382430___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136046_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382445___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___214203___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___114007_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137647_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144856_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144053_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391419___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143699_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391420___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142988_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142214_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389511___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141826_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389513___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145945_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145219_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392531___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144852_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392532___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142894_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141852_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389404___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141439_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389410___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145874_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144877_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392449___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392454___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138401_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137560_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384828___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137112_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384829___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141358_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140669_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387847___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140323_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387848___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138419_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137581_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384846___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137132_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384848___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139553_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138803_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386003___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138397_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386004___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140687_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139960_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387162___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139565_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387163___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145183_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144416_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391751___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144002_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391752___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138807_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137973_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385242___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137560_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385243___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139207_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138397_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385650___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137973_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385651___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143703_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142983_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390243___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142602_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390244___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143348_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142602_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389880___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142214_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389881___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3603(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3603\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146323_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145597_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392917___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145219_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392918___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3604(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3604\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146633_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112804_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___393235___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145597_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___393236___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3605(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3605\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113655_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112716_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___356033___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113258_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___356035___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3606(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3606\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142924_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142158_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389444___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141769_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389445___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3607(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3607\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145902_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145164_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392484___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144800_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392485___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3608(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3608\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144819_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144002_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391379___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143655_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391380___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3609(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3609\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141375_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140683_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387865___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140336_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387866___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3610(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3610\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140340_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139565_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386807___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139217_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386808___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3611(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3611\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net29227 = (((IData)(vlSelfRef.scalerv_core__DOT__net31126) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137154_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___137607_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31133)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137608_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3612(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3612\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144789_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143726_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391347___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143631_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391348___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3613(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3613\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145156_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144392_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391722___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143726_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391723___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3614(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3614\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140327_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139549_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386793___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139203_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386794___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3615(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3615\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141773_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140962_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388270___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140669_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388271___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3616(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3616\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139582_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138832_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386034___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138432_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386035___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3617(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3617\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139238_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138432_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385683___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385684___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3618(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3618\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136360_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136338_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382751___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136324_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382752___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3619(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3619\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136346_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136324_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382728___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136338_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382741___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3620(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3620\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138381_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137540_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384807___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137093_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384808___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3621(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3621\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143691_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142970_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390230___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142583_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390231___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3622(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3622\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143335_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142583_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389866___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142201_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389867___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3623(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3623\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146313_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145581_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392906___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145206_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392907___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3624(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3624\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146623_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112725_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___393224___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145581_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___393225___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3625(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3625\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144446_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143687_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391000___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143331_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391001___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3626(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3626\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144042_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143331_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390588___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142970_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390589___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143731_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3627(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3627\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113262_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___113258_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355633___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112709_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355634___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3628(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3628\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112735_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112709_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355083___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112725_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355099___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3629(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3629\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138880_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138069_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385320___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137662_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385321___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3630(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3630\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141843_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141044_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388345___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140733_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388346___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3631(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3631\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145168_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144404_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391735___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143981_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391736___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144881_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3632(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3632\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145513_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144800_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392087___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144404_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392088___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3633(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3633\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142162_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141354_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388667___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140962_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388668___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3634(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3634\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142514_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141769_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389026___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141354_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389027___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3635(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3635\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140966_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140323_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387447___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139947_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387448___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3636(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3636\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140673_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139947_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387147___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139549_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387148___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3637(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3637\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136751_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136155_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___383149___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136141_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___383150___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136359_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3638(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3638\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___136163_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136141_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___382542___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___382554___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135978_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3639(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3639\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113736_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112878_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___356117___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___113350_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___356118___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___113469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3640(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3640\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142897_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141439_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389415___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141319_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389416___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3641(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3641\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139692_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138763_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386148___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138110_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386149___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3642(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3642\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139937_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139188_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386394___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138782_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386395___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3643(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3643\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146259_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145489_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392848___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145152_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392849___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3644(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3644\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146577_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111687_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___393174___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145489_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___393175___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3645(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3645\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143635_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142907_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390170___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142486_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390171___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3646(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3646\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143285_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142486_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389812___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142146_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389813___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3647(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3647\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140754_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140308_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387234___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139933_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387235___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3648(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3648\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141345_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140653_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387833___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140308_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387834___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3649(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3649\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145893_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145152_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392474___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144785_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392475___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3650(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3650\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145494_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144785_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392066___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144392_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392067___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144382_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3651(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3651\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142911_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142146_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389430___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141754_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389431___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3652(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3652\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138786_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137945_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385220___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137540_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385221___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3653(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3653\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141759_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140750_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388255___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140653_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388256___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3654(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3654\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140298_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139680_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386759___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139168_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386760___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140297_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3655(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3655\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140634_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139674_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387105___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139680_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387106___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140633_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3656(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3656\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383936___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___137521_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137523_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3657(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3657\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144433_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143672_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390986___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143318_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390987___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3658(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3658\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144025_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143318_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390570___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390571___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143731_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3659(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3659\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112693_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112660_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355034___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112678_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355056___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3660(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3660\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113247_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___113242_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355616___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112660_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355618___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3661(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3661\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146270_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145509_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392860___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145164_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392861___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3662(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3662\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146589_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112230_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___393187___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145509_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___393188___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3663(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3663\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143646_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142920_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390182___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142510_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390183___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3664(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3664\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143297_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142510_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389825___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389826___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3665(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3665\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144866_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144071_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391430___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143711_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391431___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3666(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3666\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145953_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145234_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392540___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___144862_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392541___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145873_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3667(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3667\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___111713_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111646_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___354027___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111687_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___354070___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3668(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3668\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113029_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___113022_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355396___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111646_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355397___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3669(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3669\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143732_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143281_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390272___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142907_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390273___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143731_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3670(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3670\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144396_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143631_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390946___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143281_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390947___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3671(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3671\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138822_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137992_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385258___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137581_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385259___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3672(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3672\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141788_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140975_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388286___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140683_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388287___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3673(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3673\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144057_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143343_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390604___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142983_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390605___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143731_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3674(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3674\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144459_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143699_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391014___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143343_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391015___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3675(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3675\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113341_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___113331_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355709___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112788_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355714___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3676(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3676\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112814_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112788_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___355163___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___112804_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___355179___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3677(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3677\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146608_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___112678_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___393208___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145558_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___393209___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3678(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3678\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146293_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___145558_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___392885___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___145191_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___392886___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3679(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3679\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143322_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142548_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389852___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142189_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389853___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3680(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3680\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___143676_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142952_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___390214___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___142548_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___390215___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___143620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3681(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3681\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139174_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138110_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385613___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138102_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385614___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3682(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3682\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141857_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141319_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388359___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141311_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388360___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3683(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3683\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___140018_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139279_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386481___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138875_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386482___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139688_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3684(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3684\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142998_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___142226_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389523___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141839_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389524___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___142893_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3685(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3685\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139192_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138377_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385634___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137945_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385635___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3686(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3686\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139530_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138782_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385979___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138377_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385980___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3687(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3687\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142150_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141341_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388654___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388655___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3688(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3688\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142490_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141754_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389001___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141341_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389002___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3689(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3689\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144804_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___143981_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___391363___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___143642_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___391364___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144756_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3690(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3690\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141444_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141311_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387938___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140629_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387939___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3691(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3691\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138771_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138102_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385201___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137515_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385203___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138770_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3692(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3692\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139283_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138483_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___385731___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138069_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___385732___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3693(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3693\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___139646_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138875_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___386101___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138483_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___386102___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3694(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3694\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142230_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141426_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___388740___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141044_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388741___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3695(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3695\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___142627_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141839_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___389144___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141426_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___389145___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141324_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3696(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3696\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141315_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140291_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387802___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139674_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387803___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139686_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3697(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3697\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___141327_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140629_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___387810___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___140291_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___387811___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__3698(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__3698\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___138119_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137515_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___384539___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011277_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___137055_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___384540___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138118_));
}
