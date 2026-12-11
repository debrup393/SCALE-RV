// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___175569_ = ((IData)(vlSelfRef.scalerv_core__DOT___116672_) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___001165_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___175467_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___250254___DOT__int_fwire_0)) 
                                                | (((((((((IData)(vlSelfRef.scalerv_core__DOT___175469_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___175470_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___175471_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___175472_)))) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___175474_) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___175475_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___175476_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___175477_))))) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___175479_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___175480_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___175481_) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___175482_))))) 
                                                       & ((((IData)(vlSelfRef.scalerv_core__DOT___089742_) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___090967_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___091506_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___096024_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___086256_) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___087200_) 
                                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___088658_) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___089114_)))))))) 
                                                           & (((IData)(vlSelfRef.scalerv_core__DOT___092248_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___094612_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___095278_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___095632_)))) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___092595_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___093068_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___093548_) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___094002_)))))) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___175489_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___175490_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___175491_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___175492_)))))) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT__net28244)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___175515_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___001165_)) 
                                                   & (((((IData)(vlSelfRef.scalerv_core__DOT___030389_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___093007_) 
                                                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___094374_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___095143_))) 
                                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___090771_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044593_)) 
                                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___087880_)) 
                                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___090408_))) 
                                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___086152_)) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___030390_))))) 
                                                               & (((IData)(vlSelfRef.scalerv_core__DOT___075789_) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___075886_) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___076156_) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___077547_)))) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___096393_)) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___041678_)))))) 
                                                        & (((IData)(vlSelfRef.scalerv_core__DOT___042250_) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___045613_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___028171_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___045612_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___080377_) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___083416_) 
                                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___083464_) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___085360_)))))))) 
                                                           & ((((IData)(vlSelfRef.scalerv_core__DOT___175527_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___175528_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___175529_))) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___175531_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___175532_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___175533_) 
                                                                        & (((IData)(vlSelfRef.scalerv_core__DOT___069880_) 
                                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___071277_) 
                                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___076647_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___094956_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___077877_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___080855_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___081180_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___083590_)))))))) 
                                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___175536_) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___175537_))))))) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT__net28244)))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT__net31806)) 
                                                      & (((((IData)(vlSelfRef.scalerv_core__DOT___175542_) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___175543_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___175544_))) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___175546_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___175547_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___175548_) 
                                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___196697_) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT__net28488) 
                                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___075739_) 
                                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___094474_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___077498_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___083413_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___085357_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___086905_)))))))) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___175551_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___175552_))))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT__net28244)) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___031386_) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___027796_) 
                                                               & (((IData)(vlSelfRef.scalerv_core__DOT___196825_) 
                                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___209366_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___073947_) 
                                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___027797_) 
                                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___031861_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___208700_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___091451_) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___094479_) 
                                                                                & (((IData)(vlSelfRef.scalerv_core__DOT__net28241) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___094557_)) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___094559_))))))))) 
                                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___095584_) 
                                                                          & ((((IData)(vlSelfRef.scalerv_core__DOT__net28241) 
                                                                               | (IData)(vlSelfRef.scalerv_core__DOT___096338_)) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___096339_)) 
                                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___096350_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___096416_)))) 
                                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT___096431_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___036700_))))) 
                                                                  & ((((IData)(vlSelfRef.scalerv_core__DOT__net28241) 
                                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___096366_))) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___175564_)) 
                                                                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___088288_)) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___044780_)))))))))));
    vlSelfRef.scalerv_core__DOT___250356___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001059_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___175569_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375966___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130784_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375902___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130741_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375871___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130720_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375935___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130763_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___248578___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130707_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375918___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130753_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375950___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130774_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___375887___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eea__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b3__05d)))));
    vlSelfRef.scalerv_core__DOT___130730_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eea__05b0__05d) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b0__05d)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eea__05b0__05d)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b0__05d))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131398_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___032347_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032348_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032347_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___032348_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131323_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___042387_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042388_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042387_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___042388_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131286_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___035237_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___035238_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035237_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___035238_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131360_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___043971_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___043972_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043971_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___043972_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131304_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___043150_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___043151_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043150_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___043151_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131265_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___047243_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___047244_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047243_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___047244_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131342_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___036249_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036250_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036249_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___036250_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131380_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___032269_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032270_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032269_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___032270_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130739_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b1__05d) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___031419_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b1__05d))) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b1__05d) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b1__05d)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031419_)))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eea__05b1__05d)) 
                                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031419_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b4__05d__02eeb__05b1__05d))) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___031419_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___395954___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130783_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___040214_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040214_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___040214_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___400043___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b0__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___394574___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130719_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___047184_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047184_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___047184_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___403062___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b6__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___394945___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130762_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___032121_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032121_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___032121_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___397250___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b2__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___393942___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130706_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___031190_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031190_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___031190_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___403543___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b7__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___393580___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130752_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___040696_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040696_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___040696_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___400798___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b3__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___396169___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130773_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___044418_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044418_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___044418_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___400778___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b1__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___395138___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130729_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___036740_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b1__05d)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eea__05b1__05d))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___036740_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eea__05b1__05d)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b1__05d))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___036740_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___402683___DOT__int_fwire_1)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_lane__05b5__05d__02eeb__05b1__05d)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___395265___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___131378_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___022226_)) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032288_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___031681_))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022226_)) 
                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031681_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___032288_))) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___022226_) 
                                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032288_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___031681_)))) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___031681_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___396257___DOT__int_fwire_2)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___108860_)));
    vlSelfRef.scalerv_core__DOT___130776_ = (((IData)(vlSelfRef.scalerv_core__DOT___038452_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375965___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___020052_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033801_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375966___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375979___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010938_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130784_));
    vlSelfRef.scalerv_core__DOT___130732_ = (((IData)(vlSelfRef.scalerv_core__DOT___047703_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375901___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___025635_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042344_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375902___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375916___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010958_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130741_));
    vlSelfRef.scalerv_core__DOT___130711_ = (((IData)(vlSelfRef.scalerv_core__DOT___033193_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375868___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___021651_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030554_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375871___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375885___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010968_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130720_));
    vlSelfRef.scalerv_core__DOT___130755_ = (((IData)(vlSelfRef.scalerv_core__DOT___027461_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375934___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___016729_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031875_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375935___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375948___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010948_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130763_));
    vlSelfRef.scalerv_core__DOT___174037_ = (((IData)(vlSelfRef.scalerv_core__DOT___034947_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___014772_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___032258_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___248577___DOT__int_fwire_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___248578___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375867___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010973_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130707_));
    vlSelfRef.scalerv_core__DOT___130743_ = (((IData)(vlSelfRef.scalerv_core__DOT___037955_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375917___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___026359_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044788_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375918___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375933___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010953_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130753_));
    vlSelfRef.scalerv_core__DOT___130765_ = (((IData)(vlSelfRef.scalerv_core__DOT___048589_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___375949___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___022481_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039210_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375950___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375964___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010943_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130774_));
    vlSelfRef.scalerv_core__DOT___130722_ = (((IData)(vlSelfRef.scalerv_core__DOT___042628_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___023026_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___044286_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___375886___DOT__int_fwire_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___375887___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___375900___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010963_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130730_));
    vlSelfRef.scalerv_core__DOT___376835___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010696_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131398_));
    vlSelfRef.scalerv_core__DOT___376728___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010728_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131323_));
    vlSelfRef.scalerv_core__DOT___376675___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010744_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131286_));
    vlSelfRef.scalerv_core__DOT___376781___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010712_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131360_));
    vlSelfRef.scalerv_core__DOT___376701___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010736_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131304_));
    vlSelfRef.scalerv_core__DOT___376646___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010752_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131265_));
    vlSelfRef.scalerv_core__DOT___376755___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010720_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131342_));
    vlSelfRef.scalerv_core__DOT___376809___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010704_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131380_));
    vlSelfRef.scalerv_core__DOT___375913___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010959_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130739_));
    vlSelfRef.scalerv_core__DOT___375977___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010939_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130783_));
    vlSelfRef.scalerv_core__DOT___375883___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010969_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130719_));
    vlSelfRef.scalerv_core__DOT___375946___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010949_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130762_));
    vlSelfRef.scalerv_core__DOT___375865___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010974_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130706_));
    vlSelfRef.scalerv_core__DOT___375931___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010954_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130752_));
    vlSelfRef.scalerv_core__DOT___375962___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010944_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130773_));
    vlSelfRef.scalerv_core__DOT___375898___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010964_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130729_));
    vlSelfRef.scalerv_core__DOT___376805___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010706_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___131378_));
    vlSelfRef.scalerv_core__DOT___375967___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130776_))));
    vlSelfRef.scalerv_core__DOT___375903___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130732_))));
    vlSelfRef.scalerv_core__DOT___375872___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130711_))));
    vlSelfRef.scalerv_core__DOT___375936___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130755_))));
    vlSelfRef.scalerv_core__DOT___248579___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___174037_))));
    vlSelfRef.scalerv_core__DOT___375919___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130743_))));
    vlSelfRef.scalerv_core__DOT___375951___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130765_))));
    vlSelfRef.scalerv_core__DOT___375888___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___026766_;
    scalerv_core__DOT___026766_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026823_;
    scalerv_core__DOT___026823_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026830_;
    scalerv_core__DOT___026830_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026834_;
    scalerv_core__DOT___026834_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026838_;
    scalerv_core__DOT___026838_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026842_;
    scalerv_core__DOT___026842_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026846_;
    scalerv_core__DOT___026846_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026854_;
    scalerv_core__DOT___026854_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026858_;
    scalerv_core__DOT___026858_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026862_;
    scalerv_core__DOT___026862_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026881_;
    scalerv_core__DOT___026881_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026885_;
    scalerv_core__DOT___026885_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026889_;
    scalerv_core__DOT___026889_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026896_;
    scalerv_core__DOT___026896_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026897_;
    scalerv_core__DOT___026897_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026910_;
    scalerv_core__DOT___026910_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026911_;
    scalerv_core__DOT___026911_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027380_;
    scalerv_core__DOT___027380_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027381_;
    scalerv_core__DOT___027381_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027584_;
    scalerv_core__DOT___027584_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027585_;
    scalerv_core__DOT___027585_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027591_;
    scalerv_core__DOT___027591_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027592_;
    scalerv_core__DOT___027592_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027595_;
    scalerv_core__DOT___027595_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027596_;
    scalerv_core__DOT___027596_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037482_;
    scalerv_core__DOT___037482_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037483_;
    scalerv_core__DOT___037483_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037601_;
    scalerv_core__DOT___037601_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037602_;
    scalerv_core__DOT___037602_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038504_;
    scalerv_core__DOT___038504_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038505_;
    scalerv_core__DOT___038505_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038508_;
    scalerv_core__DOT___038508_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038509_;
    scalerv_core__DOT___038509_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038515_;
    scalerv_core__DOT___038515_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038516_;
    scalerv_core__DOT___038516_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046062_;
    scalerv_core__DOT___046062_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046063_;
    scalerv_core__DOT___046063_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180144_;
    scalerv_core__DOT___180144_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180145_;
    scalerv_core__DOT___180145_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180148_;
    scalerv_core__DOT___180148_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180149_;
    scalerv_core__DOT___180149_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180151_;
    scalerv_core__DOT___180151_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180153_;
    scalerv_core__DOT___180153_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180169_;
    scalerv_core__DOT___180169_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180184_;
    scalerv_core__DOT___180184_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180185_;
    scalerv_core__DOT___180185_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180733_;
    scalerv_core__DOT___180733_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181740_;
    scalerv_core__DOT___181740_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186353_;
    scalerv_core__DOT___186353_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186366_;
    scalerv_core__DOT___186366_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186480_;
    scalerv_core__DOT___186480_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190215_;
    scalerv_core__DOT___190215_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190906_;
    scalerv_core__DOT___190906_ = 0;
    CData/*0:0*/ scalerv_core__DOT___196835_;
    scalerv_core__DOT___196835_ = 0;
    CData/*0:0*/ scalerv_core__DOT___256219___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256219___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256223___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256223___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256238___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256238___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_2;
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___257860___DOT__int_fwire_2;
    scalerv_core__DOT___257860___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___262518___DOT__int_fwire_0;
    scalerv_core__DOT___262518___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262858___DOT__int_fwire_0;
    scalerv_core__DOT___262858___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___268982___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___268982___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___291713___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___291713___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___304855___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___304855___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___310716___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___310716___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___313347___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___313347___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___319729___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___319729___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_448;
    __VdfgRegularize_hd87f99a1_1_448 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_455;
    __VdfgRegularize_hd87f99a1_1_455 = 0;
    // Body
    scalerv_core__DOT___027380_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027378_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027379_))));
    scalerv_core__DOT___027381_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027378_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027379_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027378_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027379_)))));
    scalerv_core__DOT___026896_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026894_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___026895_))));
    scalerv_core__DOT___026897_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026894_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026895_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026894_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026895_)))));
    scalerv_core__DOT___027584_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027582_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027583_))));
    scalerv_core__DOT___027585_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027582_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027583_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027582_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027583_)))));
    scalerv_core__DOT___026885_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026882_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026883_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026882_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026883_)))));
    scalerv_core__DOT___026838_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026835_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026836_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026835_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026836_)))));
    scalerv_core__DOT___026834_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026831_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026832_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026831_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026832_)))));
    scalerv_core__DOT___026842_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026839_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026840_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026839_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026840_)))));
    scalerv_core__DOT___038515_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038513_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___038514_))));
    scalerv_core__DOT___038516_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038513_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038514_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038513_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038514_)))));
    scalerv_core__DOT___038508_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038506_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___038507_))));
    scalerv_core__DOT___038509_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038506_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038507_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038506_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038507_)))));
    scalerv_core__DOT___038504_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038502_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___038503_))));
    scalerv_core__DOT___038505_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038502_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038503_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038502_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038503_)))));
    scalerv_core__DOT___037482_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037480_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037481_))));
    scalerv_core__DOT___037483_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037480_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037481_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037480_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037481_)))));
    scalerv_core__DOT___037601_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037599_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037600_))));
    scalerv_core__DOT___037602_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037599_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037600_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037599_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037600_)))));
    scalerv_core__DOT___046062_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046060_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046061_))));
    scalerv_core__DOT___046063_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046060_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046061_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046060_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046061_)))));
    scalerv_core__DOT___026910_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026908_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___026909_))));
    scalerv_core__DOT___026911_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026908_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026909_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026908_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026909_)))));
    scalerv_core__DOT___027591_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027589_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027590_))));
    scalerv_core__DOT___027592_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027589_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027590_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027589_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027590_)))));
    scalerv_core__DOT___027595_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027593_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027594_))));
    scalerv_core__DOT___027596_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027593_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027594_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027593_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027594_)))));
    scalerv_core__DOT___026823_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026820_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026821_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026820_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026821_)))));
    scalerv_core__DOT___026766_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026763_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026764_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026763_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026764_)))));
    scalerv_core__DOT___026881_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026878_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026879_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026878_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026879_)))));
    scalerv_core__DOT___026889_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026886_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026887_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026886_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026887_)))));
    scalerv_core__DOT___026854_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026851_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026852_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026851_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026852_)))));
    scalerv_core__DOT___026858_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026855_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026856_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026855_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026856_)))));
    scalerv_core__DOT___026830_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026827_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026828_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026827_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026828_)))));
    scalerv_core__DOT___026846_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026843_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___026844_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026843_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___026844_)))));
    scalerv_core__DOT___026862_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___026859_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___189425_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026859_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___189425_)))));
    scalerv_core__DOT___180144_ = (1U & ((IData)(scalerv_core__DOT___046063_) 
                                         | ((IData)(scalerv_core__DOT___037602_) 
                                            | ((IData)(scalerv_core__DOT___037483_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___037642_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___037643_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037642_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037643_))))))));
    scalerv_core__DOT___256219___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___026882_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026883_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026886_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___026887_))) 
                       & ((IData)(scalerv_core__DOT___026889_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026890_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___026891_))))) 
                      | (IData)(scalerv_core__DOT___026885_))) 
                  | (IData)(scalerv_core__DOT___026881_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026878_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026879_)))));
    scalerv_core__DOT___180149_ = (1U & ((IData)(scalerv_core__DOT___026881_) 
                                         | ((IData)(scalerv_core__DOT___026885_) 
                                            | ((IData)(scalerv_core__DOT___026889_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___026890_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026891_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026890_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___026891_))))))));
    scalerv_core__DOT___256223___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___026855_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026856_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026859_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___189425_))) 
                       & ((IData)(scalerv_core__DOT___026862_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026863_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___026864_))))) 
                      | (IData)(scalerv_core__DOT___026858_))) 
                  | (IData)(scalerv_core__DOT___026854_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026851_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026852_)))));
    scalerv_core__DOT___180151_ = (1U & ((IData)(scalerv_core__DOT___026854_) 
                                         | ((IData)(scalerv_core__DOT___026858_) 
                                            | ((IData)(scalerv_core__DOT___026862_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___026863_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026864_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026863_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___026864_))))))));
    scalerv_core__DOT___180145_ = (1U & ((IData)(scalerv_core__DOT___038509_) 
                                         | ((IData)(scalerv_core__DOT___038505_) 
                                            | ((IData)(scalerv_core__DOT___038516_) 
                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___038519_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038520_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038519_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___038520_)))) 
                                                  | (IData)(scalerv_core__DOT___180144_))))));
    scalerv_core__DOT___180169_ = (((IData)(scalerv_core__DOT___180151_) 
                                    | (((IData)(scalerv_core__DOT___180149_) 
                                        | (((IData)(scalerv_core__DOT___026897_) 
                                            | (((IData)(scalerv_core__DOT___026911_) 
                                                | (((IData)(scalerv_core__DOT___027381_) 
                                                    | (((IData)(scalerv_core__DOT___027585_) 
                                                        | (((IData)(scalerv_core__DOT___027592_) 
                                                            | (((~ 
                                                                 ((~ (IData)(vlSelfRef.scalerv_core__DOT___027599_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___027600_)))) 
                                                                | (IData)(scalerv_core__DOT___027596_)) 
                                                               & (IData)(scalerv_core__DOT___027595_))) 
                                                           & (IData)(scalerv_core__DOT___027591_))) 
                                                       & (IData)(scalerv_core__DOT___027584_))) 
                                                   & (IData)(scalerv_core__DOT___027380_))) 
                                               & (IData)(scalerv_core__DOT___026910_))) 
                                           & (IData)(scalerv_core__DOT___026896_))) 
                                       & (IData)(scalerv_core__DOT___256219___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___256223___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___256238___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(scalerv_core__DOT___046063_) | 
             (((IData)(scalerv_core__DOT___037483_) 
               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037642_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___037643_))) 
                   | (IData)(scalerv_core__DOT___037602_)) 
                  & (IData)(scalerv_core__DOT___037601_))) 
              & (IData)(scalerv_core__DOT___037482_))) 
            & (IData)(scalerv_core__DOT___046062_)) 
           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026763_)) 
                | (~ (IData)(vlSelfRef.scalerv_core__DOT___026764_))) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026820_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026821_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026827_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___026828_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026831_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___026832_))) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026835_)) 
                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___026836_))) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026839_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___026840_))) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026843_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___026844_))) 
                                       & ((IData)(scalerv_core__DOT___026846_) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026847_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___026848_))))) 
                                      | (IData)(scalerv_core__DOT___026842_))) 
                                  | (IData)(scalerv_core__DOT___026838_))) 
                              | (IData)(scalerv_core__DOT___026834_))) 
                          | (IData)(scalerv_core__DOT___026830_))) 
                      | (IData)(scalerv_core__DOT___026823_))) 
                  | (IData)(scalerv_core__DOT___026766_))) 
              | (IData)(scalerv_core__DOT___180145_)));
    scalerv_core__DOT___180148_ = (1U & ((IData)(scalerv_core__DOT___180145_) 
                                         | (((IData)(scalerv_core__DOT___026823_) 
                                             | ((IData)(scalerv_core__DOT___026846_) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___026847_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___026848_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026847_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026848_)))) 
                                                   | (IData)(scalerv_core__DOT___026766_)))) 
                                            | ((IData)(scalerv_core__DOT___026830_) 
                                               | ((IData)(scalerv_core__DOT___026834_) 
                                                  | ((IData)(scalerv_core__DOT___026838_) 
                                                     | (IData)(scalerv_core__DOT___026842_)))))));
    scalerv_core__DOT___180184_ = (((IData)(scalerv_core__DOT___180144_) 
                                    | (((IData)(scalerv_core__DOT___038505_) 
                                        | (((IData)(scalerv_core__DOT___038509_) 
                                            | (((IData)(scalerv_core__DOT___038516_) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038519_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___038520_)))) 
                                               & (IData)(scalerv_core__DOT___038515_))) 
                                           & (IData)(scalerv_core__DOT___038508_))) 
                                       & (IData)(scalerv_core__DOT___038504_))) 
                                   & (IData)(scalerv_core__DOT___256238___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___180153_ = (((IData)(scalerv_core__DOT___180148_) 
                                    | ((IData)(scalerv_core__DOT___027585_) 
                                       | ((IData)(scalerv_core__DOT___026897_) 
                                          | ((IData)(scalerv_core__DOT___027381_) 
                                             | (((IData)(scalerv_core__DOT___026911_) 
                                                 | ((IData)(scalerv_core__DOT___027592_) 
                                                    | ((IData)(scalerv_core__DOT___027596_) 
                                                       | ((((IData)(vlSelfRef.scalerv_core__DOT___027599_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___027600_)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027599_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___027600_)))) 
                                                          | (IData)(scalerv_core__DOT___180149_))))) 
                                                | (IData)(scalerv_core__DOT___180151_)))))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___180092_));
    scalerv_core__DOT___180733_ = (((IData)(scalerv_core__DOT___180148_) 
                                    | (IData)(scalerv_core__DOT___180169_)) 
                                   & (IData)(scalerv_core__DOT___180184_));
    scalerv_core__DOT___180185_ = (1U & ((~ (IData)(scalerv_core__DOT___180184_)) 
                                         | ((~ (IData)(scalerv_core__DOT___180148_)) 
                                            & (~ (IData)(scalerv_core__DOT___180169_)))));
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180143_)) 
                 & (~ (IData)(scalerv_core__DOT___180153_))));
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_3 
        = ((~ (IData)(scalerv_core__DOT___180153_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181679_));
    vlSelfRef.scalerv_core__DOT___181735_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___180153_)) 
                                                   | ((IData)(scalerv_core__DOT___180733_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___181733_))));
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___180143_)) 
           & (IData)(scalerv_core__DOT___180733_));
    scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181679_) 
           & (IData)(scalerv_core__DOT___180733_));
    vlSelfRef.scalerv_core__DOT___180734_ = (((~ (IData)(scalerv_core__DOT___180153_)) 
                                              | (IData)(scalerv_core__DOT___180733_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186017_));
    scalerv_core__DOT___190906_ = ((IData)(scalerv_core__DOT___180153_) 
                                   & ((IData)(scalerv_core__DOT___180185_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___046060_)));
    vlSelfRef.scalerv_core__DOT___186022_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___180153_)) 
                                                   | (~ (IData)(scalerv_core__DOT___180185_))));
    vlSelfRef.scalerv_core__DOT___180757_ = ((IData)(scalerv_core__DOT___180153_) 
                                             & ((IData)(scalerv_core__DOT___180185_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180756_)));
    vlSelfRef.scalerv_core__DOT___186019_ = ((IData)(scalerv_core__DOT___180153_) 
                                             & (IData)(scalerv_core__DOT___180185_));
    vlSelfRef.scalerv_core__DOT___180704_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___180185_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___180195_))) 
                                                   | (((~ (IData)(scalerv_core__DOT___180185_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___180227_))) 
                                                      | (((~ (IData)(scalerv_core__DOT___180153_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___180195_))) 
                                                         | ((~ (IData)(scalerv_core__DOT___180153_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___180227_)))))));
    scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044926_));
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___044914_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181735_));
    scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___190213_));
    vlSelfRef.scalerv_core__DOT___181683_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___180195_)) 
                                              & (IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_3)) 
                                             | (((IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181682_)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180195_)) 
                                                    & (IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_2)) 
                                                   | (((IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___181682_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180195_)) 
                                                          & (IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_1)) 
                                                         | (((IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___181682_)) 
                                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180195_)) 
                                                                & (IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_0)) 
                                                               | ((IData)(scalerv_core__DOT___257785___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___181682_)))))))));
    __VdfgRegularize_hd87f99a1_1_448 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___180730_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___180734_));
    scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186012_)) 
                 & (~ (IData)(scalerv_core__DOT___190906_))));
    vlSelfRef.scalerv_core__DOT___180760_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___036956_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___180757_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___036956_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___013059_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180734_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___180757_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180734_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___013059_))))));
    scalerv_core__DOT___262858___DOT__int_fwire_0 = 
        (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___186427_ = ((IData)(vlSelfRef.scalerv_core__DOT___186424_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186019_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___186017_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___186426_))));
    vlSelfRef.scalerv_core__DOT___044266_ = (((IData)(vlSelfRef.scalerv_core__DOT___013058_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189425_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013058_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___186019_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___189425_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___186019_)))));
    scalerv_core__DOT___313347___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___186022_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___186236_))) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186019_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___037599_)))));
    scalerv_core__DOT___181740_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___186019_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180195_)) 
                                            | (IData)(vlSelfRef.scalerv_core__DOT___181682_))));
    vlSelfRef.scalerv_core__DOT___180228_ = ((IData)(vlSelfRef.scalerv_core__DOT___180701_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186019_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186017_)));
    vlSelfRef.scalerv_core__DOT___185886_ = ((IData)(vlSelfRef.scalerv_core__DOT___180701_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180704_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044910_)));
    vlSelfRef.scalerv_core__DOT___189395_ = ((IData)(vlSelfRef.scalerv_core__DOT___180701_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180704_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044858_)));
    scalerv_core__DOT___268982___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(scalerv_core__DOT___180153_) 
                     & ((IData)(scalerv_core__DOT___180185_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___026820_)))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___180701_) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___180704_) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___044655_))) 
                       | ((IData)(vlSelfRef.scalerv_core__DOT___033229_) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___180734_))))));
    vlSelfRef.scalerv_core__DOT___186288_ = ((IData)(vlSelfRef.scalerv_core__DOT___180701_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___180704_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044862_)));
    vlSelfRef.scalerv_core__DOT___181624_ = (((IData)(vlSelfRef.scalerv_core__DOT___180734_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032997_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181622_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180704_)) 
                                                | ((IData)(scalerv_core__DOT___180153_) 
                                                   & ((IData)(scalerv_core__DOT___180185_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037480_)))));
    vlSelfRef.scalerv_core__DOT___180705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180701_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180704_))));
    vlSelfRef.scalerv_core__DOT___181675_ = ((IData)(vlSelfRef.scalerv_core__DOT___180704_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180701_));
    vlSelfRef.scalerv_core__DOT___193729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___193728_))));
    vlSelfRef.scalerv_core__DOT___069959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___186158_))));
    scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                 & (~ (IData)(scalerv_core__DOT___190906_))));
    vlSelfRef.scalerv_core__DOT___185890_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013021_)) 
                                              & (IData)(__VdfgRegularize_hd87f99a1_1_448)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013050_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180757_)));
    vlSelfRef.scalerv_core__DOT___189397_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013026_)) 
                                              & (IData)(__VdfgRegularize_hd87f99a1_1_448)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013055_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180757_)));
    vlSelfRef.scalerv_core__DOT___186289_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040598_)) 
                                              & (IData)(__VdfgRegularize_hd87f99a1_1_448)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035517_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180757_)));
    vlSelfRef.scalerv_core__DOT___192218_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013028_)) 
                                              & (IData)(__VdfgRegularize_hd87f99a1_1_448)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013057_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180757_)));
    vlSelfRef.scalerv_core__DOT___193689_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013019_)) 
                                              & (IData)(__VdfgRegularize_hd87f99a1_1_448)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180757_)));
    vlSelfRef.scalerv_core__DOT___186428_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___033996_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035516_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180734_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___035516_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___033996_))) 
                                                         | (IData)(scalerv_core__DOT___262858___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___191883_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___033005_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013063_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180734_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___013063_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___033005_))) 
                                                         | (IData)(scalerv_core__DOT___262858___DOT__int_fwire_0)))));
    scalerv_core__DOT___262518___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
         & (IData)(scalerv_core__DOT___181740_));
    vlSelfRef.scalerv_core__DOT___081307_ = (((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044875_)) 
                                             & (IData)(scalerv_core__DOT___313347___DOT____VdfgRegularize_h469bbfae_0_0));
    __VdfgRegularize_hd87f99a1_1_455 = ((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___180654_));
    scalerv_core__DOT___186353_ = ((IData)(vlSelfRef.scalerv_core__DOT___180612_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___180228_));
    vlSelfRef.scalerv_core__DOT___030164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___191984_))) 
                                             & (IData)(scalerv_core__DOT___268982___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___030160_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___181624_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___205836_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___181624_)))));
    scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013046_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180705_));
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013049_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180705_));
    vlSelfRef.scalerv_core__DOT___072223_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___180680_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180760_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180700_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___180705_))))));
    scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___013064_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180705_));
    scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180705_));
    vlSelfRef.scalerv_core__DOT___183220_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013053_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044898_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___048258_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___193498_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013047_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044922_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___036964_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___193633_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013051_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044906_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___033015_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___193831_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___033233_))) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___180734_))) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044902_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___033233_))) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044902_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___180734_))))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180228_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193828_)))));
    vlSelfRef.scalerv_core__DOT___181677_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047886_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___036905_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___191849_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013060_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044663_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___033009_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___190165_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044866_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___036952_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___181789_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013065_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047862_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___032970_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___182569_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044850_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___048576_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___193560_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044870_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___034004_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___191936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013068_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047847_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___032976_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___190271_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013066_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___181675_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044882_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___046204_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___180734_))));
    vlSelfRef.scalerv_core__DOT___046068_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186022_)) 
                                              & (IData)(scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186022_)) 
                                                 & (IData)(scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186018_)) 
                                                    & (IData)(scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186018_)) 
                                                      & (IData)(scalerv_core__DOT___267750___DOT____VdfgRegularize_he7099521_0_1)))));
    scalerv_core__DOT___304855___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___185890_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___185886_))));
    scalerv_core__DOT___291713___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___189397_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___189395_))));
    scalerv_core__DOT___196835_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___186288_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___186289_))));
    scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___192218_))));
    scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___203321_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___192218_))));
    scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___193689_))));
    scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044918_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___193689_))));
    scalerv_core__DOT___319729___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186427_));
    scalerv_core__DOT___310716___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___191883_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___268841___DOT__int_fwire_0) 
              | (IData)(vlSelfRef.scalerv_core__DOT___180228_)));
    vlSelfRef.scalerv_core__DOT___186164_ = (((IData)(vlSelfRef.scalerv_core__DOT___013071_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186163_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013071_) 
                                                 & (IData)(scalerv_core__DOT___181740_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186163_)) 
                                                   | (IData)(scalerv_core__DOT___262518___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___186370_ = (((IData)(vlSelfRef.scalerv_core__DOT___013069_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186369_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013069_) 
                                                 & (IData)(scalerv_core__DOT___181740_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186369_)) 
                                                   | (IData)(scalerv_core__DOT___262518___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___186484_ = (((IData)(vlSelfRef.scalerv_core__DOT___013070_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186483_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013070_) 
                                                 & (IData)(scalerv_core__DOT___181740_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___181735_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186483_)) 
                                                   | (IData)(scalerv_core__DOT___262518___DOT__int_fwire_0))));
    scalerv_core__DOT___186366_ = ((IData)(__VdfgRegularize_hd87f99a1_1_455) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180656_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___186365_)));
    scalerv_core__DOT___186480_ = ((IData)(__VdfgRegularize_hd87f99a1_1_455) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180656_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___186479_)));
    vlSelfRef.scalerv_core__DOT___186362_ = ((IData)(vlSelfRef.scalerv_core__DOT___183199_) 
                                             | ((IData)(scalerv_core__DOT___186353_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186361_)));
    vlSelfRef.scalerv_core__DOT___186476_ = ((IData)(vlSelfRef.scalerv_core__DOT___183199_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___186475_) 
                                                | (IData)(scalerv_core__DOT___186353_)));
    scalerv_core__DOT___257860___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1) 
         & (IData)(scalerv_core__DOT___181740_));
    vlSelfRef.scalerv_core__DOT___032903_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___183220_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___183217_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183220_)))));
    vlSelfRef.scalerv_core__DOT___040848_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193498_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193494_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193498_)))));
    vlSelfRef.scalerv_core__DOT___030172_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193633_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193629_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193633_)))));
    vlSelfRef.scalerv_core__DOT___044768_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___193831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___013052_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193831_)))));
    vlSelfRef.scalerv_core__DOT___048325_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___181677_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181666_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___181677_)))));
    vlSelfRef.scalerv_core__DOT___047476_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191849_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191844_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191849_)))));
    vlSelfRef.scalerv_core__DOT___047771_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190165_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190162_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190165_)))));
    vlSelfRef.scalerv_core__DOT___040856_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___181789_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181781_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___181789_)))));
    vlSelfRef.scalerv_core__DOT___032887_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___182569_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182561_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182569_)))));
    vlSelfRef.scalerv_core__DOT___047342_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___193560_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193556_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___193560_)))));
    vlSelfRef.scalerv_core__DOT___042203_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191936_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___191932_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191936_)))));
    vlSelfRef.scalerv_core__DOT___027619_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___190271_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190268_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___190271_)))));
    vlSelfRef.scalerv_core__DOT___044747_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___185879_))) 
                                             & (IData)(scalerv_core__DOT___304855___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___042151_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___189390_))) 
                                             & (IData)(scalerv_core__DOT___291713___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___047753_ = (((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044863_)) 
                                             & (IData)(scalerv_core__DOT___196835_));
    vlSelfRef.scalerv_core__DOT___043803_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                                              & (IData)(scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                                                 & (IData)(scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044894_)) 
                                                    & (IData)(scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044894_)) 
                                                      & (IData)(scalerv_core__DOT___281523___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___031332_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                              & (IData)(scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                                                 & (IData)(scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193685_)) 
                                                    & (IData)(scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193685_)) 
                                                      & (IData)(scalerv_core__DOT___299313___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___085297_ = (((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___186422_)) 
                                             & (IData)(scalerv_core__DOT___319729___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___079298_ = (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___044886_))) 
                                             & (IData)(scalerv_core__DOT___310716___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___083886_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___186162_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___186164_))) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___069959_))));
    vlSelfRef.scalerv_core__DOT___186367_ = (((IData)(scalerv_core__DOT___186353_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___186364_)) 
                                             & (IData)(scalerv_core__DOT___186366_));
    vlSelfRef.scalerv_core__DOT___186481_ = (((IData)(vlSelfRef.scalerv_core__DOT___186478_) 
                                              | (IData)(scalerv_core__DOT___186353_)) 
                                             & (IData)(scalerv_core__DOT___186480_));
    vlSelfRef.scalerv_core__DOT___193732_ = (((IData)(scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036917_)) 
                                             | (((IData)(scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181740_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036917_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181740_)) 
                                                      | (((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___036917_)) 
                                                         | ((IData)(scalerv_core__DOT___257860___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___270999___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___036917_) 
                                                                  | (IData)(scalerv_core__DOT___181740_)))))))));
    vlSelfRef.scalerv_core__DOT___181741_ = (((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181739_)) 
                                             | (((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(scalerv_core__DOT___181740_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___181739_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(scalerv_core__DOT___181740_)) 
                                                      | (((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___181739_)) 
                                                         | ((IData)(scalerv_core__DOT___257860___DOT__int_fwire_2) 
                                                            | ((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_0) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___181739_) 
                                                                  | (IData)(scalerv_core__DOT___181740_)))))))));
    scalerv_core__DOT___190215_ = (((IData)(scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_3) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___190214_)) 
                                   | (((IData)(scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_3) 
                                       & (IData)(scalerv_core__DOT___181740_)) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_2) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___190214_)) 
                                         | (((IData)(vlSelfRef.scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_2) 
                                             & (IData)(scalerv_core__DOT___181740_)) 
                                            | (((IData)(scalerv_core__DOT___257860___DOT____VdfgRegularize_h4a015510_0_1) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___190214_)) 
                                               | ((IData)(scalerv_core__DOT___257860___DOT__int_fwire_2) 
                                                  | ((IData)(scalerv_core__DOT___266997___DOT____VdfgRegularize_h4a015510_0_0) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___190214_) 
                                                        | (IData)(scalerv_core__DOT___181740_)))))))));
    vlSelfRef.scalerv_core__DOT___042147_ = ((IData)(vlSelfRef.scalerv_core__DOT___186362_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___186367_) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___186368_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186370_))));
    vlSelfRef.scalerv_core__DOT___043439_ = ((IData)(vlSelfRef.scalerv_core__DOT___186476_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___186481_) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___186482_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186484_))));
    vlSelfRef.scalerv_core__DOT___044487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193729_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___193732_))));
    vlSelfRef.scalerv_core__DOT___043433_ = (((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044915_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181741_));
    vlSelfRef.scalerv_core__DOT___044833_ = (((IData)(vlSelfRef.scalerv_core__DOT___180228_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044660_)) 
                                             & (IData)(scalerv_core__DOT___190215_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___254521___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___106658_)) 
             & (IData)(vlSelfRef.scalerv_core__DOT___106805_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___001046_)) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___174405_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106893_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___106897_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___106656_));
    vlSelfRef.scalerv_core__DOT___106900_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31686)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106899_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31686)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014040_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106899_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___014040_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___106893_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___129933_;
    scalerv_core__DOT___129933_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___129624_ = ((IData)(vlSelfRef.scalerv_core__DOT___373593___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373592___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129622_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033262_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043218_)));
    vlSelfRef.scalerv_core__DOT___129659_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043219_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129658_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043219_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129658_)))));
    vlSelfRef.scalerv_core__DOT___129661_ = ((IData)(vlSelfRef.scalerv_core__DOT___129656_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129659_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129660_)));
    scalerv_core__DOT___129933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___129659_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___129737_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129737_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___129659_)));
    vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(scalerv_core__DOT___129933_));
    vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___209191_) 
           & (IData)(scalerv_core__DOT___129933_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___170690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085155_)));
    vlSelfRef.scalerv_core__DOT___173237_ = ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___170498_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___130064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___115538_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374077___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___085155_))));
    vlSelfRef.scalerv_core__DOT___173199_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085155_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___170333_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___130069_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___130075_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173237_));
    vlSelfRef.scalerv_core__DOT___170217_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___170498_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___170816_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___085155_)));
    vlSelfRef.scalerv_core__DOT___374064___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130031_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112920_ = (((IData)(vlSelfRef.scalerv_core__DOT___112549_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112632_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112919_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112035_ = (((IData)(vlSelfRef.scalerv_core__DOT___068591_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112027_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112034_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355647___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___112754_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___084804_)) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___020111_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___112078_))))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112394_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112641_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112639_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___112640_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112835_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112449_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___112834_));
    vlSelfRef.scalerv_core__DOT___112837_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___112834_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___354811___DOT__int_fwire_0) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___019159_))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___112834_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112988_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112757_));
    vlSelfRef.scalerv_core__DOT___112997_ = (((IData)(vlSelfRef.scalerv_core__DOT___112632_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112639_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112988_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355420___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___113049_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112567_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113090_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___113089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___092008_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355894___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___113514_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___092028_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355684___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___113308_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112394_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113751_ = ((IData)(vlSelfRef.scalerv_core__DOT___092028_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___113401_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068591_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___113575_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___356133___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___113219_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113371_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112936_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113369_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113179_ = (((IData)(vlSelfRef.scalerv_core__DOT___112564_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112632_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___113178_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092008_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___355470___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___112442_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___112041_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___353270___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___012725_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___110951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___353119___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___012756_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___110831_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___172807_))));
    vlSelfRef.scalerv_core__DOT___172809_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172808_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172807_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172808_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___172818_))));
    vlSelfRef.scalerv_core__DOT___172820_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172819_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172818_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172819_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___172841_))));
    vlSelfRef.scalerv_core__DOT___172843_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172842_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172841_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172842_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173041_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___172853_))));
    vlSelfRef.scalerv_core__DOT___172855_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172854_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172853_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172854_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173074_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___172886_))));
    vlSelfRef.scalerv_core__DOT___172888_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172887_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172886_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172887_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112027_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112741_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112852_ = (((IData)(vlSelfRef.scalerv_core__DOT___068591_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112401_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112851_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112629_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___112628_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___112626_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___112628_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113001_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___113000_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___112612_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___113000_)))));
    vlSelfRef.scalerv_core__DOT___113707_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___113706_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113553_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___113706_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112557_ = (((IData)(vlSelfRef.scalerv_core__DOT___068591_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112553_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112556_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___112420_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___112419_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___068591_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___112412_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___112419_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113878_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092008_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___113555_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___068591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___113705_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___356264___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106740_ = ((IData)(vlSelfRef.scalerv_core__DOT___347507___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347506___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106738_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045789_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037625_)));
    vlSelfRef.scalerv_core__DOT___107107_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037626_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106860_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037626_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106860_)))));
    vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107108_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039815_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___040748_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026798_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026798_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___040748_))));
    vlSelfRef.scalerv_core__DOT___039814_ = ((IData)(vlSelfRef.scalerv_core__DOT___040748_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026798_));
    vlSelfRef.scalerv_core__DOT___353157___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039815_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039814_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042212_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___036283_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___043722_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___043722_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036283_))));
    vlSelfRef.scalerv_core__DOT___042211_ = ((IData)(vlSelfRef.scalerv_core__DOT___036283_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___043722_));
    vlSelfRef.scalerv_core__DOT___352997___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042212_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042211_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___360042___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011278_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129663_ = ((IData)(vlSelfRef.scalerv_core__DOT___373594___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373593___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129658_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043218_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036855_)));
    vlSelfRef.scalerv_core__DOT___129665_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___036856_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129624_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036856_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129624_)))));
    vlSelfRef.scalerv_core__DOT___129738_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___129659_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___129665_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___129737_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106774_ = ((IData)(vlSelfRef.scalerv_core__DOT___347541___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347540___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106772_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036541_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046968_)));
    vlSelfRef.scalerv_core__DOT___111773_ = ((IData)(vlSelfRef.scalerv_core__DOT___354134___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354133___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111771_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036029_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048131_)));
    vlSelfRef.scalerv_core__DOT___111833_ = (((IData)(vlSelfRef.scalerv_core__DOT___036028_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000983_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___113717_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045523_));
    vlSelfRef.scalerv_core__DOT___107109_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046969_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106815_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046969_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106815_)))));
    vlSelfRef.scalerv_core__DOT___113629_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045522_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111833_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3607 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106730_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107123_)) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___347939___DOT__int_fwire_0) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___014062_) 
                                                        & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106840_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___106668_)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107127_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_))))))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014062_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106840_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___014062_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106840_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___106646_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3605 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014064_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106658_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___107141_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___014064_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___347962___DOT____VdfgRegularize_he7099521_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___347962___DOT____VdfgRegularize_he7099521_0_1)) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107141_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___347962___DOT____VdfgRegularize_he7099521_0_0)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107141_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___347962___DOT____VdfgRegularize_he7099521_0_1)))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31666))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173167_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130044_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173015_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173183_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130044_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173050_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173189_ = ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130044_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___173060_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___374094___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130044_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___360000___DOT__int_fwire_0;
    scalerv_core__DOT___360000___DOT__int_fwire_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___116221_ = ((IData)(vlSelfRef.scalerv_core__DOT___359987___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___359986___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___018381_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042828_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037400_)));
    vlSelfRef.scalerv_core__DOT___116229_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037401_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___116228_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037401_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___116228_)))));
    vlSelfRef.scalerv_core__DOT___129964_ = (((IData)(vlSelfRef.scalerv_core__DOT___116219_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___359987___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___116228_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037400_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___129963_));
    vlSelfRef.scalerv_core__DOT___116222_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___116219_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___116221_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116219_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___116221_)))));
    vlSelfRef.scalerv_core__DOT___130003_ = ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___116229_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129974_)));
    vlSelfRef.scalerv_core__DOT___129978_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___116229_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116226_));
    vlSelfRef.scalerv_core__DOT___129971_ = ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116229_));
    vlSelfRef.scalerv_core__DOT___116231_ = ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116229_));
    vlSelfRef.scalerv_core__DOT___130020_ = (((IData)(vlSelfRef.scalerv_core__DOT___116229_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___129989_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116222_));
    vlSelfRef.scalerv_core__DOT___130021_ = (((IData)(vlSelfRef.scalerv_core__DOT___116229_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___129991_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116222_));
    vlSelfRef.scalerv_core__DOT___129981_ = ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116229_));
    vlSelfRef.scalerv_core__DOT___130048_ = ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___116229_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___129964_)));
    vlSelfRef.scalerv_core__DOT___130015_ = ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___129964_));
    vlSelfRef.scalerv_core__DOT___129979_ = ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___129964_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___129978_)));
    vlSelfRef.scalerv_core__DOT___129960_ = ((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129971_));
    vlSelfRef.scalerv_core__DOT___129967_ = ((IData)(vlSelfRef.scalerv_core__DOT___116225_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129971_));
    scalerv_core__DOT___360000___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___116225_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___116231_));
    vlSelfRef.scalerv_core__DOT___130023_ = (((IData)(vlSelfRef.scalerv_core__DOT___116231_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___129974_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116222_));
    vlSelfRef.scalerv_core__DOT___130024_ = (((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___116231_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116222_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_989 = ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___130048_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_987 = ((IData)(vlSelfRef.scalerv_core__DOT___129978_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___130015_));
    vlSelfRef.scalerv_core__DOT___116234_ = ((IData)(scalerv_core__DOT___360000___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116222_));
    vlSelfRef.scalerv_core__DOT___116232_ = ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                             & (IData)(scalerv_core__DOT___360000___DOT__int_fwire_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___244977___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___244977___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___244987___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___244987___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245000___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245000___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245011___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245011___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245022___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245022___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245032___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245032___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245042___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245042___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___245053___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___245053___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___374015___DOT__int_fwire_1;
    scalerv_core__DOT___374015___DOT__int_fwire_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___244977___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170346_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___244987___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170353_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245000___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170358_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245011___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170363_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245022___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170367_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245032___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170372_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245042___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170376_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    scalerv_core__DOT___245053___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___170381_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246869___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___171977_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247271___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172345_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246884___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___171987_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247278___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172354_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246898___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___171998_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246910___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172007_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247293___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172373_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246923___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172017_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247300___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172383_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246936___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172027_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246948___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172036_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246960___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172045_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247321___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172411_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247071___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172135_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247083___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172144_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247096___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172154_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247108___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172163_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247120___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172172_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247133___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172181_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247145___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172192_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247157___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172201_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246209___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172106_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247034___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172106_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247286___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172364_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247307___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172393_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247314___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172402_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246157___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172059_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246973___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172059_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246167___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172068_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246986___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172068_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246178___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172078_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246998___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172078_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246189___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172087_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247011___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172087_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246199___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172097_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247023___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172097_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246220___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172116_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247047___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172116_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246230___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172125_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247059___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___172125_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245348___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170563_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245359___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170571_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245372___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170578_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245384___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170588_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245395___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170596_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245406___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170604_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245417___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170611_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245428___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___170620_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245941___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171859_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246737___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171859_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245951___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171868_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246747___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171868_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245962___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171878_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246758___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171878_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245972___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171887_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246769___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171887_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245982___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171896_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246779___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171896_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245992___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171905_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246789___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171905_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246002___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171914_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246800___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171914_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246012___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171923_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246810___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171923_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247239___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___172268_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___245550___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171500_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172217_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171500_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172215_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245561___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171510_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172227_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171510_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172225_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245573___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171521_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___245584___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171531_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172247_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171531_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172245_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245596___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171542_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172259_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171542_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172257_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245606___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171551_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172270_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171551_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172268_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245617___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171561_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___245628___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___171571_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172291_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171571_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172289_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245770___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171704_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245780___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171713_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245790___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171722_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245800___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171731_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245810___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171740_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245821___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171749_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245832___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171760_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245843___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171770_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245682___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171624_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246467___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171624_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245692___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171633_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246478___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171633_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245702___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171642_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246488___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171642_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245713___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171651_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246498___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171651_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245725___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171663_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246509___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171663_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245735___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171672_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246520___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171672_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245747___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171683_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246530___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171683_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245757___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171692_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246541___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171692_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___247201___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___172235_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172237_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171521_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172235_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247250___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___172279_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___172281_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171561_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172279_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247346___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172476_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172478_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171749_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172476_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245234___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171208_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246067___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171208_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245247___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171220_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246079___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171220_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245261___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171233_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246090___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171233_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245274___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171245_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246100___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171245_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245288___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171258_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246111___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171258_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245301___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171270_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246122___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171270_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245315___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171283_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246132___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171283_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245330___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171296_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246144___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171296_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245857___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171783_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172511_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171783_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172509_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245867___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171792_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172521_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171792_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172519_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245877___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171801_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172532_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171801_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172530_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245887___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171810_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172543_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171810_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172541_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245897___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171819_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172553_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171819_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172551_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245907___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171828_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172564_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171828_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172562_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245917___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171837_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172574_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171837_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172572_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245928___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171846_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172584_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171846_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172582_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247326___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172424_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172427_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171704_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172424_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247330___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172436_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172438_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171713_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172436_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247334___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172446_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172448_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171722_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172446_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247338___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172456_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172458_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171731_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172456_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247342___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172466_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172468_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171740_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172466_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247350___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172487_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172489_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171760_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172487_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___247354___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___172497_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___172499_ = (1U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___171770_))) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___172497_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085155_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___245444___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171402_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246241___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171402_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245457___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171413_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246251___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171413_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245471___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171427_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246262___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171427_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245483___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171438_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246272___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171438_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245498___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171452_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246282___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171452_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245510___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171463_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246293___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171463_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245523___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171475_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246304___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171475_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___245535___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___171486_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___246314___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___171486_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___130080_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085079_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___130064_)))));
    vlSelfRef.scalerv_core__DOT___170819_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170813_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___170816_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170338_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170828_ = (((IData)(vlSelfRef.scalerv_core__DOT___170216_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170827_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170836_ = (((IData)(vlSelfRef.scalerv_core__DOT___170220_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170835_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170845_ = (((IData)(vlSelfRef.scalerv_core__DOT___170222_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170844_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170854_ = (((IData)(vlSelfRef.scalerv_core__DOT___170225_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170853_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170863_ = (((IData)(vlSelfRef.scalerv_core__DOT___170227_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170862_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170873_ = (((IData)(vlSelfRef.scalerv_core__DOT___170229_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170871_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170881_ = (((IData)(vlSelfRef.scalerv_core__DOT___170232_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170880_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170891_ = (((IData)(vlSelfRef.scalerv_core__DOT___170299_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170890_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170903_ = (((IData)(vlSelfRef.scalerv_core__DOT___170303_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170902_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170913_ = (((IData)(vlSelfRef.scalerv_core__DOT___170307_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170911_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170921_ = (((IData)(vlSelfRef.scalerv_core__DOT___170311_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170920_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170929_ = (((IData)(vlSelfRef.scalerv_core__DOT___170315_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170928_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170938_ = (((IData)(vlSelfRef.scalerv_core__DOT___170319_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170937_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170947_ = (((IData)(vlSelfRef.scalerv_core__DOT___170323_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170946_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___170957_ = (((IData)(vlSelfRef.scalerv_core__DOT___170327_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___170816_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___170956_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___115547_)));
    vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___129964_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___115547_))));
    vlSelfRef.scalerv_core__DOT___373991___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___129964_))));
    vlSelfRef.scalerv_core__DOT___130002_ = ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___129964_));
    scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115538_));
    vlSelfRef.scalerv_core__DOT___130011_ = (((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___116229_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___115547_));
    vlSelfRef.scalerv_core__DOT___129982_ = ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129981_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_988 = ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___130048_));
    vlSelfRef.scalerv_core__DOT___116235_ = ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___116232_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___116234_)));
    vlSelfRef.scalerv_core__DOT___170969_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170965_))) 
                                             & (IData)(scalerv_core__DOT___244977___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___170978_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170975_))) 
                                             & (IData)(scalerv_core__DOT___244987___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___170990_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170985_))) 
                                             & (IData)(scalerv_core__DOT___245000___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___171000_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170997_))) 
                                             & (IData)(scalerv_core__DOT___245011___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___171010_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___171007_))) 
                                             & (IData)(scalerv_core__DOT___245022___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___171019_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___171016_))) 
                                             & (IData)(scalerv_core__DOT___245032___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___171028_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___171025_))) 
                                             & (IData)(scalerv_core__DOT___245042___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___171038_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___171035_))) 
                                             & (IData)(scalerv_core__DOT___245053___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___250409___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___116222_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___373991___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___129981_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___373991___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130002_))));
    scalerv_core__DOT___374015___DOT__int_fwire_1 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___116222_) 
         & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___374027___DOT__int_fwire_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___116222_)) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___129978_)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130011_))));
    vlSelfRef.scalerv_core__DOT___374036___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___130011_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___129986_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___130015_))));
    vlSelfRef.scalerv_core__DOT___130004_ = ((IData)(scalerv_core__DOT___374015___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___130003_) 
                                                & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___130005_ = ((IData)(scalerv_core__DOT___374015___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129960_) 
                                                & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___130006_ = ((IData)(scalerv_core__DOT___374015___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129967_) 
                                                & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___130007_ = ((IData)(scalerv_core__DOT___374015___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129971_) 
                                                & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___130022_ = ((IData)(scalerv_core__DOT___374015___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___116231_) 
                                                & (IData)(scalerv_core__DOT___374015___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___360049___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116274_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173019_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173017_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173018_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172834_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172832_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172444_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173138_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172832_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173017_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173021_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173020_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173019_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173020_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173054_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173052_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173053_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172867_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172865_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172474_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173147_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172865_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173052_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173056_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173055_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173054_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173055_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173064_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173062_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173063_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172879_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172877_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___172485_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173150_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172877_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173062_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173066_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173065_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173064_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173065_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173162_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___173161_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___173156_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173173_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___173172_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173178_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___173177_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173195_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___173194_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___085056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173096_ = (((IData)(vlSelfRef.scalerv_core__DOT___173015_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173094_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173095_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173114_ = (((IData)(vlSelfRef.scalerv_core__DOT___173050_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173094_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173113_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173120_ = (((IData)(vlSelfRef.scalerv_core__DOT___173060_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173094_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173119_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172922_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172920_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___172921_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172742_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172362_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172740_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172955_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172953_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___172954_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172776_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172391_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172774_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172967_ = (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172965_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___172966_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172788_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172400_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172786_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172912_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172517_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172910_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173084_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172713_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173082_)))));
    vlSelfRef.scalerv_core__DOT___173132_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172809_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___172991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173158_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172899_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173157_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172715_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172343_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172713_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173091_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172726_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173089_)))));
    vlSelfRef.scalerv_core__DOT___173135_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172820_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173004_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173163_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172910_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173162_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172728_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172352_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172726_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173104_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172751_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173102_)))));
    vlSelfRef.scalerv_core__DOT___173141_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172843_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173028_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173174_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172933_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172753_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172371_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172751_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173110_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172763_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173108_)))));
    vlSelfRef.scalerv_core__DOT___173144_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172855_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173179_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172944_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173178_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172765_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172381_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172763_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173128_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172797_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173126_)))));
    vlSelfRef.scalerv_core__DOT___173153_ = (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___172888_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173073_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___173131_)));
    vlSelfRef.scalerv_core__DOT___173196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___172978_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___173195_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172799_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172409_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172797_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172901_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172507_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172899_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172935_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172539_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172933_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172946_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172549_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172944_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172980_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___172580_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172978_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106862_ = ((IData)(vlSelfRef.scalerv_core__DOT___347508___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347507___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106860_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037625_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037614_)));
    vlSelfRef.scalerv_core__DOT___107099_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106740_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037615_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037615_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106817_ = ((IData)(vlSelfRef.scalerv_core__DOT___347542___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347541___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106815_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046968_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046928_)));
    vlSelfRef.scalerv_core__DOT___112365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000966_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___045522_) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___036028_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___112363_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___045523_)))));
    vlSelfRef.scalerv_core__DOT___112330_ = ((IData)(vlSelfRef.scalerv_core__DOT___354135___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354134___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112328_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048131_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028241_)));
    vlSelfRef.scalerv_core__DOT___107101_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106774_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046929_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046929_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106774_)));
    vlSelfRef.scalerv_core__DOT___113632_ = ((IData)(vlSelfRef.scalerv_core__DOT___000966_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112093_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___111773_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___111817_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___113629_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___111870_)))));
    vlSelfRef.scalerv_core__DOT___113588_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028240_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112365_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3608 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014061_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106805_)) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___106612_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___106801_)))) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___068348_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___107116_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___107117_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106730_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___107118_)))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___106668_)))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107117_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014061_)) 
                                                  & (((IData)(vlSelfRef.scalerv_core__DOT___106612_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___106901_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___106658_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3606 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___014063_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106658_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___107134_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___014063_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___347953___DOT____VdfgRegularize_he7099521_0_0)) 
                                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___347953___DOT____VdfgRegularize_he7099521_0_1)) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107134_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___347953___DOT____VdfgRegularize_he7099521_0_0)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107134_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___347953___DOT____VdfgRegularize_he7099521_0_1)))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31666))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039812_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014420_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040747_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040747_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014420_))));
    vlSelfRef.scalerv_core__DOT___039811_ = ((IData)(vlSelfRef.scalerv_core__DOT___014420_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040747_));
    vlSelfRef.scalerv_core__DOT___353126___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039812_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039811_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393523___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014671_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___075279_));
    vlSelfRef.scalerv_core__DOT___014413_ = ((IData)(vlSelfRef.scalerv_core__DOT___393523___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020766_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___075279_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014671_))));
    vlSelfRef.scalerv_core__DOT___014414_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___075279_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014671_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020766_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___075279_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020766_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014671_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___075279_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014671_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020766_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020766_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393523___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035268_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020753_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___036282_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___036282_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020753_))));
    vlSelfRef.scalerv_core__DOT___035267_ = ((IData)(vlSelfRef.scalerv_core__DOT___020753_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036282_));
    vlSelfRef.scalerv_core__DOT___352966___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035268_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035267_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395984___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___083952_));
    vlSelfRef.scalerv_core__DOT___025744_ = ((IData)(vlSelfRef.scalerv_core__DOT___395984___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021011_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___083952_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021006_))));
    vlSelfRef.scalerv_core__DOT___025745_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083952_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021006_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021011_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___083952_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021011_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021006_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___083952_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021006_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021011_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021011_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395984___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025470_ = ((IData)(vlSelfRef.scalerv_core__DOT___395906___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014972_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037338_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014966_))));
    vlSelfRef.scalerv_core__DOT___025471_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037338_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014966_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014972_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037338_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014972_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014966_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037338_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014966_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014972_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014972_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395906___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015790_ = ((IData)(vlSelfRef.scalerv_core__DOT___393773___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015789_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019922_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015789_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___016692_))));
    vlSelfRef.scalerv_core__DOT___015791_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019922_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015789_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016692_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019922_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___016692_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015789_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___019922_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016692_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015789_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015789_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___393773___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393530___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014624_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037988_));
    vlSelfRef.scalerv_core__DOT___014454_ = ((IData)(vlSelfRef.scalerv_core__DOT___393529___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014623_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029140_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014618_))));
    vlSelfRef.scalerv_core__DOT___014455_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029140_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014618_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014623_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029140_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014623_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014618_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029140_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014618_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014623_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014623_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393529___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394814___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014629_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037617_));
    vlSelfRef.scalerv_core__DOT___014461_ = ((IData)(vlSelfRef.scalerv_core__DOT___393530___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014628_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037988_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014624_))));
    vlSelfRef.scalerv_core__DOT___014462_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037988_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014624_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014628_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037988_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014628_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014624_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037988_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014624_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014628_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014628_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393530___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021106_ = ((IData)(vlSelfRef.scalerv_core__DOT___394814___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014634_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037617_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014629_))));
    vlSelfRef.scalerv_core__DOT___021107_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037617_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014629_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014634_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037617_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014634_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014629_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037617_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014629_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014634_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014634_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394814___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394783___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021127_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028907_));
    vlSelfRef.scalerv_core__DOT___020938_ = ((IData)(vlSelfRef.scalerv_core__DOT___394777___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021126_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029734_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021122_))));
    vlSelfRef.scalerv_core__DOT___020939_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029734_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021122_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021126_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029734_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021126_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021122_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029734_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021122_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021126_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021126_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394777___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394784___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021131_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030140_));
    vlSelfRef.scalerv_core__DOT___020968_ = ((IData)(vlSelfRef.scalerv_core__DOT___394783___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021130_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028907_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021127_))));
    vlSelfRef.scalerv_core__DOT___020969_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028907_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021127_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021130_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028907_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021130_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021127_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028907_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021127_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021130_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021130_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394783___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020974_ = ((IData)(vlSelfRef.scalerv_core__DOT___394784___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021111_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030140_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021131_))));
    vlSelfRef.scalerv_core__DOT___020975_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030140_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021131_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021111_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030140_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021111_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021131_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030140_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021131_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021111_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021111_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394784___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014676_ = ((IData)(vlSelfRef.scalerv_core__DOT___393565___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021408_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___035374_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020115_))));
    vlSelfRef.scalerv_core__DOT___014677_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035374_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020115_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021408_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035374_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021408_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020115_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035374_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020115_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021408_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021408_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393565___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025377_ = ((IData)(vlSelfRef.scalerv_core__DOT___393713___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___025299_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___014676_)));
    vlSelfRef.scalerv_core__DOT___025378_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025299_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014676_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014676_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025299_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025299_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014676_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014676_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393713___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395887___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___014677_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024842_ = (((IData)(vlSelfRef.scalerv_core__DOT___024840_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1399)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024840_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1398)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024840_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1208)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020229_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395729___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024841_ = ((IData)(vlSelfRef.scalerv_core__DOT___395729___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024840_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020229_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393624___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___394345___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019441_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024842_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017555_ = ((IData)(vlSelfRef.scalerv_core__DOT___394089___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014979_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033869_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014973_))));
    vlSelfRef.scalerv_core__DOT___017556_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033869_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014973_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014979_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033869_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014979_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014973_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033869_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014973_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014979_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014979_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394089___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048263_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015535_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015535_)));
    vlSelfRef.scalerv_core__DOT___048262_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015535_)));
    vlSelfRef.scalerv_core__DOT___040118_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021278_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048263_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048263_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021278_))));
    vlSelfRef.scalerv_core__DOT___040117_ = ((IData)(vlSelfRef.scalerv_core__DOT___021278_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048263_));
    vlSelfRef.scalerv_core__DOT___039429_ = ((IData)(vlSelfRef.scalerv_core__DOT___040113_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040118_));
    vlSelfRef.scalerv_core__DOT___393869___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040113_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040118_));
    vlSelfRef.scalerv_core__DOT___016358_ = ((IData)(vlSelfRef.scalerv_core__DOT___393869___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___046146_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040118_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040113_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019506_ = ((IData)(vlSelfRef.scalerv_core__DOT___394469___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019505_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024772_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393619___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019507_ = (((IData)(vlSelfRef.scalerv_core__DOT___019505_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1409)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019505_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1408)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019505_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1203)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024772_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394469___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394344___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019191_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019507_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014944_ = ((IData)(vlSelfRef.scalerv_core__DOT___393619___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024772_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033450_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393619___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014945_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033450_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1409)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033450_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1408)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033450_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1203)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024772_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393619___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018893_ = ((IData)(vlSelfRef.scalerv_core__DOT___394344___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018892_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019507_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018892_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019191_))));
    vlSelfRef.scalerv_core__DOT___018894_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019507_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018892_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019191_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019507_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___019191_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___018892_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___019507_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019191_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___018892_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018892_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___394344___DOT__int_fwire_2))))));
    vlSelfRef.scalerv_core__DOT___395903___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014945_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043470_));
    vlSelfRef.scalerv_core__DOT___025460_ = ((IData)(vlSelfRef.scalerv_core__DOT___395903___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014951_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043470_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014945_))));
    vlSelfRef.scalerv_core__DOT___025461_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043470_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014945_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014951_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043470_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014951_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014945_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043470_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014945_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014951_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014951_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395903___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017178_ = ((IData)(vlSelfRef.scalerv_core__DOT___394019___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017177_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024441_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393618___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___017179_ = (((IData)(vlSelfRef.scalerv_core__DOT___017177_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1411)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017177_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1410)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017177_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1202)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024441_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394019___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014937_ = ((IData)(vlSelfRef.scalerv_core__DOT___393618___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024441_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033446_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393618___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014938_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033446_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1411)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033446_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1410)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033446_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1202)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024441_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393618___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395902___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014938_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033449_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016684_ = ((IData)(vlSelfRef.scalerv_core__DOT___393933___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016683_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017905_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393617___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016685_ = (((IData)(vlSelfRef.scalerv_core__DOT___016683_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1413)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016683_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1412)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016683_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1201)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017905_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393933___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014930_ = ((IData)(vlSelfRef.scalerv_core__DOT___393617___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017905_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033444_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393617___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014931_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033444_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1413)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033444_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1412)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033444_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1201)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017905_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393617___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395901___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014931_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033445_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019403_ = (((IData)(vlSelfRef.scalerv_core__DOT___019401_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1415)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019401_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1414)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019401_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1200)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394448___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019402_ = ((IData)(vlSelfRef.scalerv_core__DOT___394448___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019401_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018497_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393616___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014923_ = ((IData)(vlSelfRef.scalerv_core__DOT___393616___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018497_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048068_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393616___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014924_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048068_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1415)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048068_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1414)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048068_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1200)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393616___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395900___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014924_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019173_ = (((IData)(vlSelfRef.scalerv_core__DOT___019171_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1417)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019171_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1416)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019171_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1199)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019151_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394400___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019172_ = ((IData)(vlSelfRef.scalerv_core__DOT___394400___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019171_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019151_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393615___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014916_ = ((IData)(vlSelfRef.scalerv_core__DOT___393615___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019151_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042716_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393615___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014917_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042716_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1417)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042716_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1416)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042716_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1199)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019151_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393615___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395899___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014917_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048067_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019188_ = ((IData)(vlSelfRef.scalerv_core__DOT___394405___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019187_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019497_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393614___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019189_ = (((IData)(vlSelfRef.scalerv_core__DOT___019187_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1419)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019187_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1418)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019187_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1198)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394405___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014909_ = ((IData)(vlSelfRef.scalerv_core__DOT___393614___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019497_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034107_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393614___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014910_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___034107_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1419)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034107_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1418)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___034107_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1198)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393614___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395898___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014910_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042715_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014694_ = ((IData)(vlSelfRef.scalerv_core__DOT___393568___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___035374_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019228_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393568___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014695_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035374_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1443)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035374_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1442)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035374_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1186)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019228_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393568___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025380_ = ((IData)(vlSelfRef.scalerv_core__DOT___395879___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014694_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___014694_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___014689_))));
    vlSelfRef.scalerv_core__DOT___025381_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014689_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014694_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035373_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014694_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014689_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035373_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014689_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014694_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014694_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395879___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___019160_;
    scalerv_core__DOT___019160_ = 0;
    // Body
    scalerv_core__DOT___019160_ = ((IData)(vlSelfRef.scalerv_core__DOT___394397___DOT__int_fwire_2) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019159_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___019228_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___393568___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019161_ = (((IData)(vlSelfRef.scalerv_core__DOT___019159_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1443)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019159_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1442)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019159_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1186)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019228_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394397___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031546_ = ((IData)(scalerv_core__DOT___019160_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042409_));
    vlSelfRef.scalerv_core__DOT___031547_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___019160_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___042409_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042409_) 
                                                      & (IData)(scalerv_core__DOT___019160_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016696_ = ((IData)(vlSelfRef.scalerv_core__DOT___393936___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016695_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017506_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393687___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016697_ = (((IData)(vlSelfRef.scalerv_core__DOT___016695_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1383)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016695_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1382)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016695_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1216)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017506_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393936___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015334_ = ((IData)(vlSelfRef.scalerv_core__DOT___393687___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017506_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047508_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393687___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015335_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047508_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1383)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047508_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1382)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047508_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1216)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017506_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393687___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395897___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015335_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034106_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014701_ = ((IData)(vlSelfRef.scalerv_core__DOT___393569___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018482_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021493_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393569___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021493_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1441)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021493_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1440)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021493_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1187)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018482_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393569___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395885___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044469_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024843_ = ((IData)(vlSelfRef.scalerv_core__DOT___395730___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021491_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018482_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393569___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024844_ = (((IData)(vlSelfRef.scalerv_core__DOT___021491_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1441)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021491_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1440)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021491_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1187)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018482_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395730___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016701_ = ((IData)(vlSelfRef.scalerv_core__DOT___393937___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016700_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020560_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393658___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016702_ = (((IData)(vlSelfRef.scalerv_core__DOT___016700_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1389)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016700_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1388)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016700_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1213)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020560_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393937___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015195_ = ((IData)(vlSelfRef.scalerv_core__DOT___393658___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020560_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033503_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393658___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033503_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1389)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033503_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1388)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033503_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1213)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020560_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393658___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395896___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015196_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047507_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014708_ = ((IData)(vlSelfRef.scalerv_core__DOT___393570___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018417_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044470_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393570___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014709_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044470_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1439)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044470_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1438)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044470_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1188)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018417_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393570___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393715___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014709_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033590_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025975_ = ((IData)(vlSelfRef.scalerv_core__DOT___396052___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025974_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018417_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393570___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025976_ = (((IData)(vlSelfRef.scalerv_core__DOT___025974_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1439)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025974_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1438)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025974_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1188)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018417_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396052___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016673_ = ((IData)(vlSelfRef.scalerv_core__DOT___393931___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016672_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021903_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393629___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016674_ = (((IData)(vlSelfRef.scalerv_core__DOT___016672_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1393)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016672_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1392)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016672_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1211)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021903_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393931___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015007_ = ((IData)(vlSelfRef.scalerv_core__DOT___393629___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021903_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033448_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393629___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015008_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033448_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1393)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033448_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1392)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033448_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1211)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021903_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393629___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395895___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015008_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033502_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019400_ = (((IData)(vlSelfRef.scalerv_core__DOT___019398_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1395)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019398_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1394)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019398_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1210)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018492_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394447___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019399_ = ((IData)(vlSelfRef.scalerv_core__DOT___394447___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019398_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018492_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393628___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015000_ = ((IData)(vlSelfRef.scalerv_core__DOT___393628___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018492_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047506_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393628___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015001_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047506_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1395)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047506_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1394)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047506_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1210)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018492_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393628___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395894___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015001_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033447_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014715_ = ((IData)(vlSelfRef.scalerv_core__DOT___393571___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019078_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033591_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393571___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033591_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1437)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033591_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1436)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033591_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1189)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019078_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393571___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395880___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033500_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020190_ = ((IData)(vlSelfRef.scalerv_core__DOT___394603___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020189_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019078_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393571___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___020191_ = (((IData)(vlSelfRef.scalerv_core__DOT___020189_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1437)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020189_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1436)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020189_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1189)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019078_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394603___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019170_ = (((IData)(vlSelfRef.scalerv_core__DOT___019168_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1421)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019168_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1420)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019168_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1197)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019233_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394399___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019169_ = ((IData)(vlSelfRef.scalerv_core__DOT___394399___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019168_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019233_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393613___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014902_ = ((IData)(vlSelfRef.scalerv_core__DOT___393613___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019233_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048335_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393613___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014903_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048335_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1421)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048335_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1420)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048335_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1197)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019233_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393613___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395893___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014903_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047505_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014722_ = ((IData)(vlSelfRef.scalerv_core__DOT___393572___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022436_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033501_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393572___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014723_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033501_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1435)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033501_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1434)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033501_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1190)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022436_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393572___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395889___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014723_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042709_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020187_ = ((IData)(vlSelfRef.scalerv_core__DOT___394602___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020186_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022436_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393572___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___020188_ = (((IData)(vlSelfRef.scalerv_core__DOT___020186_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1435)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020186_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1434)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020186_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1190)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022436_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394602___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014736_ = ((IData)(vlSelfRef.scalerv_core__DOT___393574___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021681_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042714_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393574___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042714_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1431)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042714_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1430)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042714_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1192)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021681_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393574___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395890___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014737_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047511_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019166_ = (((IData)(vlSelfRef.scalerv_core__DOT___019164_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1431)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019164_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1430)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019164_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1192)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021681_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394398___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019165_ = ((IData)(vlSelfRef.scalerv_core__DOT___394398___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019164_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021681_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393574___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014729_ = ((IData)(vlSelfRef.scalerv_core__DOT___393573___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022221_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042710_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393573___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014730_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042710_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1433)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042710_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1432)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___042710_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1191)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022221_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393573___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393716___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014730_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042713_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019182_ = ((IData)(vlSelfRef.scalerv_core__DOT___394403___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019181_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022221_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393573___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019183_ = (((IData)(vlSelfRef.scalerv_core__DOT___019181_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1433)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019181_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1432)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019181_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1191)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022221_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394403___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014743_ = ((IData)(vlSelfRef.scalerv_core__DOT___393575___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018487_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047512_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393575___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014744_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047512_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1429)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047512_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1428)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047512_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1193)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018487_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393575___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395886___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014744_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032247_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022057_ = ((IData)(vlSelfRef.scalerv_core__DOT___395046___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022056_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018487_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393575___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022058_ = (((IData)(vlSelfRef.scalerv_core__DOT___022056_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1429)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022056_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1428)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022056_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1193)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018487_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395046___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026647_ = ((IData)(vlSelfRef.scalerv_core__DOT___396247___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018254_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032877_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394404___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032877_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1315)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032877_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1314)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032877_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1250)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018254_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396247___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395892___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026648_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048334_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019186_ = (((IData)(vlSelfRef.scalerv_core__DOT___019184_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1315)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019184_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1314)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019184_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1250)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018254_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394404___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019185_ = ((IData)(vlSelfRef.scalerv_core__DOT___394404___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019184_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018254_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394404___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014750_ = ((IData)(vlSelfRef.scalerv_core__DOT___393576___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022570_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032248_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393576___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014751_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032248_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1427)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032248_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1426)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032248_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1194)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022570_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393576___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395884___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014751_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048075_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016668_ = ((IData)(vlSelfRef.scalerv_core__DOT___393930___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016667_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022570_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393576___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016669_ = (((IData)(vlSelfRef.scalerv_core__DOT___016667_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1427)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016667_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1426)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016667_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1194)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022570_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393930___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014777_ = ((IData)(vlSelfRef.scalerv_core__DOT___393581___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018053_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045616_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393581___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045616_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1423)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045616_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1422)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045616_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1196)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018053_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393581___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395891___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014778_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032876_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026191_ = (((IData)(vlSelfRef.scalerv_core__DOT___026189_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1423)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026189_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1422)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026189_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1196)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018053_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396116___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026190_ = ((IData)(vlSelfRef.scalerv_core__DOT___396116___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026189_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018053_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393581___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014757_ = ((IData)(vlSelfRef.scalerv_core__DOT___393577___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021919_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048076_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393577___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___014758_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048076_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1425)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048076_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1424)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048076_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1195)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021919_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393577___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395883___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014758_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045615_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026516_ = ((IData)(vlSelfRef.scalerv_core__DOT___396210___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026515_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021919_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393577___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026517_ = (((IData)(vlSelfRef.scalerv_core__DOT___026515_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1425)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026515_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1424)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026515_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1195)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021919_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396210___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396270___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020770_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068346_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393938___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020902_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___066443_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014665_ = ((IData)(vlSelfRef.scalerv_core__DOT___393563___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014589_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026925_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014583_))));
    vlSelfRef.scalerv_core__DOT___014666_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026925_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014583_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014589_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026925_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014589_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014583_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026925_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014583_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014589_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014589_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393563___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394743___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014590_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048305_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020948_ = ((IData)(vlSelfRef.scalerv_core__DOT___394779___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021081_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030191_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021072_))));
    vlSelfRef.scalerv_core__DOT___020949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021072_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021081_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021081_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021072_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021072_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021081_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021081_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394779___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394780___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021082_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029635_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375840___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010980_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130655_));
    vlSelfRef.scalerv_core__DOT___375840___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130655_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010980_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130691_ = ((IData)(vlSelfRef.scalerv_core__DOT___010980_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010981_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130655_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130657_ = ((IData)(vlSelfRef.scalerv_core__DOT___130655_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___130656_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375841___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010979_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130667_));
    vlSelfRef.scalerv_core__DOT___375841___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___130667_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010979_));
    vlSelfRef.scalerv_core__DOT___130668_ = ((IData)(vlSelfRef.scalerv_core__DOT___010979_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___130667_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025142_ = ((IData)(vlSelfRef.scalerv_core__DOT___395805___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014603_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037985_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014597_))));
    vlSelfRef.scalerv_core__DOT___025143_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037985_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014597_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014603_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037985_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014603_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014597_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037985_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014597_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014603_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014603_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395805___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393560___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026537_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___077595_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025861_ = ((IData)(vlSelfRef.scalerv_core__DOT___396020___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014617_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026928_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014611_))));
    vlSelfRef.scalerv_core__DOT___025862_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026928_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014611_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014617_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026928_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014617_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014611_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026928_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014611_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014617_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014617_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396020___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020922_ = ((IData)(vlSelfRef.scalerv_core__DOT___394774___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021087_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___035579_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021085_))));
    vlSelfRef.scalerv_core__DOT___020923_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035579_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021085_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021087_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035579_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021087_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021085_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035579_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021085_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021087_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021087_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394774___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394324___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066692_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020928_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020932_ = ((IData)(vlSelfRef.scalerv_core__DOT___394776___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021121_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037371_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021092_))));
    vlSelfRef.scalerv_core__DOT___020933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037371_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021092_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021121_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037371_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021121_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021092_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037371_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021092_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021121_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021121_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394776___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032320_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020300_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___047273_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047273_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020300_))));
    vlSelfRef.scalerv_core__DOT___032319_ = ((IData)(vlSelfRef.scalerv_core__DOT___020300_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047273_));
    vlSelfRef.scalerv_core__DOT___048417_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025467_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___047273_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047273_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025467_))));
    vlSelfRef.scalerv_core__DOT___048416_ = ((IData)(vlSelfRef.scalerv_core__DOT___047273_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025467_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046166_ = ((IData)(vlSelfRef.scalerv_core__DOT___038368_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033104_));
    vlSelfRef.scalerv_core__DOT___046167_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___038368_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___033104_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033104_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___038368_))));
    vlSelfRef.scalerv_core__DOT___393745___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047272_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046167_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1222 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046167_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___047272_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1370 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047272_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___046167_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1371 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046167_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___047272_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021263_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015856_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023106_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046294_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015856_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046294_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023106_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015856_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023106_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___046294_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046294_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394853___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021262_ = ((IData)(vlSelfRef.scalerv_core__DOT___394853___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___046294_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015856_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023106_))));
    vlSelfRef.scalerv_core__DOT___029719_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021263_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___038367_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038367_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021263_))));
    vlSelfRef.scalerv_core__DOT___029718_ = ((IData)(vlSelfRef.scalerv_core__DOT___021263_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___038367_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1246 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029719_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___046166_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1322 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046166_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029719_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1323 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029719_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___046166_));
    vlSelfRef.scalerv_core__DOT___394258___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046166_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029719_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015889_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015855_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025623_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015889_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025623_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015855_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015889_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015855_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025623_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025623_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394257___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018465_ = ((IData)(vlSelfRef.scalerv_core__DOT___394257___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025623_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015889_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015855_))));
    vlSelfRef.scalerv_core__DOT___044417_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018466_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021262_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021262_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018466_))));
    vlSelfRef.scalerv_core__DOT___044416_ = ((IData)(vlSelfRef.scalerv_core__DOT___018466_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021262_));
    vlSelfRef.scalerv_core__DOT___394627___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018465_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018461_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1269 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044417_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029718_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1276 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029718_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___044417_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1277 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044417_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029718_));
    vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029718_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044417_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394935___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018460_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017472_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018429_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023975_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023980_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015396_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023975_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015396_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023980_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023975_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023980_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015396_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015396_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394250___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018428_ = ((IData)(vlSelfRef.scalerv_core__DOT___394250___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015396_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023975_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023980_))));
    vlSelfRef.scalerv_core__DOT___394233___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026041_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394236___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017471_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018597_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018434_ = ((IData)(vlSelfRef.scalerv_core__DOT___394251___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024405_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023981_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023985_))));
    vlSelfRef.scalerv_core__DOT___018435_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023981_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023985_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024405_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023981_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024405_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023985_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023981_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023985_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024405_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024405_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394251___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395999___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018596_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018610_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017451_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015970_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024735_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022068_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015970_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022068_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024735_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015970_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024735_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022068_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022068_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394070___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017450_ = ((IData)(vlSelfRef.scalerv_core__DOT___394070___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022068_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015970_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024735_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025285_ = ((IData)(vlSelfRef.scalerv_core__DOT___395845___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019083_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023986_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020094_))));
    vlSelfRef.scalerv_core__DOT___025286_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023986_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020094_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019083_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023986_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019083_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020094_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023986_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020094_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019083_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019083_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395845___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018585_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017577_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015969_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024322_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017577_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024322_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015969_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017577_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015969_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024322_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024322_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394283___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018584_ = ((IData)(vlSelfRef.scalerv_core__DOT___394283___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024322_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017577_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015969_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021812_ = ((IData)(vlSelfRef.scalerv_core__DOT___394986___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017409_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020095_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017576_))));
    vlSelfRef.scalerv_core__DOT___021813_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020095_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017576_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017409_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020095_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017409_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017576_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020095_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017576_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017409_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017409_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394986___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021647_ = ((IData)(vlSelfRef.scalerv_core__DOT___394944___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019645_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024736_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024740_))));
    vlSelfRef.scalerv_core__DOT___021648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024736_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024740_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019645_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024736_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019645_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024740_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024736_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024740_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019645_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019645_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394944___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026471_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020195_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021164_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026471_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021164_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020195_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026471_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020195_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021164_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021164_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394843___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021220_ = ((IData)(vlSelfRef.scalerv_core__DOT___394843___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021164_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026471_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020195_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021238_ = ((IData)(vlSelfRef.scalerv_core__DOT___394847___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019652_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024741_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024745_))));
    vlSelfRef.scalerv_core__DOT___021239_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024741_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024745_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019652_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024741_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019652_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024745_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024741_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024745_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019652_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019652_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394847___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021821_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021206_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026470_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019664_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021206_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019664_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026470_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021206_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026470_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019664_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019664_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394988___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021820_ = ((IData)(vlSelfRef.scalerv_core__DOT___394988___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019664_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021206_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026470_))));
    vlSelfRef.scalerv_core__DOT___395992___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021220_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021821_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025287_ = ((IData)(vlSelfRef.scalerv_core__DOT___395846___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024332_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015842_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021205_))));
    vlSelfRef.scalerv_core__DOT___025288_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015842_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021205_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024332_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015842_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024332_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021205_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015842_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021205_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024332_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024332_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395846___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395991___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021820_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025288_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018440_ = ((IData)(vlSelfRef.scalerv_core__DOT___394252___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025613_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024746_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015955_))));
    vlSelfRef.scalerv_core__DOT___018441_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024746_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015955_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025613_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024746_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015955_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024746_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015955_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025613_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025613_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394252___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020202_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015841_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022083_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020202_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022083_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015841_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020202_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015841_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022083_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022083_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394255___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018457_ = ((IData)(vlSelfRef.scalerv_core__DOT___394255___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022083_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020202_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015841_))));
    vlSelfRef.scalerv_core__DOT___394034___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025287_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018458_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018445_ = ((IData)(vlSelfRef.scalerv_core__DOT___394253___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022073_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015956_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015976_))));
    vlSelfRef.scalerv_core__DOT___018446_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015956_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015976_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022073_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015956_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022073_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015976_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015956_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015976_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022073_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022073_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394253___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018591_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015977_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021444_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024327_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015977_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024327_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021444_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015977_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021444_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024327_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024327_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394284___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018590_ = ((IData)(vlSelfRef.scalerv_core__DOT___394284___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024327_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015977_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021444_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021815_ = ((IData)(vlSelfRef.scalerv_core__DOT___394987___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018650_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021445_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025510_))));
    vlSelfRef.scalerv_core__DOT___021816_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021445_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025510_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018650_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021445_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018650_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025510_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021445_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025510_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018650_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018650_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394987___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018453_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024293_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020201_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022078_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024293_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022078_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020201_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024293_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020201_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022078_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022078_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394254___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018452_ = ((IData)(vlSelfRef.scalerv_core__DOT___394254___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022078_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024293_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020201_))));
    vlSelfRef.scalerv_core__DOT___394235___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018457_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018453_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020182_ = ((IData)(vlSelfRef.scalerv_core__DOT___394601___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025593_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025511_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021450_))));
    vlSelfRef.scalerv_core__DOT___020183_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025511_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021450_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025593_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025511_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025593_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021450_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025511_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021450_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025593_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025593_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394601___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017487_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015015_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024292_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024338_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015015_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024338_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024292_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015015_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024292_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024338_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024338_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394077___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017486_ = ((IData)(vlSelfRef.scalerv_core__DOT___394077___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024338_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015015_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024292_))));
    vlSelfRef.scalerv_core__DOT___395580___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018452_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017487_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017457_ = ((IData)(vlSelfRef.scalerv_core__DOT___394071___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021729_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021451_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025498_))));
    vlSelfRef.scalerv_core__DOT___017458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021451_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025498_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021729_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021451_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021729_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025498_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021451_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025498_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021729_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021729_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394071___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024955_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025499_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015014_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024348_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025499_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024348_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015014_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025499_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015014_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024348_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024348_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395761___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024954_ = ((IData)(vlSelfRef.scalerv_core__DOT___395761___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024348_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025499_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015014_))));
    vlSelfRef.scalerv_core__DOT___394232___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017486_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024955_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394695___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019111_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021810_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396065___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021809_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026500_ = ((IData)(vlSelfRef.scalerv_core__DOT___396205___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019658_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023970_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___396070___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026501_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023970_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1273)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023970_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1272)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023970_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1271)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019658_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396205___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___396074___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026500_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020325_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395974___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014532_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047741_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394757___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021039_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030183_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395341___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014519_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042804_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393562___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014525_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026919_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394755___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021030_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037383_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394756___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021034_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037365_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394733___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014553_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026922_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394767___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021053_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046700_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026093_ = ((IData)(vlSelfRef.scalerv_core__DOT___396086___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026073_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018226_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___018226_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017289_))));
    vlSelfRef.scalerv_core__DOT___026094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026073_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017289_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018226_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026073_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018226_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017289_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026073_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017289_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018226_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018226_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396086___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394781___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014539_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037487_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395343___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014546_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037628_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394758___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021044_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039364_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394759___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021049_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046988_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018865_ = ((IData)(vlSelfRef.scalerv_core__DOT___394339___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048598_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015155_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022430_))));
    vlSelfRef.scalerv_core__DOT___018866_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015155_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022430_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048598_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015155_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048598_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022430_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015155_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022430_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___048598_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048598_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394339___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024914_ = ((IData)(vlSelfRef.scalerv_core__DOT___395751___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015507_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018102_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021486_))));
    vlSelfRef.scalerv_core__DOT___024915_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018102_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021486_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015507_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018102_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015507_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021486_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018102_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021486_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015507_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015507_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395751___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021193_ = ((IData)(vlSelfRef.scalerv_core__DOT___394837___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026280_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017028_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018101_))));
    vlSelfRef.scalerv_core__DOT___021194_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017028_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018101_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026280_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017028_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026280_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018101_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017028_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018101_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026280_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026280_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394837___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023136_ = ((IData)(vlSelfRef.scalerv_core__DOT___395294___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026285_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021487_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025706_))));
    vlSelfRef.scalerv_core__DOT___023137_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021487_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025706_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026285_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021487_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026285_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025706_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021487_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025706_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026285_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026285_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395294___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022944_ = ((IData)(vlSelfRef.scalerv_core__DOT___395242___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025870_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025707_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018117_))));
    vlSelfRef.scalerv_core__DOT___022945_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025707_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018117_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025870_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025707_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025870_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018117_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025707_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018117_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025870_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025870_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395242___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024916_ = ((IData)(vlSelfRef.scalerv_core__DOT___395752___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021773_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018118_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019104_))));
    vlSelfRef.scalerv_core__DOT___024917_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018118_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019104_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021773_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018118_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021773_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019104_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018118_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019104_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021773_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021773_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395752___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024910_ = ((IData)(vlSelfRef.scalerv_core__DOT___395749___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024946_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021724_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018151_))));
    vlSelfRef.scalerv_core__DOT___024911_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021724_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018151_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024946_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021724_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024946_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018151_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021724_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018151_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024946_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024946_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395749___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031329_ = ((IData)(vlSelfRef.scalerv_core__DOT___024910_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019091_));
    vlSelfRef.scalerv_core__DOT___031330_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019091_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024910_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024910_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019091_))));
    vlSelfRef.scalerv_core__DOT___393947___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031329_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031344_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015170_ = ((IData)(vlSelfRef.scalerv_core__DOT___393653___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024960_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021609_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015154_))));
    vlSelfRef.scalerv_core__DOT___015171_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021609_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015154_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024960_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021609_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024960_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015154_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021609_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015154_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024960_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024960_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393653___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017951_ = ((IData)(vlSelfRef.scalerv_core__DOT___394160___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026640_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017276_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017027_))));
    vlSelfRef.scalerv_core__DOT___017952_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017276_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017027_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026640_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017276_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026640_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017027_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017276_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017027_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026640_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026640_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394160___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017947_ = ((IData)(vlSelfRef.scalerv_core__DOT___394159___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024951_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018152_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018131_))));
    vlSelfRef.scalerv_core__DOT___017948_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018152_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018131_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024951_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018152_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024951_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018131_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018152_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018131_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024951_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024951_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394159___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019476_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024056_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017275_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026740_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024056_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026740_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017275_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024056_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017275_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026740_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026740_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394462___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019475_ = ((IData)(vlSelfRef.scalerv_core__DOT___394462___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026740_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024056_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017275_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022957_ = ((IData)(vlSelfRef.scalerv_core__DOT___395245___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023413_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024507_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021608_))));
    vlSelfRef.scalerv_core__DOT___022958_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024507_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021608_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023413_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024507_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023413_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021608_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024507_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021608_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023413_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023413_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395245___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024852_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022215_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024055_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015454_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022215_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015454_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024055_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022215_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024055_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015454_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015454_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395732___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024851_ = ((IData)(vlSelfRef.scalerv_core__DOT___395732___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015454_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022215_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024055_))));
    vlSelfRef.scalerv_core__DOT___395031___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019475_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024852_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1261 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024852_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___019475_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___019475_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024852_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1293 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___024852_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019475_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024912_ = ((IData)(vlSelfRef.scalerv_core__DOT___395750___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015447_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018132_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018946_))));
    vlSelfRef.scalerv_core__DOT___024913_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018132_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018946_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015447_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018132_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015447_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018946_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018132_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018946_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015447_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015447_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395750___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024574_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017186_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022214_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023999_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017186_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023999_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022214_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017186_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022214_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023999_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023999_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395656___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024573_ = ((IData)(vlSelfRef.scalerv_core__DOT___395656___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023999_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017186_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022214_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015834_ = ((IData)(vlSelfRef.scalerv_core__DOT___393782___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024498_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018947_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017185_))));
    vlSelfRef.scalerv_core__DOT___015835_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018947_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017185_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024498_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018947_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024498_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017185_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018947_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017185_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024498_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024498_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393782___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015881_ = ((IData)(vlSelfRef.scalerv_core__DOT___393789___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024720_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025260_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024506_))));
    vlSelfRef.scalerv_core__DOT___015882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025260_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024506_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024720_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025260_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024720_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024506_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025260_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024506_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024720_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024720_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393789___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024925_ = ((IData)(vlSelfRef.scalerv_core__DOT___395755___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024511_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020080_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025259_))));
    vlSelfRef.scalerv_core__DOT___024926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020080_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025259_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024511_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020080_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024511_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025259_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020080_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025259_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024511_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024511_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395755___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017268_ = ((IData)(vlSelfRef.scalerv_core__DOT___394035___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015493_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017251_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018111_))));
    vlSelfRef.scalerv_core__DOT___017269_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017251_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018111_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015493_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017251_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015493_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018111_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017251_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018111_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015493_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015493_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394035___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024919_ = ((IData)(vlSelfRef.scalerv_core__DOT___395753___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026680_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018112_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018124_))));
    vlSelfRef.scalerv_core__DOT___024920_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018112_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018124_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026680_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018112_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026680_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018124_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018112_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018124_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026680_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026680_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395753___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024922_ = ((IData)(vlSelfRef.scalerv_core__DOT___395754___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021953_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018125_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021837_))));
    vlSelfRef.scalerv_core__DOT___024923_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018125_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021837_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021953_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018125_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021953_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021837_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018125_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021837_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021953_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021953_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395754___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024865_ = ((IData)(vlSelfRef.scalerv_core__DOT___395738___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015500_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021838_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020079_))));
    vlSelfRef.scalerv_core__DOT___024866_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021838_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020079_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015500_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021838_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015500_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020079_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021838_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020079_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015500_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015500_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395738___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014447_ = ((IData)(vlSelfRef.scalerv_core__DOT___393528___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014576_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040764_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014572_))));
    vlSelfRef.scalerv_core__DOT___014448_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040764_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014572_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014576_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040764_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014576_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014572_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040764_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014572_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014576_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014576_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393528___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014440_ = ((IData)(vlSelfRef.scalerv_core__DOT___393527___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014571_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047738_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014566_))));
    vlSelfRef.scalerv_core__DOT___014441_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047738_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014566_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014571_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047738_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014571_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014566_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047738_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014566_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014571_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393527___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020894_ = ((IData)(vlSelfRef.scalerv_core__DOT___394769___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021066_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037368_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021062_))));
    vlSelfRef.scalerv_core__DOT___020895_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037368_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021062_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021066_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037368_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021066_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021062_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037368_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021066_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021066_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394769___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020887_ = ((IData)(vlSelfRef.scalerv_core__DOT___394768___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021061_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037386_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021057_))));
    vlSelfRef.scalerv_core__DOT___020888_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037386_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021057_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021061_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037386_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021061_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021057_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___037386_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021057_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021061_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021061_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394768___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023629_ = ((IData)(vlSelfRef.scalerv_core__DOT___395426___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023739_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023851_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023929_))));
    vlSelfRef.scalerv_core__DOT___023630_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023851_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023929_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023739_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023851_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023739_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023929_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023851_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023929_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023739_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023739_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395426___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026379_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024406_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017426_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017227_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024406_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017227_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017426_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024406_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017426_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017227_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017227_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396175___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026378_ = ((IData)(vlSelfRef.scalerv_core__DOT___396175___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017227_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024406_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017426_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019424_ = ((IData)(vlSelfRef.scalerv_core__DOT___394452___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025982_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022069_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025275_))));
    vlSelfRef.scalerv_core__DOT___019425_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022069_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025275_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025982_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022069_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025982_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025275_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022069_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025275_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025982_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025982_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394452___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024029_ = ((IData)(vlSelfRef.scalerv_core__DOT___395513___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024135_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026641_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024131_))));
    vlSelfRef.scalerv_core__DOT___024030_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026641_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024131_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024135_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026641_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024135_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024131_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026641_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024131_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024135_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024135_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395513___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024189_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024323_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025274_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024323_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025274_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025928_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024323_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025928_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025274_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025274_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395545___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024188_ = ((IData)(vlSelfRef.scalerv_core__DOT___395545___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025274_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024323_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025928_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394458___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024174_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017283_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023624_ = ((IData)(vlSelfRef.scalerv_core__DOT___395425___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017860_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021980_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023850_))));
    vlSelfRef.scalerv_core__DOT___023625_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021980_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023850_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017860_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021980_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017860_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023850_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021980_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023850_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017860_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017860_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395425___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023621_ = ((IData)(vlSelfRef.scalerv_core__DOT___395424___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015666_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023841_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021979_))));
    vlSelfRef.scalerv_core__DOT___023622_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023841_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021979_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015666_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023841_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015666_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021979_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023841_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021979_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015666_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015666_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395424___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017359_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026741_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024126_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024130_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026741_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024130_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024126_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026741_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024126_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024130_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024130_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394052___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017358_ = ((IData)(vlSelfRef.scalerv_core__DOT___394052___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024130_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026741_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024126_))));
    vlSelfRef.scalerv_core__DOT___395399___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017358_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017404_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024352_ = ((IData)(vlSelfRef.scalerv_core__DOT___395589___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017493_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019646_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025983_))));
    vlSelfRef.scalerv_core__DOT___024353_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019646_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025983_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017493_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019646_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017493_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025983_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019646_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025983_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017493_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017493_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395589___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024008_ = ((IData)(vlSelfRef.scalerv_core__DOT___395508___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018221_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024071_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___024073_)));
    vlSelfRef.scalerv_core__DOT___024009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018221_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024071_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024073_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018221_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024073_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024071_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018221_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024071_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024073_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024073_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395508___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395396___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024008_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023133_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019084_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017228_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015762_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019084_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015762_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017228_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019084_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017228_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015762_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015762_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395293___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023132_ = ((IData)(vlSelfRef.scalerv_core__DOT___395293___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015762_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019084_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017228_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020155_ = ((IData)(vlSelfRef.scalerv_core__DOT___394595___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024157_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025871_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024152_))));
    vlSelfRef.scalerv_core__DOT___020156_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025871_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024152_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024157_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025871_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024157_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024152_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025871_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024152_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024157_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024157_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394595___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015639_ = ((IData)(vlSelfRef.scalerv_core__DOT___393746___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018532_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019653_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017494_))));
    vlSelfRef.scalerv_core__DOT___015640_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019653_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017494_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018532_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019653_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018532_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017494_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019653_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017494_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018532_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018532_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393746___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394848___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021199_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015640_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022178_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017481_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022565_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018859_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017481_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018859_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022565_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017481_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022565_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018859_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018859_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395076___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022177_ = ((IData)(vlSelfRef.scalerv_core__DOT___395076___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018859_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017481_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022565_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024848_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021165_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020265_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022564_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021165_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022564_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020265_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021165_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020265_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022564_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022564_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395731___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024847_ = ((IData)(vlSelfRef.scalerv_core__DOT___395731___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022564_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021165_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020265_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023475_ = ((IData)(vlSelfRef.scalerv_core__DOT___395385___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023774_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018663_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025923_))));
    vlSelfRef.scalerv_core__DOT___023476_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018663_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023774_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018663_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023774_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025923_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018663_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025923_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023774_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023774_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395385___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019418_ = ((IData)(vlSelfRef.scalerv_core__DOT___394451___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025922_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021751_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015756_))));
    vlSelfRef.scalerv_core__DOT___019419_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021751_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015756_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025922_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021751_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025922_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015756_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021751_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015756_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025922_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025922_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394451___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019665_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017433_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020264_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019665_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020264_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017433_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019665_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017433_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020264_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020264_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395017___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021932_ = ((IData)(vlSelfRef.scalerv_core__DOT___395017___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020264_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019665_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017433_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017528_ = ((IData)(vlSelfRef.scalerv_core__DOT___394084___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017425_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015397_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018528_))));
    vlSelfRef.scalerv_core__DOT___017529_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015397_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018528_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017425_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015397_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017425_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018528_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015397_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018528_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017425_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017425_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394084___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015818_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019659_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023775_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018527_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019659_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018527_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023775_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019659_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023775_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018527_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018527_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393779___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015817_ = ((IData)(vlSelfRef.scalerv_core__DOT___393779___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018527_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019659_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023775_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018391_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024333_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019589_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017432_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024333_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017432_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019589_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024333_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019589_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017432_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017432_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394244___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018390_ = ((IData)(vlSelfRef.scalerv_core__DOT___394244___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017432_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024333_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019589_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019438_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022084_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018545_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019588_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022084_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019588_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018545_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022084_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018545_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019588_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019588_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394454___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019437_ = ((IData)(vlSelfRef.scalerv_core__DOT___394454___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019588_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022084_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018545_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021931_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017410_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015763_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025927_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017410_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025927_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___015763_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017410_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015763_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025927_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025927_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395016___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021930_ = ((IData)(vlSelfRef.scalerv_core__DOT___395016___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025927_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017410_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015763_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024288_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021774_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024163_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021774_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024163_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024158_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021774_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024158_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024163_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024163_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395574___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024287_ = ((IData)(vlSelfRef.scalerv_core__DOT___395574___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024163_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021774_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024158_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020546_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022079_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018544_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022079_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018544_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022008_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022079_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022008_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018544_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018544_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394697___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020545_ = ((IData)(vlSelfRef.scalerv_core__DOT___394697___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018544_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022079_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022008_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019501_ = ((IData)(vlSelfRef.scalerv_core__DOT___394468___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015755_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022064_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024818_))));
    vlSelfRef.scalerv_core__DOT___019502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022064_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024818_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015755_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022064_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015755_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024818_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022064_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024818_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015755_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015755_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394468___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___048292_ = ((IData)(vlSelfRef.scalerv_core__DOT___022063_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019501_));
    vlSelfRef.scalerv_core__DOT___048293_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022063_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019501_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022063_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019501_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018681_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024339_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022560_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022007_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024339_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022007_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022560_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024339_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022560_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022007_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022007_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394301___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018680_ = ((IData)(vlSelfRef.scalerv_core__DOT___394301___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022007_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024339_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022560_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025937_ = ((IData)(vlSelfRef.scalerv_core__DOT___396041___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024817_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033149_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395015___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025938_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033149_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1295)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033149_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1294)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033149_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1260)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024817_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396041___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___032331_ = ((IData)(vlSelfRef.scalerv_core__DOT___025937_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033148_));
    vlSelfRef.scalerv_core__DOT___032332_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025937_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___033148_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033148_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025937_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021926_ = ((IData)(vlSelfRef.scalerv_core__DOT___395015___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024817_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018317_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395015___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___021927_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018317_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1295)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018317_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1294)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018317_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1260)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024817_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395015___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018384_ = ((IData)(vlSelfRef.scalerv_core__DOT___394243___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018382_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017442_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394243___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018385_ = (((IData)(vlSelfRef.scalerv_core__DOT___018382_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1327)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018382_) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1326)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018382_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1244)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017442_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394243___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023109_ = ((IData)(vlSelfRef.scalerv_core__DOT___395287___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017442_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394243___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___023110_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1327)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1326)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1244)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017442_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395287___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015573_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024349_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025280_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022559_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024349_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022559_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025280_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024349_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025280_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022559_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022559_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393733___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015572_ = ((IData)(vlSelfRef.scalerv_core__DOT___393733___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022559_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024349_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025280_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019412_ = ((IData)(vlSelfRef.scalerv_core__DOT___394450___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025332_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394450___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019413_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020067_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025332_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025332_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020067_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___400643___DOT__int_fwire_1)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025332_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394450___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019459_ = ((IData)(vlSelfRef.scalerv_core__DOT___394459___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020066_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020066_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025918_))));
    vlSelfRef.scalerv_core__DOT___019460_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025918_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020066_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020066_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025918_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025918_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020066_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020066_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394459___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021114_ = ((IData)(vlSelfRef.scalerv_core__DOT___394162___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019874_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___025917_)));
    vlSelfRef.scalerv_core__DOT___021115_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019874_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025917_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021638_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025917_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019874_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021638_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019874_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025917_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025917_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394162___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018627_ = ((IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017965_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020062_))));
    vlSelfRef.scalerv_core__DOT___018628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017965_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020063_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017965_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020062_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020063_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020062_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017965_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017965_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394291___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394578___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024837_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394936___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024831_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394917___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018674_));
    vlSelfRef.scalerv_core__DOT___020069_ = ((IData)(vlSelfRef.scalerv_core__DOT___394578___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018673_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___018673_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024837_))));
    vlSelfRef.scalerv_core__DOT___020070_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024837_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018673_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018673_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024837_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024837_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018673_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018673_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394578___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395692___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024908_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394606___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023538_));
    vlSelfRef.scalerv_core__DOT___021424_ = ((IData)(vlSelfRef.scalerv_core__DOT___394606___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023538_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023537_)));
    vlSelfRef.scalerv_core__DOT___021425_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023538_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023537_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023537_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023538_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023538_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023537_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023537_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394606___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021424_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021425_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394751___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021001_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044260_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394744___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014494_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043653_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393526___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014514_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043586_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394754___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044289_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395703___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014560_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040603_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393561___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014473_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026913_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394747___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020985_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038337_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394748___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020989_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044280_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018700_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023613_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024005_))));
    vlSelfRef.scalerv_core__DOT___018701_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023613_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023613_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023613_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024482_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023617_)));
    vlSelfRef.scalerv_core__DOT___024483_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023617_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023617_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023617_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023617_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019445_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023555_)));
    vlSelfRef.scalerv_core__DOT___019446_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023555_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023555_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023555_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023555_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024485_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023560_)));
    vlSelfRef.scalerv_core__DOT___024486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023560_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023560_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023560_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023560_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023503_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023548_)));
    vlSelfRef.scalerv_core__DOT___023504_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023548_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023548_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023548_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023548_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174345_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023504_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023504_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___174337_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015461_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023549_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395208___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018568_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023549_));
    vlSelfRef.scalerv_core__DOT___395209___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018095_));
    vlSelfRef.scalerv_core__DOT___395210___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016466_));
    vlSelfRef.scalerv_core__DOT___395212___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023078_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023556_));
    vlSelfRef.scalerv_core__DOT___395211___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023073_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023552_));
    vlSelfRef.scalerv_core__DOT___395213___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023287_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023614_));
    vlSelfRef.scalerv_core__DOT___395214___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023273_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023618_));
    vlSelfRef.scalerv_core__DOT___395215___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023561_));
    vlSelfRef.scalerv_core__DOT___393894___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017150_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025911_));
    vlSelfRef.scalerv_core__DOT___022774_ = ((IData)(vlSelfRef.scalerv_core__DOT___395208___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018094_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018568_))));
    vlSelfRef.scalerv_core__DOT___022775_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018568_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018094_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018094_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018568_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018568_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018094_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018094_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395208___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022776_ = ((IData)(vlSelfRef.scalerv_core__DOT___395209___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016465_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016465_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018095_))));
    vlSelfRef.scalerv_core__DOT___022777_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016465_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016465_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018095_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018095_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016465_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016465_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395209___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022779_ = ((IData)(vlSelfRef.scalerv_core__DOT___395210___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023072_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023072_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___016466_))));
    vlSelfRef.scalerv_core__DOT___022780_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016466_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023072_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023549_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023072_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016466_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023549_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016466_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023072_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023072_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395210___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022789_ = ((IData)(vlSelfRef.scalerv_core__DOT___395212___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023286_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023556_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023078_))));
    vlSelfRef.scalerv_core__DOT___022790_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023556_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023078_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023286_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023556_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023286_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023078_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023556_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023078_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023286_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023286_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395212___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022784_ = ((IData)(vlSelfRef.scalerv_core__DOT___395211___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023077_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023552_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023073_))));
    vlSelfRef.scalerv_core__DOT___022785_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023552_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023073_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023077_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023552_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023077_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023073_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023552_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023073_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023077_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023077_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395211___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022795_ = ((IData)(vlSelfRef.scalerv_core__DOT___395213___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023272_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023614_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023287_))));
    vlSelfRef.scalerv_core__DOT___022796_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023614_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023287_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023272_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023614_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023272_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023287_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023614_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023287_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023272_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023272_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395213___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022801_ = ((IData)(vlSelfRef.scalerv_core__DOT___395214___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022106_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023618_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023273_))));
    vlSelfRef.scalerv_core__DOT___022802_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023618_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023273_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022106_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023618_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022106_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023273_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023618_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023273_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022106_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022106_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395214___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023687_ = ((IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023551_)));
    vlSelfRef.scalerv_core__DOT___023688_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023551_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024006_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023551_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024005_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024006_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024005_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023551_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023551_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394304___DOT__int_fwire_2)))));
}
