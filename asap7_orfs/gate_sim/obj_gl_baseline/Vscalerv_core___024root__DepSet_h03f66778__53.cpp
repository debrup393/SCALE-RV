// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__15(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__15\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___131971_;
    scalerv_core__DOT___131971_ = 0;
    CData/*0:0*/ scalerv_core__DOT___132166_;
    scalerv_core__DOT___132166_ = 0;
    CData/*0:0*/ scalerv_core__DOT___132553_;
    scalerv_core__DOT___132553_ = 0;
    CData/*0:0*/ scalerv_core__DOT___132565_;
    scalerv_core__DOT___132565_ = 0;
    CData/*0:0*/ scalerv_core__DOT___132753_;
    scalerv_core__DOT___132753_ = 0;
    CData/*0:0*/ scalerv_core__DOT___132945_;
    scalerv_core__DOT___132945_ = 0;
    CData/*0:0*/ scalerv_core__DOT___133336_;
    scalerv_core__DOT___133336_ = 0;
    CData/*0:0*/ scalerv_core__DOT___133533_;
    scalerv_core__DOT___133533_ = 0;
    CData/*0:0*/ scalerv_core__DOT___133731_;
    scalerv_core__DOT___133731_ = 0;
    CData/*0:0*/ scalerv_core__DOT___134713_;
    scalerv_core__DOT___134713_ = 0;
    CData/*0:0*/ scalerv_core__DOT___348779___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___348779___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___377618___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___377618___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___378335___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___378335___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___378568___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___378568___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___379225___DOT__int_fwire_0;
    scalerv_core__DOT___379225___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___379511___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___379511___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_3;
    scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_3 = 0;
    CData/*0:0*/ scalerv_core__DOT___380933___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___380933___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___133609_ = (((IData)(vlSelfRef.scalerv_core__DOT___133568_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379553___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133573_ = (((IData)(vlSelfRef.scalerv_core__DOT___133568_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379507___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034225_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___133523_))));
    vlSelfRef.scalerv_core__DOT___133526_ = (((IData)(vlSelfRef.scalerv_core__DOT___038876_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___038875_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___133523_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___034225_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___043664_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___038875_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___043664_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___038875_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___043665_)))));
    vlSelfRef.scalerv_core__DOT___133421_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035455_)) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___035456_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___133321_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___133323_))))));
    vlSelfRef.scalerv_core__DOT___133327_ = (((IData)(vlSelfRef.scalerv_core__DOT___133321_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___133323_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___027469_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___035456_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___027467_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133326_));
    vlSelfRef.scalerv_core__DOT___133410_ = (((IData)(vlSelfRef.scalerv_core__DOT___133370_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133371_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379312___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133417_ = (((IData)(vlSelfRef.scalerv_core__DOT___027469_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133370_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___027468_));
    vlSelfRef.scalerv_core__DOT___133375_ = (((IData)(vlSelfRef.scalerv_core__DOT___133370_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133371_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379269___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134003_ = (((IData)(vlSelfRef.scalerv_core__DOT___030110_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133953_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030109_));
    vlSelfRef.scalerv_core__DOT___133997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036083_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___133953_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133954_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___133956_)))));
    vlSelfRef.scalerv_core__DOT___133958_ = (((IData)(vlSelfRef.scalerv_core__DOT___133953_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133954_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379974___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134000_ = (((IData)(vlSelfRef.scalerv_core__DOT___030476_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133905_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030475_));
    vlSelfRef.scalerv_core__DOT___133909_ = (((IData)(vlSelfRef.scalerv_core__DOT___133905_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___030476_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___036084_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___033528_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133908_));
    vlSelfRef.scalerv_core__DOT___134360_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134357_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___134359_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___045510_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___045557_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___134359_)))));
    vlSelfRef.scalerv_core__DOT___134397_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045491_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045492_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___134298_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___134300_))))));
    vlSelfRef.scalerv_core__DOT___134304_ = (((IData)(vlSelfRef.scalerv_core__DOT___134298_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___134300_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___045492_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___045490_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___045485_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134303_));
    vlSelfRef.scalerv_core__DOT___134190_ = (((IData)(vlSelfRef.scalerv_core__DOT___134102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134103_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___380256___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134196_ = (((IData)(vlSelfRef.scalerv_core__DOT___035275_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134102_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___035274_));
    vlSelfRef.scalerv_core__DOT___380165___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___134102_) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___134103_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___380163___DOT____VdfgRegularize_h469bbfae_0_0))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___038976_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___038977_) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___048174_))))));
    vlSelfRef.scalerv_core__DOT___134200_ = (((IData)(vlSelfRef.scalerv_core__DOT___046222_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380208___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___134149_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046221_));
    vlSelfRef.scalerv_core__DOT___134151_ = ((IData)(vlSelfRef.scalerv_core__DOT___380208___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134149_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___035275_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038984_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___046222_)))));
    vlSelfRef.scalerv_core__DOT___116434_ = (((IData)(vlSelfRef.scalerv_core__DOT___042696_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___116433_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042695_));
    vlSelfRef.scalerv_core__DOT___116489_ = (((IData)(vlSelfRef.scalerv_core__DOT___033836_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___116488_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033859_));
    vlSelfRef.scalerv_core__DOT___133211_ = (((IData)(vlSelfRef.scalerv_core__DOT___133125_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133126_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379073___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133218_ = (((IData)(vlSelfRef.scalerv_core__DOT___041579_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133125_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041578_));
    vlSelfRef.scalerv_core__DOT___133130_ = (((IData)(vlSelfRef.scalerv_core__DOT___133125_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133126_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378982___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133197_ = (((IData)(vlSelfRef.scalerv_core__DOT___034733_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___033289_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133181_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033288_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034732_));
    vlSelfRef.scalerv_core__DOT___133185_ = ((IData)(vlSelfRef.scalerv_core__DOT___378990___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___043250_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___033289_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___133135_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133181_))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___033288_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133135_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___133136_)))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033936_)));
    scalerv_core__DOT___377618___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029654_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___037823_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___029655_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___132040_))));
    vlSelfRef.scalerv_core__DOT___131966_ = (((IData)(vlSelfRef.scalerv_core__DOT___037823_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___377616___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131964_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040766_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037822_));
    vlSelfRef.scalerv_core__DOT___133028_ = (((IData)(vlSelfRef.scalerv_core__DOT___041749_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132979_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041748_));
    vlSelfRef.scalerv_core__DOT___133020_ = (((IData)(vlSelfRef.scalerv_core__DOT___132979_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132980_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378842___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133015_ = ((((IData)(vlSelfRef.scalerv_core__DOT___132979_) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___132980_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___378796___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___378798___DOT__int_fwire_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___037948_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___035538_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___035539_)))));
    vlSelfRef.scalerv_core__DOT___133024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___132937_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___132939_))));
    vlSelfRef.scalerv_core__DOT___132942_ = (((IData)(vlSelfRef.scalerv_core__DOT___132937_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___132939_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___037951_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___035539_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___132941_));
    scalerv_core__DOT___378568___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___041684_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___039499_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___132824_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039498_));
    vlSelfRef.scalerv_core__DOT___132749_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___047870_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___040226_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___040225_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___132746_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___040226_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___047871_))))));
    vlSelfRef.scalerv_core__DOT___132644_ = (((IData)(vlSelfRef.scalerv_core__DOT___034633_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132596_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034632_));
    vlSelfRef.scalerv_core__DOT___132638_ = (((IData)(vlSelfRef.scalerv_core__DOT___132596_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132597_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378378___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132601_ = (((IData)(vlSelfRef.scalerv_core__DOT___132596_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132597_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378331___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132647_ = (((IData)(vlSelfRef.scalerv_core__DOT___132548_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132549_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378390___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132654_ = (((IData)(vlSelfRef.scalerv_core__DOT___046543_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132548_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046542_));
    scalerv_core__DOT___132553_ = (((IData)(vlSelfRef.scalerv_core__DOT___132548_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___132549_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___378282___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___378336___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___132564_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040273_));
    vlSelfRef.scalerv_core__DOT___107886_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___107834_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___107858_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___107847_)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___107849_) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___107853_) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___107854_) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___107841_) 
                                                                   | (((~ 
                                                                        ((((~ (IData)(vlSelfRef.scalerv_core__DOT___107819_)) 
                                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___107825_))) 
                                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___107819_) 
                                                                             & (IData)(vlSelfRef.scalerv_core__DOT___107825_))) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___348803___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___030059_) 
                                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032529_)) 
                                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___107818_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___107825_))))) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___107848_))))))))));
    scalerv_core__DOT___348779___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107834_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107858_));
    vlSelfRef.scalerv_core__DOT___111443_ = (((IData)(vlSelfRef.scalerv_core__DOT___111392_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___111397_) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___111400_)) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___111404_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___111408_))))) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___111413_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___111417_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___111420_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___111423_)))) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___111426_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___111428_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___111431_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111434_)))) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___111437_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___111440_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___111441_))))));
    vlSelfRef.scalerv_core__DOT___132353_ = (((IData)(vlSelfRef.scalerv_core__DOT___132350_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___030036_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___033386_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___132352_));
    vlSelfRef.scalerv_core__DOT___131841_ = ((IData)(vlSelfRef.scalerv_core__DOT___043945_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___131754_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___131756_)));
    vlSelfRef.scalerv_core__DOT___131760_ = (((IData)(vlSelfRef.scalerv_core__DOT___131754_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___131756_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___042842_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___039472_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___043945_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___039472_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___039473_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___042842_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___039472_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042843_)))));
    vlSelfRef.scalerv_core__DOT___131838_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042842_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___131805_))));
    vlSelfRef.scalerv_core__DOT___131808_ = (((IData)(vlSelfRef.scalerv_core__DOT___044104_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044103_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___131805_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___042842_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___039472_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___044103_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___039472_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___044103_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___039473_)))));
    vlSelfRef.scalerv_core__DOT___132207_ = ((IData)(vlSelfRef.scalerv_core__DOT___377809___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___038870_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132205_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038869_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043573_)));
    vlSelfRef.scalerv_core__DOT___132161_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___132158_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___132160_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___038870_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___028367_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___132160_)))));
    vlSelfRef.scalerv_core__DOT___132418_ = ((IData)(vlSelfRef.scalerv_core__DOT___378042___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378040___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132401_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033385_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037763_)));
    vlSelfRef.scalerv_core__DOT___132406_ = ((IData)(vlSelfRef.scalerv_core__DOT___378044___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___132401_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___037764_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___037762_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___033386_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___378094___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030240_)));
    scalerv_core__DOT___380933___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___040494_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___040742_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___134779_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040741_));
    vlSelfRef.scalerv_core__DOT___134587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044719_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134503_))));
    vlSelfRef.scalerv_core__DOT___134506_ = (((IData)(vlSelfRef.scalerv_core__DOT___029198_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029197_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___134503_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___029197_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1010))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___042839_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___029197_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042838_)))));
    vlSelfRef.scalerv_core__DOT___134590_ = ((IData)(vlSelfRef.scalerv_core__DOT___035744_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___134549_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134551_)));
    vlSelfRef.scalerv_core__DOT___134555_ = (((IData)(vlSelfRef.scalerv_core__DOT___134549_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134551_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___035744_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1010)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___042839_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042838_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044720_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1010))));
    vlSelfRef.scalerv_core__DOT___134708_ = (((IData)(vlSelfRef.scalerv_core__DOT___040494_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380931___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134706_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043071_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040493_));
    vlSelfRef.scalerv_core__DOT___379748___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___133730_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042324_));
    vlSelfRef.scalerv_core__DOT___133726_ = ((IData)(vlSelfRef.scalerv_core__DOT___379700___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___048269_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133724_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048268_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048544_)));
    vlSelfRef.scalerv_core__DOT___133801_ = ((IData)(vlSelfRef.scalerv_core__DOT___042338_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___133764_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___133766_)));
    vlSelfRef.scalerv_core__DOT___133770_ = (((IData)(vlSelfRef.scalerv_core__DOT___133764_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___133766_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___048268_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___048270_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___042338_))))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048268_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048269_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048270_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048271_)))));
    vlSelfRef.scalerv_core__DOT___133604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___133573_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___133575_))));
    scalerv_core__DOT___379511___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___031893_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___034224_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___133573_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___133575_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031892_));
    vlSelfRef.scalerv_core__DOT___133529_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___029825_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___044243_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___044242_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___133526_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___029826_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___044243_))))));
    vlSelfRef.scalerv_core__DOT___133413_ = ((IData)(vlSelfRef.scalerv_core__DOT___027466_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133327_));
    scalerv_core__DOT___379225___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___133327_) 
         & ((IData)(vlSelfRef.scalerv_core__DOT___040145_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___029099_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___027466_))));
    vlSelfRef.scalerv_core__DOT___133405_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___133375_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___133377_))));
    vlSelfRef.scalerv_core__DOT___133379_ = (((IData)(vlSelfRef.scalerv_core__DOT___133333_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___133375_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___133377_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133378_));
    vlSelfRef.scalerv_core__DOT___133989_ = ((IData)(vlSelfRef.scalerv_core__DOT___133958_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___133960_));
    vlSelfRef.scalerv_core__DOT___133963_ = (((IData)(vlSelfRef.scalerv_core__DOT___133958_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___133960_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___037055_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___038894_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133962_));
    vlSelfRef.scalerv_core__DOT___133993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___033527_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___133909_))));
    vlSelfRef.scalerv_core__DOT___133912_ = (((IData)(vlSelfRef.scalerv_core__DOT___037055_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037054_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___133909_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___034487_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___033527_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___037054_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___034487_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___034488_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037054_)))));
    vlSelfRef.scalerv_core__DOT___134377_ = (((IData)(vlSelfRef.scalerv_core__DOT___045518_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380406___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134360_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045519_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045517_));
    vlSelfRef.scalerv_core__DOT___134364_ = ((IData)(vlSelfRef.scalerv_core__DOT___380411___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___045515_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___045520_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___134311_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___134360_))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___045519_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___134311_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___134312_)))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045513_)));
    vlSelfRef.scalerv_core__DOT___134388_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045484_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134304_))));
    vlSelfRef.scalerv_core__DOT___134307_ = (((IData)(vlSelfRef.scalerv_core__DOT___045510_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045509_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___134304_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___045484_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___045511_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___045509_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___045511_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___045509_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___045512_)))));
    vlSelfRef.scalerv_core__DOT___134109_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048174_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___048175_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___380165___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___134193_ = ((IData)(vlSelfRef.scalerv_core__DOT___038983_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___134151_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134153_)));
    vlSelfRef.scalerv_core__DOT___134157_ = (((IData)(vlSelfRef.scalerv_core__DOT___134151_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134153_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___038983_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___038976_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___038987_))))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038976_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___038977_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038988_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___038987_)))));
    vlSelfRef.scalerv_core__DOT___116491_ = ((IData)(vlSelfRef.scalerv_core__DOT___042696_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___033858_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___116489_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042697_)));
    vlSelfRef.scalerv_core__DOT___378986___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___035582_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___033289_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___133130_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___133132_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033288_));
    vlSelfRef.scalerv_core__DOT___133187_ = (((IData)(vlSelfRef.scalerv_core__DOT___031220_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378991___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133185_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042917_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___031219_));
    vlSelfRef.scalerv_core__DOT___132011_ = (((IData)(vlSelfRef.scalerv_core__DOT___037822_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___029655_)) 
                                             & (IData)(scalerv_core__DOT___377618___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___131967_ = (((IData)(vlSelfRef.scalerv_core__DOT___029655_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___131966_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___029654_));
    vlSelfRef.scalerv_core__DOT___378800___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041753_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___041754_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___036017_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___133015_))));
    vlSelfRef.scalerv_core__DOT___132944_ = (((IData)(vlSelfRef.scalerv_core__DOT___036017_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378798___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132942_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037948_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036016_));
    vlSelfRef.scalerv_core__DOT___132797_ = (((IData)(vlSelfRef.scalerv_core__DOT___039499_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___041683_)) 
                                             & (IData)(scalerv_core__DOT___378568___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132752_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___132749_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___132751_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___041684_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___037665_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___132751_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1001 = ((IData)(vlSelfRef.scalerv_core__DOT___132601_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___132603_));
    vlSelfRef.scalerv_core__DOT___132641_ = ((IData)(scalerv_core__DOT___132553_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___132555_));
    vlSelfRef.scalerv_core__DOT___132558_ = (((IData)(scalerv_core__DOT___132553_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___132555_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___043298_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___038065_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___132557_));
    vlSelfRef.scalerv_core__DOT___107859_ = (((IData)(vlSelfRef.scalerv_core__DOT___107847_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___107848_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___107841_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___107825_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___107849_) 
                                                          & ((((IData)(vlSelfRef.scalerv_core__DOT___107818_) 
                                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030059_)) 
                                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___030062_)))) 
                                                              | ((IData)(vlSelfRef.scalerv_core__DOT___030059_) 
                                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032529_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___107818_))))) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107853_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___107854_)))))))) 
                                             & (IData)(scalerv_core__DOT___348779___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132355_ = (((IData)(vlSelfRef.scalerv_core__DOT___037762_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378042___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132353_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037763_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037761_));
    vlSelfRef.scalerv_core__DOT___131763_ = (((IData)(vlSelfRef.scalerv_core__DOT___131760_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___047551_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___044104_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___131762_));
    vlSelfRef.scalerv_core__DOT___131811_ = (((IData)(vlSelfRef.scalerv_core__DOT___131808_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___047551_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___038348_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___131810_));
    vlSelfRef.scalerv_core__DOT___132223_ = (((IData)(vlSelfRef.scalerv_core__DOT___028416_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___377874___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132207_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047810_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028415_));
    vlSelfRef.scalerv_core__DOT___132209_ = (((IData)(vlSelfRef.scalerv_core__DOT___044844_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___132163_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132207_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___377856___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044843_));
    vlSelfRef.scalerv_core__DOT___132162_ = ((IData)(vlSelfRef.scalerv_core__DOT___377809___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___132161_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043573_)));
    vlSelfRef.scalerv_core__DOT___132408_ = (((IData)(vlSelfRef.scalerv_core__DOT___042128_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378045___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132406_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042785_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042127_));
    vlSelfRef.scalerv_core__DOT___134753_ = (((IData)(vlSelfRef.scalerv_core__DOT___040493_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040742_)) 
                                             & (IData)(scalerv_core__DOT___380933___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134509_ = (((IData)(vlSelfRef.scalerv_core__DOT___134506_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___044708_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___045146_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134508_));
    vlSelfRef.scalerv_core__DOT___134558_ = (((IData)(vlSelfRef.scalerv_core__DOT___134555_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___029198_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___044708_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134557_));
    vlSelfRef.scalerv_core__DOT___134709_ = (((IData)(vlSelfRef.scalerv_core__DOT___040742_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134708_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040741_));
    vlSelfRef.scalerv_core__DOT___133727_ = ((IData)(vlSelfRef.scalerv_core__DOT___379701___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___133726_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042322_)));
    vlSelfRef.scalerv_core__DOT___133772_ = ((IData)(vlSelfRef.scalerv_core__DOT___379701___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379700___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133770_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048544_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042322_)));
    vlSelfRef.scalerv_core__DOT___133577_ = (((IData)(vlSelfRef.scalerv_core__DOT___031893_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___034223_)) 
                                             & (IData)(scalerv_core__DOT___379511___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___133532_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___133529_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___133531_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___034224_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___039864_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___133531_)))));
    vlSelfRef.scalerv_core__DOT___133399_ = ((IData)(scalerv_core__DOT___379225___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___133330_));
    vlSelfRef.scalerv_core__DOT___133335_ = (((IData)(vlSelfRef.scalerv_core__DOT___029673_) 
                                              & (((IData)(scalerv_core__DOT___379225___DOT__int_fwire_0) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___133330_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___029057_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133333_)))) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___029674_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___029056_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___029674_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___133333_)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___028993_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___029056_) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___133333_))))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032126_));
    vlSelfRef.scalerv_core__DOT___133381_ = (((IData)(vlSelfRef.scalerv_core__DOT___032125_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___032126_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___133379_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027465_));
    vlSelfRef.scalerv_core__DOT___133979_ = (((IData)(vlSelfRef.scalerv_core__DOT___047601_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___379929___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133963_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034636_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047600_));
    vlSelfRef.scalerv_core__DOT___133967_ = ((IData)(vlSelfRef.scalerv_core__DOT___379934___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___033525_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___034637_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___133916_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133963_))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___034636_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___133916_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___133917_)))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034481_)));
    vlSelfRef.scalerv_core__DOT___133915_ = (((IData)(vlSelfRef.scalerv_core__DOT___133912_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___038894_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___034637_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133914_));
    vlSelfRef.scalerv_core__DOT___134366_ = (((IData)(vlSelfRef.scalerv_core__DOT___035919_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380412___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134364_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045753_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___035918_));
    vlSelfRef.scalerv_core__DOT___134310_ = (((IData)(vlSelfRef.scalerv_core__DOT___134307_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___045520_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___045557_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134309_));
    vlSelfRef.scalerv_core__DOT___134112_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134109_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___134111_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___048173_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___048393_)))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___134111_)))));
    vlSelfRef.scalerv_core__DOT___134160_ = (((IData)(vlSelfRef.scalerv_core__DOT___134157_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___048173_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___048175_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134159_));
    vlSelfRef.scalerv_core__DOT___175090_ = (((IData)(vlSelfRef.scalerv_core__DOT___032246_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___042695_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___116491_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042694_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032245_));
    vlSelfRef.scalerv_core__DOT___133134_ = (((IData)(vlSelfRef.scalerv_core__DOT___035581_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033289_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378986___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132028_ = (((IData)(vlSelfRef.scalerv_core__DOT___037631_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___377638___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132011_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044200_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037630_));
    vlSelfRef.scalerv_core__DOT___132013_ = (((IData)(vlSelfRef.scalerv_core__DOT___042791_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___131968_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132011_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___377619___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042790_));
    vlSelfRef.scalerv_core__DOT___132031_ = ((IData)(vlSelfRef.scalerv_core__DOT___377638___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___131967_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044200_)));
    scalerv_core__DOT___131971_ = (((IData)(vlSelfRef.scalerv_core__DOT___131967_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___131968_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___131970_));
    vlSelfRef.scalerv_core__DOT___132988_ = (((IData)(vlSelfRef.scalerv_core__DOT___041754_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036016_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378800___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___132945_ = (((IData)(vlSelfRef.scalerv_core__DOT___041754_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___132944_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___041753_));
    vlSelfRef.scalerv_core__DOT___132814_ = (((IData)(vlSelfRef.scalerv_core__DOT___047869_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378588___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132797_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040992_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047868_));
    vlSelfRef.scalerv_core__DOT___132799_ = ((IData)(vlSelfRef.scalerv_core__DOT___378488___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___132754_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132797_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___378569___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047866_)));
    scalerv_core__DOT___132753_ = (((IData)(vlSelfRef.scalerv_core__DOT___039499_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___132752_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___039498_));
    scalerv_core__DOT___378335___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040996_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___040997_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___040932_) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1001))));
    vlSelfRef.scalerv_core__DOT___132560_ = (((IData)(vlSelfRef.scalerv_core__DOT___040932_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378333___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132558_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042953_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040931_));
    vlSelfRef.scalerv_core__DOT___107902_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107443_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___107859_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___107886_)))));
    vlSelfRef.scalerv_core__DOT___348812___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107859_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107886_));
    vlSelfRef.scalerv_core__DOT___132357_ = ((IData)(vlSelfRef.scalerv_core__DOT___378045___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378044___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132355_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030240_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042785_)));
    vlSelfRef.scalerv_core__DOT___131824_ = (((IData)(vlSelfRef.scalerv_core__DOT___047697_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___377376___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131763_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038347_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047696_));
    vlSelfRef.scalerv_core__DOT___131766_ = ((IData)(vlSelfRef.scalerv_core__DOT___038001_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___045656_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_3) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___131724_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_3) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___131763_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_2) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___131724_)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_2) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___131763_)) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___131724_)) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___131763_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___377329___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___131724_) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___131763_)))))))))) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038002_)));
    vlSelfRef.scalerv_core__DOT___131813_ = (((IData)(vlSelfRef.scalerv_core__DOT___131723_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___131811_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___131812_));
    vlSelfRef.scalerv_core__DOT___132211_ = (((IData)(vlSelfRef.scalerv_core__DOT___033809_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___034241_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132209_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034240_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033808_));
    vlSelfRef.scalerv_core__DOT___132226_ = ((IData)(vlSelfRef.scalerv_core__DOT___377874___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___132162_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047810_)));
    scalerv_core__DOT___132166_ = (((IData)(vlSelfRef.scalerv_core__DOT___132162_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___132163_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___132165_));
    vlSelfRef.scalerv_core__DOT___134769_ = (((IData)(vlSelfRef.scalerv_core__DOT___040692_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380952___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134753_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040797_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040691_));
    vlSelfRef.scalerv_core__DOT___134755_ = (((IData)(vlSelfRef.scalerv_core__DOT___040629_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___134710_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___134753_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___380934___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040628_));
    vlSelfRef.scalerv_core__DOT___134512_ = (((IData)(vlSelfRef.scalerv_core__DOT___134509_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134510_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134511_));
    vlSelfRef.scalerv_core__DOT___134574_ = (((IData)(vlSelfRef.scalerv_core__DOT___043698_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380646___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134558_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045145_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043697_));
    scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043697_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134558_));
    scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039704_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134558_));
    vlSelfRef.scalerv_core__DOT___134772_ = ((IData)(vlSelfRef.scalerv_core__DOT___380952___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134709_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040797_)));
    scalerv_core__DOT___134713_ = (((IData)(vlSelfRef.scalerv_core__DOT___134709_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___134710_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___134712_));
    vlSelfRef.scalerv_core__DOT___133790_ = ((IData)(vlSelfRef.scalerv_core__DOT___379765___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___133727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042330_)));
    scalerv_core__DOT___133731_ = (((IData)(vlSelfRef.scalerv_core__DOT___133727_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___133728_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___133730_));
    vlSelfRef.scalerv_core__DOT___133787_ = (((IData)(vlSelfRef.scalerv_core__DOT___042327_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___379765___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133772_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042330_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042326_));
    vlSelfRef.scalerv_core__DOT___133774_ = (((IData)(vlSelfRef.scalerv_core__DOT___042321_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___133728_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133772_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___379748___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042320_));
    vlSelfRef.scalerv_core__DOT___133594_ = (((IData)(vlSelfRef.scalerv_core__DOT___034220_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___379531___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133577_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034221_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034219_));
    vlSelfRef.scalerv_core__DOT___133579_ = (((IData)(vlSelfRef.scalerv_core__DOT___032871_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___133534_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133577_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___379512___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032870_));
    scalerv_core__DOT___133533_ = (((IData)(vlSelfRef.scalerv_core__DOT___031893_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___133532_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___031892_));
    vlSelfRef.scalerv_core__DOT___133401_ = (((IData)(vlSelfRef.scalerv_core__DOT___028994_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___379271___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133399_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029056_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028993_));
    vlSelfRef.scalerv_core__DOT___133393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032125_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___133335_))));
    scalerv_core__DOT___133336_ = (((IData)(vlSelfRef.scalerv_core__DOT___032125_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___133335_)) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___027465_));
    vlSelfRef.scalerv_core__DOT___133382_ = ((IData)(vlSelfRef.scalerv_core__DOT___027464_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133381_));
    vlSelfRef.scalerv_core__DOT___133969_ = (((IData)(vlSelfRef.scalerv_core__DOT___031625_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___379935___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133967_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037052_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___031624_));
    vlSelfRef.scalerv_core__DOT___133918_ = (((IData)(vlSelfRef.scalerv_core__DOT___133915_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133916_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___379933___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134313_ = (((IData)(vlSelfRef.scalerv_core__DOT___134310_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134311_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___380410___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___134114_ = (((IData)(vlSelfRef.scalerv_core__DOT___037057_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380169___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134112_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038292_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037056_));
    vlSelfRef.scalerv_core__DOT___134178_ = ((IData)(vlSelfRef.scalerv_core__DOT___380169___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___048393_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___134160_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048392_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038292_)));
    vlSelfRef.scalerv_core__DOT___134165_ = ((IData)(vlSelfRef.scalerv_core__DOT___380171___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___037056_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___038293_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___048393_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___037057_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___134160_)))) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___038292_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___038293_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___048392_))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037057_)))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046486_)));
    vlSelfRef.scalerv_core__DOT___133137_ = (((IData)(vlSelfRef.scalerv_core__DOT___133134_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133135_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___378989___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132015_ = (((IData)(vlSelfRef.scalerv_core__DOT___040718_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___036353_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132013_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036352_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040717_));
    vlSelfRef.scalerv_core__DOT___132023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044056_)) 
                                                   | (~ (IData)(scalerv_core__DOT___131971_))));
    vlSelfRef.scalerv_core__DOT___131973_ = (((IData)(vlSelfRef.scalerv_core__DOT___036352_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042790_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___042791_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___036353_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042790_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044056_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___036352_) 
                                                      & (IData)(scalerv_core__DOT___131971_)))));
    vlSelfRef.scalerv_core__DOT___133004_ = (((IData)(vlSelfRef.scalerv_core__DOT___041743_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378819___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132988_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041995_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041742_));
    vlSelfRef.scalerv_core__DOT___132990_ = ((IData)(vlSelfRef.scalerv_core__DOT___378721___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___132946_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132988_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___378801___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037439_)));
    vlSelfRef.scalerv_core__DOT___133007_ = ((IData)(vlSelfRef.scalerv_core__DOT___378819___DOT__int_fwire_1) 
                                             | ((IData)(scalerv_core__DOT___132945_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041995_)));
    vlSelfRef.scalerv_core__DOT___132949_ = (((IData)(scalerv_core__DOT___132945_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132946_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___132948_));
    vlSelfRef.scalerv_core__DOT___132801_ = (((IData)(vlSelfRef.scalerv_core__DOT___034574_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___046902_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132799_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046901_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034573_));
    vlSelfRef.scalerv_core__DOT___132817_ = ((IData)(vlSelfRef.scalerv_core__DOT___378588___DOT__int_fwire_1) 
                                             | ((IData)(scalerv_core__DOT___132753_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040992_)));
    vlSelfRef.scalerv_core__DOT___132757_ = (((IData)(scalerv_core__DOT___132753_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132754_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___132756_));
    vlSelfRef.scalerv_core__DOT___132605_ = (((IData)(vlSelfRef.scalerv_core__DOT___040997_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040931_)) 
                                             & (IData)(scalerv_core__DOT___378335___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___132561_ = (((IData)(vlSelfRef.scalerv_core__DOT___040997_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___132560_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040996_));
    vlSelfRef.scalerv_core__DOT___107920_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___107902_) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107816_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107903_))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___107816_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___107903_) 
                                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107800_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___107917_))))))));
    vlSelfRef.scalerv_core__DOT___131768_ = (((IData)(vlSelfRef.scalerv_core__DOT___042841_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___377332___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131766_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036798_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042840_));
    vlSelfRef.scalerv_core__DOT___131815_ = ((IData)(vlSelfRef.scalerv_core__DOT___377332___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___038002_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___131813_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038001_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036798_)));
    vlSelfRef.scalerv_core__DOT___132219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045711_)) 
                                                   | (~ (IData)(scalerv_core__DOT___132166_))));
    vlSelfRef.scalerv_core__DOT___132168_ = (((IData)(vlSelfRef.scalerv_core__DOT___034240_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___044843_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___044844_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___034241_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___044843_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045711_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___034240_) 
                                                      & (IData)(scalerv_core__DOT___132166_)))));
    vlSelfRef.scalerv_core__DOT___134757_ = (((IData)(vlSelfRef.scalerv_core__DOT___043127_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___040678_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___134755_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040677_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043126_));
    vlSelfRef.scalerv_core__DOT___134514_ = ((IData)(vlSelfRef.scalerv_core__DOT___380652___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___042775_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___134512_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042774_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039403_)));
    vlSelfRef.scalerv_core__DOT___134562_ = ((IData)(vlSelfRef.scalerv_core__DOT___042774_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___039703_) 
                                                 & (((IData)(scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_3) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___134510_)) 
                                                    | (((IData)(scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_3) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___045145_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_2) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___134510_)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_2) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___045145_)) 
                                                             | (((IData)(scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134510_)) 
                                                                | (((IData)(scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045145_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___380699___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___134510_) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___045145_)))))))))) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042775_)));
    vlSelfRef.scalerv_core__DOT___134765_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043099_)) 
                                                   | (~ (IData)(scalerv_core__DOT___134713_))));
    vlSelfRef.scalerv_core__DOT___134715_ = (((IData)(vlSelfRef.scalerv_core__DOT___040677_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___040628_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___040629_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___040678_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040628_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043099_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___040677_) 
                                                      & (IData)(scalerv_core__DOT___134713_)))));
    vlSelfRef.scalerv_core__DOT___133783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042324_)) 
                                                   | (~ (IData)(scalerv_core__DOT___133731_))));
    vlSelfRef.scalerv_core__DOT___133733_ = (((IData)(vlSelfRef.scalerv_core__DOT___042328_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042320_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___042321_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___042329_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042320_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___042324_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___042328_) 
                                                      & (IData)(scalerv_core__DOT___133731_)))));
    vlSelfRef.scalerv_core__DOT___133776_ = (((IData)(vlSelfRef.scalerv_core__DOT___048275_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___042329_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133774_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042328_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048274_));
    vlSelfRef.scalerv_core__DOT___133581_ = (((IData)(vlSelfRef.scalerv_core__DOT___048257_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___044953_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133579_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044952_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048256_));
    vlSelfRef.scalerv_core__DOT___133597_ = ((IData)(vlSelfRef.scalerv_core__DOT___379531___DOT__int_fwire_1) 
                                             | ((IData)(scalerv_core__DOT___133533_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034221_)));
    vlSelfRef.scalerv_core__DOT___133537_ = (((IData)(scalerv_core__DOT___133533_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___133534_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___133536_));
    vlSelfRef.scalerv_core__DOT___133340_ = ((IData)(vlSelfRef.scalerv_core__DOT___043726_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___133296_) 
                                                 & (IData)(scalerv_core__DOT___133336_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___133338_)));
    vlSelfRef.scalerv_core__DOT___133388_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027462_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___027464_) 
                                                        & (IData)(scalerv_core__DOT___133336_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___027463_)))));
    vlSelfRef.scalerv_core__DOT___133384_ = (((IData)(vlSelfRef.scalerv_core__DOT___046628_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___027463_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___133382_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027462_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046627_));
    vlSelfRef.scalerv_core__DOT___133920_ = ((IData)(vlSelfRef.scalerv_core__DOT___379935___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379934___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133918_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034481_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037052_)));
    vlSelfRef.scalerv_core__DOT___134315_ = ((IData)(vlSelfRef.scalerv_core__DOT___380412___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380411___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134313_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045513_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045753_)));
    vlSelfRef.scalerv_core__DOT___134116_ = ((IData)(vlSelfRef.scalerv_core__DOT___380172___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380171___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134114_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046486_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029185_)));
    vlSelfRef.scalerv_core__DOT___134167_ = (((IData)(vlSelfRef.scalerv_core__DOT___048177_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380172___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134165_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029185_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048176_));
    vlSelfRef.scalerv_core__DOT___133139_ = ((IData)(vlSelfRef.scalerv_core__DOT___378991___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378990___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133137_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033936_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042917_)));
    vlSelfRef.scalerv_core__DOT___132992_ = (((IData)(vlSelfRef.scalerv_core__DOT___037332_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___037522_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132990_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___037521_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037331_));
    vlSelfRef.scalerv_core__DOT___133000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___041993_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___132949_))));
    vlSelfRef.scalerv_core__DOT___132951_ = (((IData)(vlSelfRef.scalerv_core__DOT___037521_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___378721___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037522_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041993_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037439_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___037521_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___132949_)))));
    vlSelfRef.scalerv_core__DOT___132809_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040926_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___132757_))));
    vlSelfRef.scalerv_core__DOT___132759_ = ((IData)(vlSelfRef.scalerv_core__DOT___046901_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___378488___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___046902_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___040926_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___047866_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___132757_)))));
    vlSelfRef.scalerv_core__DOT___132620_ = (((IData)(vlSelfRef.scalerv_core__DOT___040163_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___378353___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132605_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040168_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040162_));
    vlSelfRef.scalerv_core__DOT___132607_ = ((IData)(vlSelfRef.scalerv_core__DOT___378255___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___132562_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132605_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___378336___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040223_)));
    vlSelfRef.scalerv_core__DOT___132623_ = ((IData)(vlSelfRef.scalerv_core__DOT___378353___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___132561_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040168_)));
    scalerv_core__DOT___132565_ = (((IData)(vlSelfRef.scalerv_core__DOT___132561_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___132562_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___132564_));
    vlSelfRef.scalerv_core__DOT___348849___DOT__int_fwire_3 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034989_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107920_))));
    vlSelfRef.scalerv_core__DOT___134564_ = (((IData)(vlSelfRef.scalerv_core__DOT___044718_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___380652___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134562_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039403_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044717_));
    vlSelfRef.scalerv_core__DOT___133589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028986_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___133537_))));
    vlSelfRef.scalerv_core__DOT___133539_ = (((IData)(vlSelfRef.scalerv_core__DOT___044952_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___032870_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___032871_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___044953_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032870_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044952_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___028986_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___133537_)))));
    vlSelfRef.scalerv_core__DOT___132609_ = (((IData)(vlSelfRef.scalerv_core__DOT___044387_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___037904_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___132607_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___037903_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044386_));
    vlSelfRef.scalerv_core__DOT___132616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040273_)) 
                                                   | (~ (IData)(scalerv_core__DOT___132565_))));
    vlSelfRef.scalerv_core__DOT___132567_ = ((IData)(vlSelfRef.scalerv_core__DOT___037903_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___378255___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037904_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___040273_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___040223_) 
                                                      & (IData)(scalerv_core__DOT___132565_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__16(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__16\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001158_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net42) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061756_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__17(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__17\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net538) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049650_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__18(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__18\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013509_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net963) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049266_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__19(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__19\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013132_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net502) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049682_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__20(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__20\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net608) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049586_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__21(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__21\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1070) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049170_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__22(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__22\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013190_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net573) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049618_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__23(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__23\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013538_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1000) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049234_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__24(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__24\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1177) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049074_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__25(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__25\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1141) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049106_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__26(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__26\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001171_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net29) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___248824___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___248824___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__27(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__27\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001170_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net79) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___248826___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___248826___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__28(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__28\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1106) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049138_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__29(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__29\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001101_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2358) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061814_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__30(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__30\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net28) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349840___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349840___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__31(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__31\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net78) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375788___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375788___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__32(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__32\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011086_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3153) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__33(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__33\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3161) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___129982_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___373988___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__34(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__34\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011078_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3144) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___130011_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374033___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__35(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__35\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net76) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375796___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375796___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__36(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__36\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net26) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349846___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349846___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__37(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__37\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net122) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049030_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__38(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__38\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3158) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373999___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373991___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129991_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___373991___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__39(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__39\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3159) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373995___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373991___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129989_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___373991___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__40(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__40\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011093_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3160) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373992___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373991___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129986_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___373991___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__41(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__41\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net127) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049025_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__42(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__42\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3167) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373966___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___250409___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129967_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__43(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__43\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3168) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373963___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___250409___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129960_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__44(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__44\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3169) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___250410___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___250409___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130003_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__45(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__45\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3171) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374104___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___129989_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___130048_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___374103___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__46(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__46\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net75) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375798___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375798___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__47(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__47\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013791_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net25) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349848___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349848___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__48(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__48\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011098_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3166) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373971___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___250409___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129971_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__49(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__49\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011097_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3165) 
                                                      & (~ 
                                                         ((~ 
                                                           (((IData)(vlSelfRef.scalerv_core__DOT___129974_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129979_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___129982_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___373983___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__50(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__50\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net190) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061758_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__51(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__51\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3147) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374028___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___129974_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___130011_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___374027___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__52(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__52\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011062_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3173) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374099___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130048_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130064_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__53(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__53\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net24) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349850___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349850___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__54(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__54\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net74) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375800___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375800___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__55(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__55\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3129) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374122___DOT__int_fwire_1) 
                                                          | ((~ 
                                                              ((IData)(vlSelfRef.scalerv_core__DOT___116225_) 
                                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_989))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130080_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__56(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__56\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net395) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049778_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__57(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__57\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3163) 
                                                      & (~ 
                                                         ((~ 
                                                           (((IData)(vlSelfRef.scalerv_core__DOT___116225_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129979_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___129982_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___373987___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__58(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__58\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011063_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3174) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_988) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___116225_) 
                                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_987)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___374077___DOT__int_fwire_1) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___374094___DOT__int_fwire_0))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374096___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__59(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__59\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011079_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3145) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374032___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116225_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___130011_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___374027___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__60(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__60\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net23) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349851___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349851___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__61(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__61\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net73) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375802___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375802___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__62(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__62\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net22) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349853___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349853___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__63(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__63\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net72) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375804___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375804___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__64(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__64\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net21) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349855___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349855___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__65(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__65\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net71) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375806___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375806___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__66(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__66\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011096_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3164) 
                                                      & (~ 
                                                         ((~ 
                                                           (((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129979_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___129982_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___373985___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__67(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__67\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net20) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349857___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349857___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__68(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__68\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011080_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3146) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374030___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___130011_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___374027___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__69(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__69\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net70) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375808___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375808___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__70(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__70\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net467) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049714_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__71(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__71\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011090_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3157) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374002___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116226_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___129981_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___250409___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__72(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__72\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net19) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349859___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349859___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__73(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__73\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net121) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049031_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__74(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__74\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net69) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375810___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375810___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__75(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__75\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3162) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374110___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116226_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___130069_))) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130048_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__76(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__76\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net18) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349861___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349861___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__77(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__77\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1035) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049202_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__78(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__78\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net68) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375812___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375812___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__79(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__79\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net17) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349862___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349862___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__80(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__80\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net67) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375814___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375814___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__81(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__81\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net15) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349864___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349864___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__82(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__82\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3151) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374113___DOT__int_fwire_1) 
                                                          | ((~ 
                                                              ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___129974_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___130048_)))) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.scalerv_core__DOT___374083___DOT__int_fwire_0) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___130069_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__83(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__83\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012752_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1242) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110891_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___047991_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047991_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110891_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110893_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__84(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__84\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net325) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352672___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28310)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__85(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__85\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1210) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110762_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___043459_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043459_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110762_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110764_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__86(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__86\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1209) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110766_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___040820_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040820_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110766_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110770_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__87(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__87\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net65) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375816___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375816___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__88(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__88\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012751_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1241) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110895_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___045721_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045721_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110895_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110897_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__89(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__89\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net14) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349866___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349866___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__90(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__90\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013248_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net645) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049554_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__91(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__91\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1237) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110855_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___039672_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039672_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110855_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110905_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__92(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__92\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net13) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349867___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349867___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__93(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__93\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net64) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375818___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375818___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__94(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__94\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1240) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110889_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___029126_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029126_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110889_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110899_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__95(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__95\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1208) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110760_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___032664_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032664_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110760_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110773_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__96(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__96\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001156_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1213) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___174195_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___174200_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174195_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___174200_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174202_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__97(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__97\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001155_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1245) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___174211_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___174216_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174211_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___174216_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174218_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__98(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__98\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net63) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375819___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375819___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__99(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__99\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net62) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375820___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375820___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1238) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110887_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___035967_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035967_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110887_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110903_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1206) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110758_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___030150_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030150_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110758_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110777_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012744_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1234) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110883_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___031923_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031923_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110883_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110912_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net12) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048970_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013074_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net431) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___049746_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010991_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net61) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375822___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375822___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net11) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349871___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349871___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010990_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net60) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375823___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375823___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012753_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1244) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___039668_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___110862_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039668_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___110862_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110865_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1212) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___043437_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___110733_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043437_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___110733_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110736_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013777_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net10) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349873___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349873___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010989_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net59) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375825___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375825___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net928) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351711___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___110219_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net9) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349875___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349875___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1223) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___110873_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___035726_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035726_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___110873_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110934_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net58) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375827___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375827___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net8) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349877___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349877___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net57) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375828___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375828___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net7) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349880___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349880___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net56) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375830___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375830___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net6) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349883___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349883___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net86) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375832___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375832___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net36) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349885___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349885___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010984_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net85) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375833___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375833___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001046_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net153) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3602)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net822) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351844___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28308)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013422_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net858) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351801___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___109545_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013771_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net35) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349887___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349887___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010983_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net84) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375835___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375835___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net34) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349889___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349889___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010982_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net83) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375837___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375837___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013769_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net33) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349891___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349891___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2989) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244734___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170742_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2990) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244727___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170736_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2991) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244720___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170730_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2992) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244713___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170724_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001751_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2993) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244706___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170718_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001752_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2994) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244699___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170712_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001753_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2995) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244691___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170705_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2996) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244684___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170690_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170699_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001451_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2830) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247562___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173126_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001454_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2863) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247558___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173108_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001455_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2875) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247556___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173102_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001457_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2897) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247553___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173089_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001458_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2908) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247551___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173082_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010981_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net82) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375839___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375839___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001452_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2841) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247560___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173120_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001453_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2852) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247559___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173114_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001456_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2886) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247554___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130069_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173096_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net32) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349892___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349892___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3033) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244333___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170381_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3034) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244327___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170376_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3035) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244322___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170372_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3036) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244316___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170367_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001791_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3037) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244311___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170363_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3038) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244305___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170358_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3039) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244299___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170353_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001794_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3040) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244291___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___170333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170346_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013016_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net360) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352630___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___110219_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013451_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net893) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351757___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28310)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net81) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375840___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375840___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3024) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244387___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170427_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3025) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244381___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170422_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3026) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244375___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170417_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3027) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244369___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170412_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3028) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244363___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170407_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3029) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244357___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170402_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3031) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244351___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170397_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3032) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244343___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170390_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3080) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247509___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173077_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3081) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247508___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173066_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3082) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247507___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173056_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3083) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247506___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173044_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3085) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247504___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173032_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001496_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3086) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247503___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173021_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001497_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3087) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247502___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173008_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3088) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247501___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___172995_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013767_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net31) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048982_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001467_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3008) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247538___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173196_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3041) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247533___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173179_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3052) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247532___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173174_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001473_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3060) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247529___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173163_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001474_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3061) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247528___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173158_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2998) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244673___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170689_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2999) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244665___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170682_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3000) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244656___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170674_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001758_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3001) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244646___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170665_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001759_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3002) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244633___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170653_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001760_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3003) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244625___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170646_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3004) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244616___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170638_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001762_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3005) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244608___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170631_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001771_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3015) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244521___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170553_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3016) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244514___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170547_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3017) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244507___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170541_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3018) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244500___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170535_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3020) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244493___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170529_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3021) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244486___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170523_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001777_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3022) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244477___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170515_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3023) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244459___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170497_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170498_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001475_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3063) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247527___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173153_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001476_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3064) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247526___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173150_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3065) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247525___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173147_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3066) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247524___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173144_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3067) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247523___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173141_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3068) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247522___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173138_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3069) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247521___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173135_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001482_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3070) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247520___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173132_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3071) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247519___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173128_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3072) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247518___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173122_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001485_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3074) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247516___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173116_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001486_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3075) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247515___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173110_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3076) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247514___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173104_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001488_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3077) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247513___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173098_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001489_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3078) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247511___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173091_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001490_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3079) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247510___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130064_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173084_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3006) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244596___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170620_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001764_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3007) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244586___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170611_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001765_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3009) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244578___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170604_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001766_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3010) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244569___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170596_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001767_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3011) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244560___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170588_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3012) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244549___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170578_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001769_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3013) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244541___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170571_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3014) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244532___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170563_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2864) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247578___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130080_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173060_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001437_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2975) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247577___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130080_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173050_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3084) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247574___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130080_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173015_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013766_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net30) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349895___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349895___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net80) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375841___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375841___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013765_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net27) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048984_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010978_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net77) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375843___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___375843___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001507_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3098) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172890_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247478___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173073_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001508_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3099) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172879_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247476___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173062_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001509_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3100) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172867_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247474___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173052_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3101) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172857_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247472___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173040_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001511_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3102) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172845_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247470___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173028_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3103) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172834_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247468___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173017_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001513_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3104) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172823_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247466___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___173004_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001514_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3105) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172811_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___247464___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___172991_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___349900___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349900___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__instret_n__05b0__05d 
        = (1U & ((~ (IData)(vlSelfRef.rst_n)) | ((IData)(vlSelfRef.scalerv_core__DOT__net55) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___375847___DOT__int_fwire_1) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___375847___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net253) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352756___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28308)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3090) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172969_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_291) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___170690_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___173060_)))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___247496___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3091) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172957_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_291) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___170690_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___173050_)))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___247493___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001504_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3094) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___172924_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_291) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___170690_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___173015_)))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___247486___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2302) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111468_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___111477_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111330_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111330_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111477_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111484_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012958_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net289) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352715___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___109545_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2300) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111468_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___111349_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111489_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111349_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___111489_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111492_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___010977_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net66) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___375846___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___130654_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___130695_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2304) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111468_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___111306_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111473_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111306_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___111473_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111476_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014039_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net152) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3601)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011284_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2697) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 4U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116209_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011286_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2719) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 6U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116207_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2480) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 1U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116213_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011283_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2686) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 3U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116210_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011282_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2591) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 2U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116211_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011289_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2752) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116204_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011294_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2424) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xeU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116198_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011290_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2380) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xaU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116203_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011291_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2391) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xbU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116202_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011292_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2402) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xcU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116200_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2457) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x11U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116193_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011285_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2708) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 5U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116208_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2303) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111468_) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___111473_) 
                                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___111312_)) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111330_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___111477_)))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111481_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2305) 
                                                      & (~ 
                                                         (((((~ (IData)(vlSelfRef.scalerv_core__DOT___111333_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111465_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111465_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111458_))) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___111468_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111472_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011299_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2479) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x13U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116191_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2369) 
                                                      & (~ 
                                                         ((vlSelfRef.dmem_rdata[0U] 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116214_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2468) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x12U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116192_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011302_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2513) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x16U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116187_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011293_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2413) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xdU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116199_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011300_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2491) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x14U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116190_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2602) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1eU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116177_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011301_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2502) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x15U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116189_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2741) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 8U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116205_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011318_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2684) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 6U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116166_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011077_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3143) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___374036___DOT__int_fwire_1) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___374036___DOT____VdfgRegularize_h469bbfae_0_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011070_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3135) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___130027_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___130015_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130027_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011326_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2693) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xeU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116155_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011279_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2357) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360002___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___116235_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011074_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3139) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374045___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130022_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011082_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3148) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374022___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130007_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011083_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3149) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374020___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130006_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011084_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3150) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374018___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130005_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3152) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374016___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___130004_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011334_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2702) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x16U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116145_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011072_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3137) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374049___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___374049___DOT__int_fwire_2) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130024_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011073_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3138) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374047___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___374047___DOT__int_fwire_2) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130023_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011071_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3136) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374051___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___374051___DOT__int_fwire_2) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___116234_))) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011075_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3141) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374043___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___374043___DOT__int_fwire_2) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130021_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011076_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3142) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374041___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___374041___DOT__int_fwire_2) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___374013___DOT__int_fwire_0) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130020_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011068_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3133) 
                                                      & (~ 
                                                         ((~ 
                                                           (((IData)(vlSelfRef.scalerv_core__DOT___129960_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___130015_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___374064___DOT__int_fwire_0) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115547_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374065___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011307_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2568) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1bU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116180_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001053_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2348) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___250408___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___250408___DOT__int_fwire_2) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___250408___DOT____VdfgRegularize_he7099521_0_0)) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___250408___DOT____VdfgRegularize_he7099521_0_1)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3131) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___374077___DOT__int_fwire_1) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___129971_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___130015_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115547_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374078___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011305_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2546) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x19U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116183_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2657) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 3U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116170_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011126_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2346) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373721___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129750_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011323_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2690) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xbU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116159_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011313_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2635) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 1U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116173_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011127_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2347) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373697___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___373697___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011087_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3154) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___116232_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___129964_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374011___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011321_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2688) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116163_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2699) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x13U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116149_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011125_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2345) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373731___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129759_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011329_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2696) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x11U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116151_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014040_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net150) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3599)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011339_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2707) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1bU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116138_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011337_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2705) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x19U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116140_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2291) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353862___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___001180_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___013844_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___353861___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2557) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1aU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116182_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011124_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2344) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373739___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129766_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011089_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3156) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___129981_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129974_)))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374006___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011347_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2716) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 3U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116127_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2646) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 2U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116172_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2590) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1dU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116178_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2711) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1eU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116134_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2820) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246728___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172584_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2821) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246717___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172574_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2822) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246706___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172564_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2823) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246694___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172553_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2824) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246683___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172543_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2825) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246671___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172532_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001601_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2826) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246659___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172521_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2827) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246648___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172511_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001603_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2828) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246635___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172499_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2829) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246624___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172489_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2831) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246612___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172478_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2832) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246601___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172468_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001607_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2833) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246590___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172458_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2834) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246579___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172448_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2835) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246568___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172438_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2836) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246556___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172427_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2846) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246411___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172291_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2847) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246400___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172281_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2848) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246388___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172270_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2849) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246376___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172259_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2850) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246363___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172247_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001624_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2851) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246352___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172237_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2853) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246341___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172227_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001626_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2854) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246330___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___172217_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3089) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247499___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173259_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3092) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247491___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173254_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3093) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247489___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173253_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001506_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3097) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247481___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___173248_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2970) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244965___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170957_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001732_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2971) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244954___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170947_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2972) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244944___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170938_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2973) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244934___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170929_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001735_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2976) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244925___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170921_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2977) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244916___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170913_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001737_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2978) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244905___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170903_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001738_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2979) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244892___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170891_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2980) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244881___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170881_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001740_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2981) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244872___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170873_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001741_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2982) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244861___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170863_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2983) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244851___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170854_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001743_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2984) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244841___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170845_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001744_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2985) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244831___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170836_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001745_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2987) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244822___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170828_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2988) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244812___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___170819_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011322_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2689) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xaU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116160_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011088_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3155) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___129964_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___116226_) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129981_)))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374009___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011355_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2725) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xbU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116117_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011317_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2679) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 5U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116167_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001547_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2767) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247322___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173130_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2768) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247315___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173124_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001549_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2769) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247308___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173118_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2770) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247301___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173112_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2771) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247294___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173106_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2772) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247287___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173100_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001553_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2773) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247279___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173093_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2774) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247272___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173087_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3108) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247457___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173234_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001517_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3109) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247454___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173232_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3112) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247445___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173226_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011330_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2698) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x12U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116150_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2961) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245054___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___171038_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2962) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245043___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___171028_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2964) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245033___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___171019_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001726_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2965) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245023___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___171010_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001727_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2966) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245012___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___171000_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001728_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2967) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245001___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170990_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2968) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244988___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170978_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2969) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___244978___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___170969_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011325_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2692) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xdU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116156_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011338_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2706) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1aU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116139_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011122_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2342) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373762___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___129787_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011333_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2701) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x15U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116146_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011346_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2715) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 2U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116129_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011354_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2724) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xaU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116119_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011362_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2733) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x12U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116108_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011363_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2734) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x13U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116107_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011296_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2446) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x10U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116195_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011370_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2742) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1aU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116098_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011341_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2710) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1dU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116136_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011345_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2714) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 1U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116130_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011350_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2720) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 6U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116124_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011378_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2750) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 2U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116087_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011386_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2376) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xaU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116076_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011394_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2385) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x12U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116066_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011402_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2394) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1aU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116055_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011349_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2718) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 5U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116125_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2777) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247251___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___173066_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247250___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001557_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2778) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247240___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___173056_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247239___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2781) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247202___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___173021_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247201___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001564_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2785) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247146___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172969_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247145___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001565_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2787) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247134___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172957_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247133___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2790) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247097___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172924_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247096___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2791) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247084___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172912_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247083___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2793) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247060___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172890_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247059___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001572_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2794) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247048___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172879_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247047___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001573_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2795) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247035___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172867_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247034___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001574_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2796) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247024___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172857_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247023___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001575_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2798) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247012___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172845_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247011___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001576_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2799) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246999___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172834_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246998___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001577_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2800) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246987___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172823_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246986___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001578_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2801) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246974___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172811_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246973___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2802) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246961___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172799_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246960___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2805) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246924___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172765_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246923___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2806) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246911___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172753_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246910___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2809) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246885___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172728_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246884___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001586_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2810) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246870___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172715_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246869___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2811) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246811___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172657_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246810___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001588_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2812) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246801___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172648_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246800___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2813) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246790___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172638_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246789___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2814) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246780___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172629_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246779___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2815) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246770___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172619_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246769___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001592_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2816) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246759___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172610_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246758___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2817) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246748___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172600_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246747___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2818) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246738___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172591_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246737___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2865) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246231___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171387_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246230___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001636_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2866) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246221___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171377_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246220___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001637_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2867) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246210___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171367_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246209___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001638_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2868) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246200___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171357_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246199___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2869) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246190___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171346_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246189___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001640_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2870) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246179___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171336_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246178___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2871) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246168___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171324_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246167___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2872) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246158___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171314_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246157___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2882) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246013___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171133_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246012___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2883) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246003___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171122_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246002___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2884) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245993___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171111_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245992___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2885) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245983___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171099_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245982___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2887) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245973___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171088_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245972___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2888) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245963___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171076_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245962___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2889) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245952___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171065_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245951___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001658_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2890) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245942___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171051_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245941___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2917) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245629___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170742_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245628___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001684_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2918) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245618___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170736_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245617___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001685_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2920) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245607___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170730_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245606___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001686_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2921) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245597___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170724_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245596___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2922) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245585___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170718_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245584___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001688_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2923) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245574___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170712_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245573___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2924) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245562___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170705_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245561___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2925) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245551___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___170699_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245550___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2758) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247355___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173153_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247354___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001540_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2759) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247351___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173150_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247350___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001541_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2760) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247347___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173147_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247346___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001542_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2761) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247343___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173144_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247342___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2762) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247339___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173141_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247338___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2763) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247335___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173138_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247334___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001545_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2765) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247331___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173135_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247330___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001546_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2766) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247327___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___173132_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247326___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001627_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2855) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246315___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172201_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246314___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001628_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2856) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246305___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172192_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246304___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001629_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2857) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246294___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172181_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246293___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2858) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246283___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172172_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246282___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2859) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246273___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172163_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246272___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001632_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2860) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246263___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172154_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246262___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001633_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2861) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246252___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172144_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246251___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2862) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246242___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172135_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246241___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001643_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2873) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246145___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172045_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246144___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001644_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2874) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246133___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172036_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246132___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001645_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2876) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246123___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172027_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246122___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2877) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246112___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172017_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246111___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001647_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2878) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246101___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172007_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246100___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2879) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246091___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171998_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246090___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001649_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2880) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246080___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171987_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246079___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2881) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246068___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171977_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246067___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2891) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245929___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171035_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245928___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2892) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245918___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171025_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245917___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2893) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245908___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171016_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245907___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2894) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245898___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171007_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245897___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2895) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245888___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170997_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245887___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001664_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2896) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245878___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170985_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245877___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2898) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245868___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170975_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245867___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2899) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245858___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170965_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245857___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2754) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247380___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172541_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247379___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2756) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247367___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172519_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247366___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001538_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2757) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247361___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172509_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247360___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001531_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3124) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247406___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172582_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247405___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001534_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3127) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247386___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___172551_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247385___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001563_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2784) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247158___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172980_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247157___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2788) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247121___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172946_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247120___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2789) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247109___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172935_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247108___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2792) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247072___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172901_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___247071___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001667_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2900) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245844___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170956_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245843___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2901) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245833___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170946_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245832___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001669_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2902) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245822___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170937_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245821___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001670_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2903) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245811___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170928_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245810___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2904) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245801___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170920_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245800___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2905) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245791___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170911_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245790___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001673_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2906) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245781___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170902_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245780___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2907) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245771___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170890_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245770___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2909) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245758___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170880_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245757___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001676_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2910) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245748___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170871_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245747___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001677_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2911) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245736___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170862_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245735___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2912) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245726___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170853_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245725___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001679_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2913) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245714___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170844_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245713___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2914) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245703___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170835_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245702___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001681_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2915) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245693___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170827_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245692___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2916) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245683___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170813_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245682___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2926) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245536___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170689_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245535___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2927) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245524___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170682_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245523___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2928) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245511___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170674_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245510___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2929) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245499___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170665_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245498___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2931) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245484___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170653_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245483___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2932) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245472___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170646_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245471___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001697_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2933) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245458___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170638_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245457___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001698_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2934) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245445___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170631_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245444___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001699_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2935) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245429___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171387_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245428___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2936) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245418___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171377_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245417___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2937) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245407___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171367_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245406___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2938) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245396___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171357_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245395___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2939) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245385___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171346_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245384___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001704_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2940) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245373___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171336_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245372___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2942) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245360___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171324_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245359___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2943) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245349___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___171314_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245348___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2944) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245331___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170553_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245330___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2945) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245316___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170547_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245315___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001709_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2946) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245302___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170541_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245301___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2947) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245289___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170535_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245288___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2948) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245275___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170529_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245274___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2949) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245262___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170523_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245261___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2950) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245248___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170515_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245247___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2951) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___245235___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___170497_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___245234___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2803) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246949___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172788_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246948___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001581_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2804) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246937___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172776_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246936___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001584_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2807) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246899___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172742_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246898___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001611_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2837) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246542___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172411_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246541___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2838) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246531___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172402_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246530___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2839) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246521___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172393_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246520___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2840) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246510___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172383_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246509___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2842) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246499___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172373_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246498___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2843) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246489___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172364_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246488___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2844) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246479___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172354_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246478___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2845) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___246468___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___172345_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___246467___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011358_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2728) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xeU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116113_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011371_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2743) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1bU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116097_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2723) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116120_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2535) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x18U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116185_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2579) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1cU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116179_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011361_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2732) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x11U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116110_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011312_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2624) 
                                                      & (~ 
                                                         ((vlSelfRef.dmem_rdata[1U] 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116174_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011369_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2740) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x19U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116099_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011320_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2687) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 8U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116164_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011357_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2727) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xdU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116114_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2749) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 1U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116088_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011328_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2695) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x10U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116152_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011385_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2375) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116077_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011336_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2704) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x18U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116142_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2384) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x11U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116067_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2751) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 3U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116086_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011366_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2737) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x16U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116103_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011401_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2393) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x19U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116057_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2377) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xbU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116074_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011316_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2668) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 4U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116169_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011344_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2713) 
                                                      & (~ 
                                                         ((vlSelfRef.dmem_rdata[2U] 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116132_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001148_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2308) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___248937___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___248936___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2746) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1eU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116093_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011324_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2691) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xcU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116158_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2386) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x13U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116064_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011352_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2722) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 8U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116121_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2671) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359365___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x14U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011382_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2372) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 6U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116082_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011519_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2666) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359378___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x10U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2667) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359375___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x11U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011521_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2669) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359372___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x12U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011360_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2731) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x10U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116111_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011332_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2700) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x14U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116147_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2662) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359392___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xcU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011525_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2673) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359359___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x16U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011403_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2395) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1bU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116054_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2659) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359402___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 9U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011513_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2660) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359398___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xaU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011517_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2664) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359384___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xeU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2683) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___249193___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1fU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011507_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2653) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359417___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 4U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011340_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2709) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1cU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116137_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2651) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359425___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 2U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011368_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2739) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x18U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116100_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011509_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2655) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359411___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 6U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011497_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2642) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359450___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1aU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2644) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359444___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1cU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011511_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2658) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359405___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 8U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011376_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2748) 
                                                      & (~ 
                                                         ((vlSelfRef.dmem_rdata[3U] 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116090_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2647) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359438___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1eU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011348_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2717) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 4U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116126_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011504_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2650) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359428___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 1U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011356_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2726) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xcU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116116_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2674) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359355___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x17U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011364_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2735) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x14U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116106_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2649) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359431___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & (vlSelfRef.dmem_rdata[3U] 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2640) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359458___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x18U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2744) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1cU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116095_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__603(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__603\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011518_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2665) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359381___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xfU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__604(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__604\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2736) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x15U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116104_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__605(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__605\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011380_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2370) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 4U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116085_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__606(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__606\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011522_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2670) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359369___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x13U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__607(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__607\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011496_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2641) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359454___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x19U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__608(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__608\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011524_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2672) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359362___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x15U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__609(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__609\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2656) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359408___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 7U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__610(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__610\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011390_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2381) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xeU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116071_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__611(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__611\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2648) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359435___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1fU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__612(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__612\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011427_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2564) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359615___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x14U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__613(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__613\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net124) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___350074___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106641_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___108852_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__614(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__614\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011419_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2555) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359641___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xcU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__615(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__615\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net125) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___350069___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___350069___DOT__int_fwire_2) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106641_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___108847_))) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106641_)) 
                                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___108848_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__616(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__616\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2547) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359666___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 4U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__617(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__617\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011423_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2560) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359627___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x10U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__618(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__618\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011373_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2745) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1dU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116094_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__619(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__619\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011425_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2562) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359621___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x12U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__620(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__620\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2551) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359654___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 8U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__621(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__621\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011417_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2553) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359648___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xaU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__622(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__622\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011429_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2566) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359608___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x16U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__623(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__623\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011407_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2542) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359678___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & (vlSelfRef.dmem_rdata[0U] 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__624(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__624\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011381_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2371) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 5U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116084_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__625(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__625\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2544) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359672___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 2U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__626(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__626\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011421_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2558) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359634___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xeU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__627(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__627\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011514_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2661) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359395___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xbU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__628(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__628\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2527) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358976___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x12U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__629(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__629\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011640_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2518) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359003___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xaU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__630(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__630\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011389_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2379) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xdU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116072_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__631(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__631\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2663) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359388___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xdU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__632(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__632\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2499) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359059___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x19U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__633(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__633\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011413_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2549) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359660___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 6U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__634(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__634\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011632_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2509) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359030___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 2U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__635(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__635\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011624_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2500) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359055___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1aU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__636(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__636\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014041_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net149) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3598)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__637(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__637\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011508_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2654) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359414___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 5U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__638(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__638\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011397_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2388) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x15U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116061_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__639(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__639\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011398_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2389) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x16U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116060_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__640(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__640\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2645) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359441___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1dU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__641(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__641\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011384_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2374) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 8U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116080_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__642(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__642\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2508) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359033___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 1U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__643(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__643\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011424_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2561) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359624___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x11U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__644(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__644\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011416_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2552) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359651___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 9U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__645(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__645\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011506_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2652) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359421___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 3U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__646(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__646\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2525) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358982___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x10U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__647(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__647\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011408_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2543) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359675___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 1U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__648(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__648\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011633_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2510) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359026___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 3U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__649(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__649\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011647_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2526) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358979___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x11U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__650(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__650\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2501) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359051___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1bU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__651(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__651\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2517) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359006___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 9U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__652(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__652\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011388_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2378) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xcU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116073_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__653(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__653\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2420) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359286___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x12U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__654(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__654\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2519) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359000___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xbU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__655(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__655\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2398) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1eU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116049_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__656(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__656\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011405_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2397) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1dU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116050_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__657(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__657\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2643) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359447___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1bU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__658(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__658\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2755) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173171_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173168_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172530_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173171_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__659(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__659\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001555_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2776) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173080_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173077_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172289_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173080_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__660(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__660\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001558_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2779) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173047_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173044_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172257_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173047_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__661(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__661\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2780) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173035_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173032_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172245_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__662(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__662\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001561_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2782) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173011_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173008_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172225_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173011_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__663(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__663\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001562_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2783) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___172999_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___172995_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172215_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___172999_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__664(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__664\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001532_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3125) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173193_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173190_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172572_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173193_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__665(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__665\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3126) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___115538_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___173187_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___173184_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___172562_)))) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___173187_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__666(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__666\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011428_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2565) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359611___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x15U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__667(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__667\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net218) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352798___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___066094_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__668(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__668\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011420_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2556) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359638___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xdU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__669(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__669\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net751) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351927___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___210533_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__670(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__670\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012842_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net787) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352882___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___074843_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__671(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__671\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001468_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3019) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___173190_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247537___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__672(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__672\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001469_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3030) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___173184_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247535___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__673(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__673\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3059) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___173168_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247531___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__674(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__674\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2325) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dmem_we) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___172984_))))))));
    vlSelfRef.dmem_we = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___001099_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__675(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__675\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011412_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2548) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359663___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 5U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__676(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__676\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2529) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358970___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x14U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__677(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__677\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012726_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1246) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___039815_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___018517_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018517_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___039815_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110950_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__678(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__678\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1214) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___110702_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042212_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___025002_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025002_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042212_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110830_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__679(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__679\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011643_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2521) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358993___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xdU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__680(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__680\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2512) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359018___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 5U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__681(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__681\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011627_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2504) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359045___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1dU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__682(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__682\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3115) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172657_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173075_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173220_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__683(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__683\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001524_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3116) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172648_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173064_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173218_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__684(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__684\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001525_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3118) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172638_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173054_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173216_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__685(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__685\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3119) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172629_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173042_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173214_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__686(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__686\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3120) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172619_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173030_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173212_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__687(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__687\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001528_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3121) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172610_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173019_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173210_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__688(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__688\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3122) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172600_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173006_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173208_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__689(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__689\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3123) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172591_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___172993_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173204_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__690(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__690\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3107) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172799_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173126_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173236_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__691(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__691\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001518_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3110) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172765_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173108_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173230_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__692(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__692\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001519_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3111) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172753_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173102_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173228_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__693(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__693\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001521_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3113) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172728_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173089_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173224_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__694(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__694\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001522_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3114) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___172715_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___173082_)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___173222_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__695(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__695\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net715) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351966___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___074843_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__696(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__696\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2531) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358964___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x16U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__697(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__697\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011649_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2528) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358973___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x13U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__698(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__698\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2411) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359305___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xaU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__699(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__699\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2403) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359322___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 2U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__700(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__700\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012813_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net432) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352925___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28325)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__701(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__701\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011638_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2516) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359009___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 8U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__702(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__702\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2383) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x10U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116068_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__703(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__703\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2530) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358967___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x15U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__704(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__704\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1142) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352841___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110624_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___210533_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__705(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__705\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011426_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2563) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359618___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x13U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__706(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__706\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013277_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net680) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352008___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28325)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__707(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__707\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011418_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2554) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359644___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xbU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__708(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__708\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014042_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net148) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3597)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__709(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__709\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2392) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x18U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116058_))))));
}
