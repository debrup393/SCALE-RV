// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__13(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__13\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___116405_;
    scalerv_core__DOT___116405_ = 0;
    CData/*0:0*/ scalerv_core__DOT___134877_;
    scalerv_core__DOT___134877_ = 0;
    CData/*0:0*/ scalerv_core__DOT___134929_;
    scalerv_core__DOT___134929_ = 0;
    CData/*0:0*/ scalerv_core__DOT___135090_;
    scalerv_core__DOT___135090_ = 0;
    CData/*0:0*/ scalerv_core__DOT___135293_;
    scalerv_core__DOT___135293_ = 0;
    CData/*0:0*/ scalerv_core__DOT___135496_;
    scalerv_core__DOT___135496_ = 0;
    CData/*0:0*/ scalerv_core__DOT___135546_;
    scalerv_core__DOT___135546_ = 0;
    CData/*0:0*/ scalerv_core__DOT___201099_;
    scalerv_core__DOT___201099_ = 0;
    CData/*0:0*/ scalerv_core__DOT___349784___DOT__int_fwire_0;
    scalerv_core__DOT___349784___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___360311___DOT__int_fwire_0;
    scalerv_core__DOT___360311___DOT__int_fwire_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___098591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098550_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001082_)));
    vlSelfRef.scalerv_core__DOT___336774___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098550_));
    vlSelfRef.scalerv_core__DOT___098592_ = ((IData)(vlSelfRef.scalerv_core__DOT___098602_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098506_)));
    vlSelfRef.scalerv_core__DOT___098596_ = ((IData)(vlSelfRef.scalerv_core__DOT___098602_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098505_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b334__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098601_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098602_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098601_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098602_)))));
    vlSelfRef.scalerv_core__DOT___098585_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098508_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098520_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001082_));
    vlSelfRef.scalerv_core__DOT___336771___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098508_));
    vlSelfRef.scalerv_core__DOT___135290_ = ((IData)(vlSelfRef.scalerv_core__DOT___381595___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381594___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135288_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028803_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028848_)));
    vlSelfRef.scalerv_core__DOT___135337_ = ((IData)(vlSelfRef.scalerv_core__DOT___381594___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381593___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135335_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043624_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028803_)));
    vlSelfRef.scalerv_core__DOT___134874_ = ((IData)(vlSelfRef.scalerv_core__DOT___381094___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381093___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134872_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036889_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036499_)));
    vlSelfRef.scalerv_core__DOT___134923_ = ((IData)(vlSelfRef.scalerv_core__DOT___381093___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381092___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134921_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040949_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036889_)));
    vlSelfRef.scalerv_core__DOT___135493_ = ((IData)(vlSelfRef.scalerv_core__DOT___381840___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381839___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135491_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033661_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033659_)));
    vlSelfRef.scalerv_core__DOT___135540_ = ((IData)(vlSelfRef.scalerv_core__DOT___381839___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381838___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135538_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033663_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033661_)));
    vlSelfRef.scalerv_core__DOT___135087_ = ((IData)(vlSelfRef.scalerv_core__DOT___381350___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381349___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135085_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041236_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048005_)));
    vlSelfRef.scalerv_core__DOT___135135_ = ((IData)(vlSelfRef.scalerv_core__DOT___381349___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381348___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135133_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028157_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041236_)));
    vlSelfRef.scalerv_core__DOT___116399_ = ((IData)(vlSelfRef.scalerv_core__DOT___360302___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___360244___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___116397_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033627_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033830_)));
    vlSelfRef.scalerv_core__DOT___116578_ = ((IData)(vlSelfRef.scalerv_core__DOT___360244___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___360243___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___116451_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033637_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033627_)));
    vlSelfRef.scalerv_core__DOT___116453_ = (((IData)(vlSelfRef.scalerv_core__DOT___033638_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___116451_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116452_));
    vlSelfRef.scalerv_core__DOT___349780___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108638_));
    vlSelfRef.scalerv_core__DOT___130520_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___375527___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000612_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___130454_)))));
    vlSelfRef.scalerv_core__DOT___130456_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___041155_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000613_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047365_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___375527___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___201048_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000617_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___201043_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000617_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___201043_)))));
    vlSelfRef.scalerv_core__DOT___201046_ = (((IData)(vlSelfRef.scalerv_core__DOT___201043_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___000618_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___000617_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___201045_));
    vlSelfRef.scalerv_core__DOT___201049_ = (((IData)(vlSelfRef.scalerv_core__DOT___000616_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___200997_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___278982___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___201008_ = (((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___000618_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___047357_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___047177_)))) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___278982___DOT__int_fwire_0)) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___000618_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___000616_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___000617_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___200997_)))) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___000618_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___047357_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___278989___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___201071_ = (((IData)(vlSelfRef.scalerv_core__DOT___201061_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___201062_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___279053___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___201064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___201063_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201061_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___201062_)))));
    vlSelfRef.scalerv_core__DOT___108189_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b6__05d)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___042886_))) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___036290_) 
                                                 & (((IData)(vlSelfRef.scalerv_core__DOT___031774_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___108171_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___036291_))) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042888_)));
    vlSelfRef.scalerv_core__DOT___108166_ = (((IData)(vlSelfRef.scalerv_core__DOT___045664_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000532_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___032138_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___349216___DOT__int_fwire_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045663_));
    vlSelfRef.scalerv_core__DOT___108217_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000532_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032139_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000532_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032139_)))));
    vlSelfRef.scalerv_core__DOT___108184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032139_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000532_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000532_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032139_)));
    vlSelfRef.scalerv_core__DOT___108272_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108270_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108249_)));
    vlSelfRef.scalerv_core__DOT___108455_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___108454_))));
    vlSelfRef.scalerv_core__DOT___108283_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108259_));
    vlSelfRef.scalerv_core__DOT___349278___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108223_));
    vlSelfRef.scalerv_core__DOT___108411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___349456___DOT__int_fwire_0) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___108388_))));
    vlSelfRef.scalerv_core__DOT___349359___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108298_)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048))));
    vlSelfRef.scalerv_core__DOT___349383___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___349382___DOT__int_fwire_0) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___108279_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d));
    vlSelfRef.scalerv_core__DOT___108421_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___108420_))));
    vlSelfRef.scalerv_core__DOT___108364_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___349428___DOT__int_fwire_0) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___108341_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108362_)))));
    vlSelfRef.scalerv_core__DOT___349305___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___108223_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28048));
    vlSelfRef.scalerv_core__DOT___108377_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___042966_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net28071)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___349442___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___108503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___349456___DOT__int_fwire_0) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___108374_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___108388_))))));
    vlSelfRef.scalerv_core__DOT___108331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035313_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net28071)) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___349392___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108443_ = ((IData)(vlSelfRef.scalerv_core__DOT___349515___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108442_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108401_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028429_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net28071)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108400_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108319_ = ((IData)(vlSelfRef.scalerv_core__DOT___349380___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108318_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108432_ = ((IData)(vlSelfRef.scalerv_core__DOT___349503___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108431_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108355_ = ((IData)(vlSelfRef.scalerv_core__DOT___349419___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108354_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108389_ = ((IData)(vlSelfRef.scalerv_core__DOT___349456___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108388_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108343_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___349380___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___108318_))));
    vlSelfRef.scalerv_core__DOT___108353_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___349417___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___349416___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___108290_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net28048))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1254__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103616_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103617_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103616_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103617_)))));
    vlSelfRef.scalerv_core__DOT___103608_ = ((IData)(vlSelfRef.scalerv_core__DOT___342688___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103528_)));
    vlSelfRef.scalerv_core__DOT___103611_ = ((IData)(vlSelfRef.scalerv_core__DOT___342688___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103527_)));
    vlSelfRef.scalerv_core__DOT___103596_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103540_));
    vlSelfRef.scalerv_core__DOT___103570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103540_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103544_))));
    vlSelfRef.scalerv_core__DOT___103605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103599_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001092_)));
    vlSelfRef.scalerv_core__DOT___342674___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103599_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1253__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103516_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103618_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103516_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103618_)))));
    vlSelfRef.scalerv_core__DOT___103607_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103606_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103559_)));
    vlSelfRef.scalerv_core__DOT___103610_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___103525_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___103527_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___103559_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1255__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103559_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___103526_))))) 
           | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___010941_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___103479_) 
                   & ((IData)(vlSelfRef.scalerv_core__DOT___001092_) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103464_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___103559_)))))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103526_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103464_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___010942_)));
    vlSelfRef.scalerv_core__DOT___103560_ = ((IData)(vlSelfRef.scalerv_core__DOT___103529_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103559_));
    vlSelfRef.scalerv_core__DOT___101622_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___101540_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___101554_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___101620_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001152_)));
    vlSelfRef.scalerv_core__DOT___101629_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101620_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001152_)));
    vlSelfRef.scalerv_core__DOT___101631_ = ((IData)(vlSelfRef.scalerv_core__DOT___340343___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101547_)));
    vlSelfRef.scalerv_core__DOT___101634_ = ((IData)(vlSelfRef.scalerv_core__DOT___340343___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101546_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b902__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101552_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101627_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101552_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101627_)))));
    vlSelfRef.scalerv_core__DOT___101628_ = ((IData)(vlSelfRef.scalerv_core__DOT___001152_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101624_));
    vlSelfRef.scalerv_core__DOT___101625_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___101552_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___101553_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101624_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001152_));
    vlSelfRef.scalerv_core__DOT___101619_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101555_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___340346___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101556_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101505_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101555_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b899__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101630_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101542_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101542_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101630_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b897__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101633_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101544_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101544_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101633_)));
    vlSelfRef.scalerv_core__DOT___133152_ = ((IData)(vlSelfRef.scalerv_core__DOT___378957___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378956___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133150_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041595_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034772_)));
    vlSelfRef.scalerv_core__DOT___378961___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046873_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046872_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1214__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103384_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103385_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103384_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103385_)))));
    vlSelfRef.scalerv_core__DOT___103374_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103273_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103282_)));
    vlSelfRef.scalerv_core__DOT___103356_ = ((IData)(vlSelfRef.scalerv_core__DOT___103273_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103283_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103289_)));
    vlSelfRef.scalerv_core__DOT___103378_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103273_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT___103367_ = ((IData)(vlSelfRef.scalerv_core__DOT___103273_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103283_));
    vlSelfRef.scalerv_core__DOT___103291_ = ((IData)(vlSelfRef.scalerv_core__DOT___103273_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103283_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103290_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1215__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103379_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___103335_))))) 
           | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___103218_) 
                   & ((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103242_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___103379_)))))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103243_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103242_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___103312_ = ((IData)(vlSelfRef.scalerv_core__DOT___103244_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103379_));
    vlSelfRef.scalerv_core__DOT___133106_ = ((IData)(vlSelfRef.scalerv_core__DOT___378958___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378957___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133104_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034772_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___035046_)));
    vlSelfRef.scalerv_core__DOT___028397_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b812__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b852__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b812__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b852__05d)))));
    vlSelfRef.scalerv_core__DOT___028396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b812__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b852__05d))));
    vlSelfRef.scalerv_core__DOT___101399_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101286_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101401_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101398_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b864__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101398_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101414_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101398_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101414_)))));
    vlSelfRef.scalerv_core__DOT___377786___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028383_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028382_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b879__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101402_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___101285_) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___101360_) 
                    | (((IData)(vlSelfRef.scalerv_core__DOT___101273_) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___101251_))) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___101356_))))));
    vlSelfRef.scalerv_core__DOT___101403_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101402_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001151_)));
    vlSelfRef.scalerv_core__DOT___101392_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101286_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___101351_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___101353_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___101390_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101377_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b867__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101377_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101350_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101350_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101377_)));
    vlSelfRef.scalerv_core__DOT___101378_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101351_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101377_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b870__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101404_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101400_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101400_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101404_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b866__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101352_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101409_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101352_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101409_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b868__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101405_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101408_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101405_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101408_)))));
    vlSelfRef.scalerv_core__DOT___101361_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101355_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101360_))));
    vlSelfRef.scalerv_core__DOT___101382_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101355_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101359_)));
    vlSelfRef.scalerv_core__DOT___101387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101355_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101357_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b862__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101419_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101341_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101341_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101419_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b860__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101421_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101344_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101344_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101421_)));
    vlSelfRef.scalerv_core__DOT___102684_ = ((IData)(vlSelfRef.scalerv_core__DOT___102627_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102649_));
    vlSelfRef.scalerv_core__DOT___102650_ = ((IData)(vlSelfRef.scalerv_core__DOT___102627_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102642_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102649_)));
    vlSelfRef.scalerv_core__DOT___102628_ = ((IData)(vlSelfRef.scalerv_core__DOT___102612_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102627_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1097__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102607_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102707_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102607_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102707_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1095__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102609_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102709_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102609_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102709_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1099__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102702_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102620_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102620_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102702_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1105__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102693_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102614_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102614_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102693_)));
    vlSelfRef.scalerv_core__DOT___102696_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102624_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341619___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___102699_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102623_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341619___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1098__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102704_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102606_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102606_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102704_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1096__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102708_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102608_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102608_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102708_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1100__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102621_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102701_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102621_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102701_)))));
    vlSelfRef.scalerv_core__DOT___102698_ = ((IData)(vlSelfRef.scalerv_core__DOT___341616___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102697_)));
    vlSelfRef.scalerv_core__DOT___102694_ = ((IData)(vlSelfRef.scalerv_core__DOT___341616___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102625_)));
    vlSelfRef.scalerv_core__DOT___100896_ = ((IData)(vlSelfRef.scalerv_core__DOT___100872_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100996_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b775__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100893_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101005_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100893_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101005_)))));
    vlSelfRef.scalerv_core__DOT___101000_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100999_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339614___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100997_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100996_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339614___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101003_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101002_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339614___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101001_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100894_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339611___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100998_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100895_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339611___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101004_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100893_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339611___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___040511_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b653__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b693__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b653__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b693__05d)))));
    vlSelfRef.scalerv_core__DOT___040510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b653__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b693__05d))));
    vlSelfRef.scalerv_core__DOT___100562_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100468_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100453_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___100557_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100469_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100453_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___100566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100467_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100453_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___100572_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100453_))));
    vlSelfRef.scalerv_core__DOT___100560_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100558_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100503_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___100564_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___100462_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___100467_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100503_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___339117___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100503_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001143_))));
    vlSelfRef.scalerv_core__DOT___103072_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103035_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103071_));
    vlSelfRef.scalerv_core__DOT___378726___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045857_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045856_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1172__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103162_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103163_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103162_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103163_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1170__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103166_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103036_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103036_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103166_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1168__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103170_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103172_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103170_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103172_)))));
    vlSelfRef.scalerv_core__DOT___103150_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___103052_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___103055_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___103099_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1175__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103099_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___103054_))))) 
           | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___010951_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___103038_) 
                   & ((IData)(vlSelfRef.scalerv_core__DOT___001054_) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103053_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___103099_)))))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103054_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103053_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___010952_)));
    vlSelfRef.scalerv_core__DOT___103100_ = ((IData)(vlSelfRef.scalerv_core__DOT___103057_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103099_));
    vlSelfRef.scalerv_core__DOT___103157_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103046_));
    vlSelfRef.scalerv_core__DOT___103058_ = ((IData)(vlSelfRef.scalerv_core__DOT___103046_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103057_));
    vlSelfRef.scalerv_core__DOT___378262___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040686_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040685_));
    vlSelfRef.scalerv_core__DOT___040623_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b970__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1010__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b970__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1010__05d)))));
    vlSelfRef.scalerv_core__DOT___040622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b970__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1010__05d))));
    vlSelfRef.scalerv_core__DOT___102270_ = ((IData)(vlSelfRef.scalerv_core__DOT___341126___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102171_)));
    vlSelfRef.scalerv_core__DOT___102274_ = ((IData)(vlSelfRef.scalerv_core__DOT___341126___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102169_)));
    vlSelfRef.scalerv_core__DOT___341118___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102172_));
    vlSelfRef.scalerv_core__DOT___102181_ = ((IData)(vlSelfRef.scalerv_core__DOT___102172_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102180_));
    vlSelfRef.scalerv_core__DOT___378263___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043094_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043093_));
    vlSelfRef.scalerv_core__DOT___378261___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034612_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034611_));
    vlSelfRef.scalerv_core__DOT___040701_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b971__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1011__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b971__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1011__05d)))));
    vlSelfRef.scalerv_core__DOT___040700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b971__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1011__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1017__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102267_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102176_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102176_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102267_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1015__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102178_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102269_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102178_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102269_)))));
    vlSelfRef.scalerv_core__DOT___102259_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102257_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102219_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001089_));
    vlSelfRef.scalerv_core__DOT___102264_ = ((IData)(vlSelfRef.scalerv_core__DOT___001089_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102219_));
    vlSelfRef.scalerv_core__DOT___102262_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___102189_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___102190_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102219_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001089_));
    vlSelfRef.scalerv_core__DOT___102220_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___102184_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___102192_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102219_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001089_));
    vlSelfRef.scalerv_core__DOT___040999_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1053__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1093__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1053__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1093__05d)))));
    vlSelfRef.scalerv_core__DOT___040998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1053__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1093__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1054__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102491_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102492_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102491_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102492_)))));
    vlSelfRef.scalerv_core__DOT___102483_ = ((IData)(vlSelfRef.scalerv_core__DOT___341373___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102399_)));
    vlSelfRef.scalerv_core__DOT___102486_ = ((IData)(vlSelfRef.scalerv_core__DOT___341373___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102398_)));
    vlSelfRef.scalerv_core__DOT___102478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102401_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001091_)));
    vlSelfRef.scalerv_core__DOT___341356___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102401_));
    vlSelfRef.scalerv_core__DOT___102409_ = ((IData)(vlSelfRef.scalerv_core__DOT___102401_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102402_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102408_)));
    vlSelfRef.scalerv_core__DOT___102482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102479_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102481_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001091_));
    vlSelfRef.scalerv_core__DOT___102485_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___102396_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___102398_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102481_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001091_));
    vlSelfRef.scalerv_core__DOT___341383___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102481_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001091_))));
    vlSelfRef.scalerv_core__DOT___102474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102406_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341307___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___102477_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102405_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341307___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___102436_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102408_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341307___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___047879_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1052__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1092__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1052__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1092__05d)))));
    vlSelfRef.scalerv_core__DOT___047878_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1052__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1092__05d))));
    vlSelfRef.scalerv_core__DOT___047881_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1050__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1090__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1050__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1090__05d)))));
    vlSelfRef.scalerv_core__DOT___047880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1050__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1090__05d))));
    vlSelfRef.scalerv_core__DOT___039483_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1048__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1088__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1048__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1088__05d)))));
    vlSelfRef.scalerv_core__DOT___039482_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1048__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1088__05d))));
    vlSelfRef.scalerv_core__DOT___378500___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033915_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033914_));
    vlSelfRef.scalerv_core__DOT___378498___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042977_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042976_));
    vlSelfRef.scalerv_core__DOT___378496___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029110_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029109_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b972__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102058_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101948_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101948_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102058_)));
    vlSelfRef.scalerv_core__DOT___102057_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101955_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___340875___DOT__int_fwire_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_868 = ((IData)(vlSelfRef.scalerv_core__DOT___101946_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___101955_));
    vlSelfRef.scalerv_core__DOT___377548___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043430_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043429_));
    vlSelfRef.scalerv_core__DOT___037673_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b733__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b773__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b733__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b773__05d)))));
    vlSelfRef.scalerv_core__DOT___037672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b733__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b773__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b745__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___100682_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001147_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100684_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100773_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100773_)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100682_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___100684_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100682_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___100773_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b739__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100708_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100786_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100708_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100786_)))));
    vlSelfRef.scalerv_core__DOT___100781_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100711_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339358___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100784_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100783_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339358___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100766_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100720_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100738_)));
    vlSelfRef.scalerv_core__DOT___100769_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100738_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001147_)));
    vlSelfRef.scalerv_core__DOT___100739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100722_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100738_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b738__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100700_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100789_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100700_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100789_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b736__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100702_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100792_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100702_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100792_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b734__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100796_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100797_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100796_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100797_)))));
    vlSelfRef.scalerv_core__DOT___040769_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b732__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b772__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b732__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b772__05d)))));
    vlSelfRef.scalerv_core__DOT___040768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b732__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b772__05d))));
    vlSelfRef.scalerv_core__DOT___100772_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100771_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100714_)));
    vlSelfRef.scalerv_core__DOT___100778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100771_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001147_)));
    vlSelfRef.scalerv_core__DOT___100782_ = ((IData)(vlSelfRef.scalerv_core__DOT___339360___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100710_)));
    vlSelfRef.scalerv_core__DOT___100785_ = ((IData)(vlSelfRef.scalerv_core__DOT___339360___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100708_)));
    vlSelfRef.scalerv_core__DOT___339335___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100716_));
    vlSelfRef.scalerv_core__DOT___100723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100716_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100722_))));
    vlSelfRef.scalerv_core__DOT___102921_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___102827_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___102844_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___102919_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001141_)));
    vlSelfRef.scalerv_core__DOT___102929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102919_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001141_)));
    vlSelfRef.scalerv_core__DOT___102933_ = ((IData)(vlSelfRef.scalerv_core__DOT___102943_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102837_)));
    vlSelfRef.scalerv_core__DOT___102936_ = ((IData)(vlSelfRef.scalerv_core__DOT___102943_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102836_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1134__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102942_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102943_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102942_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102943_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1133__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102810_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102944_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102810_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102944_)))));
    vlSelfRef.scalerv_core__DOT___102925_ = ((IData)(vlSelfRef.scalerv_core__DOT___001141_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102922_) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102842_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102843_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___102879_))));
    vlSelfRef.scalerv_core__DOT___102932_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102930_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102928_ = (((IData)(vlSelfRef.scalerv_core__DOT___102922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102935_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___102833_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___102836_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___341910___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001141_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1142__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102842_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102927_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102842_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102927_)))));
    vlSelfRef.scalerv_core__DOT___102918_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102845_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102847_ = ((IData)(vlSelfRef.scalerv_core__DOT___102845_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102846_));
    vlSelfRef.scalerv_core__DOT___107372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___107243_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107246_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___107249_) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107253_)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107257_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___107263_) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___107268_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___107271_))))))))));
    vlSelfRef.scalerv_core__DOT___107375_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___107275_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___107278_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___107282_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___107286_))))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___107289_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___107292_) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___107296_) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___107300_)))))));
    vlSelfRef.scalerv_core__DOT___107239_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048626_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107238_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107238_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048626_)));
    vlSelfRef.scalerv_core__DOT___107230_ = (((IData)(vlSelfRef.scalerv_core__DOT___048627_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___074511_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___107222_ = (((IData)(vlSelfRef.scalerv_core__DOT___074511_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___074512_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___107214_ = (((IData)(vlSelfRef.scalerv_core__DOT___074511_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___074513_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___348043___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___074511_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___074514_));
    vlSelfRef.scalerv_core__DOT___107192_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107191_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048638_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048638_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107191_)));
    vlSelfRef.scalerv_core__DOT___035261_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035260_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048639_)));
    vlSelfRef.scalerv_core__DOT___107908_ = ((IData)(vlSelfRef.scalerv_core__DOT___107502_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107577_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107907_)));
    vlSelfRef.scalerv_core__DOT___107529_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___030266_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107502_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107528_)));
    vlSelfRef.scalerv_core__DOT___111439_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___111133_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___111438_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111133_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___111438_)))));
    vlSelfRef.scalerv_core__DOT___111393_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___353715___DOT__int_fwire_1) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111178_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___111360_)))));
    vlSelfRef.scalerv_core__DOT___111361_ = ((IData)(vlSelfRef.scalerv_core__DOT___111223_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___353715___DOT__int_fwire_1));
    vlSelfRef.scalerv_core__DOT___111166_ = ((IData)(vlSelfRef.scalerv_core__DOT___111116_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___111133_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111414_)));
    vlSelfRef.scalerv_core__DOT___101776_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101729_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101775_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b937__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101759_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101833_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101759_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101833_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b935__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101761_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101835_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101761_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101835_)))));
    vlSelfRef.scalerv_core__DOT___101819_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101774_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101828_));
    vlSelfRef.scalerv_core__DOT___101826_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101771_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101828_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b939__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101828_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101769_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101769_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101828_)));
    vlSelfRef.scalerv_core__DOT___101823_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101772_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101828_));
    vlSelfRef.scalerv_core__DOT___378012___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045691_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045690_));
    vlSelfRef.scalerv_core__DOT___045419_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b894__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b934__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b894__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b934__05d)))));
    vlSelfRef.scalerv_core__DOT___045418_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b894__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b934__05d))));
    vlSelfRef.scalerv_core__DOT___045701_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b892__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b932__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b892__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b932__05d)))));
    vlSelfRef.scalerv_core__DOT___045700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b892__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b932__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b938__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101830_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101758_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101758_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101830_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b936__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101834_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101760_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101760_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101834_)));
    vlSelfRef.scalerv_core__DOT___101817_ = ((IData)(vlSelfRef.scalerv_core__DOT___340581___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101775_)));
    vlSelfRef.scalerv_core__DOT___101825_ = ((IData)(vlSelfRef.scalerv_core__DOT___340581___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101824_)));
    vlSelfRef.scalerv_core__DOT___101821_ = ((IData)(vlSelfRef.scalerv_core__DOT___340581___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101773_)));
    vlSelfRef.scalerv_core__DOT___101827_ = ((IData)(vlSelfRef.scalerv_core__DOT___340581___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101769_)));
    vlSelfRef.scalerv_core__DOT___132321_ = ((IData)(vlSelfRef.scalerv_core__DOT___378009___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378008___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132319_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045426_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030031_)));
    vlSelfRef.scalerv_core__DOT___378015___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045465_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045464_));
    vlSelfRef.scalerv_core__DOT___378013___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029957_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029956_));
    vlSelfRef.scalerv_core__DOT___038245_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b650__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b690__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b650__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b690__05d)))));
    vlSelfRef.scalerv_core__DOT___038244_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b650__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b690__05d))));
    vlSelfRef.scalerv_core__DOT___047171_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b648__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b688__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b648__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b688__05d)))));
    vlSelfRef.scalerv_core__DOT___047170_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b648__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b688__05d))));
    vlSelfRef.scalerv_core__DOT___377300___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042847_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042846_));
    vlSelfRef.scalerv_core__DOT___377296___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047699_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047698_));
    vlSelfRef.scalerv_core__DOT___100555_ = (((IData)(vlSelfRef.scalerv_core__DOT___100470_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100503_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001143_));
    vlSelfRef.scalerv_core__DOT___100504_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100470_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100503_))));
    vlSelfRef.scalerv_core__DOT___100471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100453_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100470_))));
    vlSelfRef.scalerv_core__DOT___100481_ = ((IData)(vlSelfRef.scalerv_core__DOT___100473_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100480_));
    vlSelfRef.scalerv_core__DOT___100266_ = ((IData)(vlSelfRef.scalerv_core__DOT___100241_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100249_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100265_)));
    vlSelfRef.scalerv_core__DOT___100294_ = ((IData)(vlSelfRef.scalerv_core__DOT___100249_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100265_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100293_)));
    vlSelfRef.scalerv_core__DOT___037270_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b652__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b692__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b652__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b692__05d)))));
    vlSelfRef.scalerv_core__DOT___037269_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b652__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b692__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b666__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100251_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100327_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100251_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100327_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b662__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100255_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100336_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100255_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100336_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b660__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100258_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100338_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100258_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100338_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b656__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100342_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100246_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100246_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100342_)));
    vlSelfRef.scalerv_core__DOT___100333_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100244_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_865))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100332_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b658__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100332_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100244_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100244_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100332_)));
    vlSelfRef.scalerv_core__DOT___131982_ = ((IData)(vlSelfRef.scalerv_core__DOT___377545___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377544___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131980_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037636_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037696_)));
    vlSelfRef.scalerv_core__DOT___131940_ = ((IData)(vlSelfRef.scalerv_core__DOT___377546___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377545___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131938_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037696_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042796_)));
    vlSelfRef.scalerv_core__DOT___131730_ = ((IData)(vlSelfRef.scalerv_core__DOT___377295___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377294___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131728_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040659_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030043_)));
    vlSelfRef.scalerv_core__DOT___377788___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048163_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048162_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b817__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101207_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101124_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101124_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101207_)));
    vlSelfRef.scalerv_core__DOT___028385_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b815__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b855__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b815__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b855__05d)))));
    vlSelfRef.scalerv_core__DOT___028384_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b815__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b855__05d))));
    vlSelfRef.scalerv_core__DOT___047807_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b814__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b854__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b814__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b854__05d)))));
    vlSelfRef.scalerv_core__DOT___047806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b814__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b854__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b818__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101204_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101123_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101123_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101204_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b816__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101208_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101125_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101125_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101208_)));
    vlSelfRef.scalerv_core__DOT___101190_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___101085_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___101099_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___101142_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001150_)));
    vlSelfRef.scalerv_core__DOT___101192_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101142_));
    vlSelfRef.scalerv_core__DOT___101177_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101072_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___101100_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___101142_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b822__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101200_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101133_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101133_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101200_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b820__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101202_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101136_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101136_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101202_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b824__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101196_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101131_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101131_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101196_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b819__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101135_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101203_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101135_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101203_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b825__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101194_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101130_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101130_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101194_)));
    vlSelfRef.scalerv_core__DOT___101198_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101138_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339851___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101137_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339851___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___101164_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___101099_) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_866))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001150_)));
    vlSelfRef.scalerv_core__DOT___101172_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101060_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___101100_) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_866))));
    vlSelfRef.scalerv_core__DOT___377785___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028365_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028364_));
    vlSelfRef.scalerv_core__DOT___377783___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047085_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047084_));
    vlSelfRef.scalerv_core__DOT___132135_ = ((IData)(vlSelfRef.scalerv_core__DOT___377782___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377781___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132133_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045228_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031641_)));
    vlSelfRef.scalerv_core__DOT___132371_ = ((IData)(vlSelfRef.scalerv_core__DOT___378010___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378009___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132369_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030031_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045428_)));
    vlSelfRef.scalerv_core__DOT___099674_ = ((IData)(vlSelfRef.scalerv_core__DOT___338053___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099584_)));
    vlSelfRef.scalerv_core__DOT___099681_ = ((IData)(vlSelfRef.scalerv_core__DOT___338053___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099582_)));
    vlSelfRef.scalerv_core__DOT___099677_ = ((IData)(vlSelfRef.scalerv_core__DOT___338053___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099583_)));
    vlSelfRef.scalerv_core__DOT___099684_ = ((IData)(vlSelfRef.scalerv_core__DOT___338053___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099581_)));
    vlSelfRef.scalerv_core__DOT___380618___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045874_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045873_));
    vlSelfRef.scalerv_core__DOT___380616___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043704_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043703_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b539__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099577_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099680_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099577_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099680_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b541__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099574_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099676_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099574_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099676_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b537__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099579_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099683_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099579_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099683_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b535__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099581_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099685_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099581_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099685_)))));
    vlSelfRef.scalerv_core__DOT___099797_ = ((IData)(vlSelfRef.scalerv_core__DOT___099776_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099894_));
    vlSelfRef.scalerv_core__DOT___043012_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b572__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b612__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b572__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b612__05d)))));
    vlSelfRef.scalerv_core__DOT___043011_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b572__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b612__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b578__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099899_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099789_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099789_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099899_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b580__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099896_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099779_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099779_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099896_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b576__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099902_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099791_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099791_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099902_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b573__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099907_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099813_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099813_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099907_)));
    vlSelfRef.scalerv_core__DOT___041165_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b571__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b611__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b571__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b611__05d)))));
    vlSelfRef.scalerv_core__DOT___041164_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b571__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b611__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b575__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099794_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099903_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099794_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099903_)))));
    vlSelfRef.scalerv_core__DOT___099898_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099897_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338322___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099895_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099894_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338322___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099901_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099900_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338322___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___134525_ = ((IData)(vlSelfRef.scalerv_core__DOT___380615___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380614___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134523_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044709_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027232_)));
    vlSelfRef.scalerv_core__DOT___029128_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b492__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b532__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b492__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b532__05d)))));
    vlSelfRef.scalerv_core__DOT___029127_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b492__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b532__05d))));
    vlSelfRef.scalerv_core__DOT___034518_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b488__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b528__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b488__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b528__05d)))));
    vlSelfRef.scalerv_core__DOT___034517_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b488__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b528__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b543__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099570_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099673_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099570_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099673_)))));
    vlSelfRef.scalerv_core__DOT___099670_ = ((IData)(vlSelfRef.scalerv_core__DOT___338053___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099585_)));
    vlSelfRef.scalerv_core__DOT___099586_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___099585_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099549_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099585_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b498__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099450_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099359_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099359_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099450_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b496__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099453_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099361_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099361_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099453_)));
    vlSelfRef.scalerv_core__DOT___044690_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b494__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b534__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b494__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b534__05d)))));
    vlSelfRef.scalerv_core__DOT___044689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b494__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b534__05d))));
    vlSelfRef.scalerv_core__DOT___043570_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b493__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b533__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b493__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b533__05d)))));
    vlSelfRef.scalerv_core__DOT___043569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b493__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b533__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b499__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099449_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099358_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099358_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099449_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b497__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099360_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099452_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099360_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099452_)))));
    vlSelfRef.scalerv_core__DOT___099447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099446_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001087_)));
    vlSelfRef.scalerv_core__DOT___099368_ = ((IData)(vlSelfRef.scalerv_core__DOT___099331_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099446_));
    vlSelfRef.scalerv_core__DOT___099445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099396_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001087_)));
    vlSelfRef.scalerv_core__DOT___099443_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099325_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099396_)));
    vlSelfRef.scalerv_core__DOT___099397_ = ((IData)(vlSelfRef.scalerv_core__DOT___099326_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099396_));
    vlSelfRef.scalerv_core__DOT___380860___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040303_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040302_));
    vlSelfRef.scalerv_core__DOT___041409_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b570__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b610__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b570__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b610__05d)))));
    vlSelfRef.scalerv_core__DOT___041408_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b570__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b610__05d))));
    vlSelfRef.scalerv_core__DOT___041154_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b574__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b614__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b574__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b614__05d)))));
    vlSelfRef.scalerv_core__DOT___041153_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b574__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b614__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b622__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100026_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100112_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100026_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100112_)))));
    vlSelfRef.scalerv_core__DOT___100118_ = ((IData)(vlSelfRef.scalerv_core__DOT___338543___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100024_)));
    vlSelfRef.scalerv_core__DOT___100089_ = ((IData)(vlSelfRef.scalerv_core__DOT___338543___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100025_)));
    vlSelfRef.scalerv_core__DOT___100103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099969_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100031_))));
    vlSelfRef.scalerv_core__DOT___100099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100031_))));
    vlSelfRef.scalerv_core__DOT___100032_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099970_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100031_));
    vlSelfRef.scalerv_core__DOT___380861___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044349_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044348_));
    vlSelfRef.scalerv_core__DOT___380859___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040338_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040337_));
    vlSelfRef.scalerv_core__DOT___100117_ = ((IData)(vlSelfRef.scalerv_core__DOT___338505___DOT__int_fwire_1) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100017_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100115_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100055_)));
    vlSelfRef.scalerv_core__DOT___100114_ = ((IData)(vlSelfRef.scalerv_core__DOT___338505___DOT__int_fwire_1) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100017_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100110_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100055_)));
    vlSelfRef.scalerv_core__DOT___100056_ = ((IData)(vlSelfRef.scalerv_core__DOT___338505___DOT__int_fwire_1) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100017_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100029_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100055_)));
    vlSelfRef.scalerv_core__DOT___098377_ = ((IData)(vlSelfRef.scalerv_core__DOT___336535___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098296_)));
    vlSelfRef.scalerv_core__DOT___098297_ = ((IData)(vlSelfRef.scalerv_core__DOT___098232_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098284_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098296_)));
    vlSelfRef.scalerv_core__DOT___098331_ = ((IData)(vlSelfRef.scalerv_core__DOT___098232_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098296_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098330_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b299__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098379_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098286_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098286_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098379_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b297__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098382_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098289_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098289_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098382_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b298__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098380_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098288_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098288_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098380_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b296__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098383_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098290_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098290_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098383_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b214__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097950_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097951_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097950_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097951_)))));
    vlSelfRef.scalerv_core__DOT___335994___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___097844_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___097857_)));
    vlSelfRef.scalerv_core__DOT___097865_ = ((IData)(vlSelfRef.scalerv_core__DOT___097844_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097857_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097864_)));
    vlSelfRef.scalerv_core__DOT___097888_ = ((IData)(vlSelfRef.scalerv_core__DOT___097843_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097857_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097887_)));
    vlSelfRef.scalerv_core__DOT___379674___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030397_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030396_));
    vlSelfRef.scalerv_core__DOT___379672___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041738_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041737_));
    vlSelfRef.scalerv_core__DOT___097652_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010840_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097619_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097651_));
    vlSelfRef.scalerv_core__DOT___379671___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030393_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030392_));
    vlSelfRef.scalerv_core__DOT___029063_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b170__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b210__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b170__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b210__05d)))));
    vlSelfRef.scalerv_core__DOT___029062_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b170__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b210__05d))));
    vlSelfRef.scalerv_core__DOT___030395_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b168__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b208__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b168__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b208__05d)))));
    vlSelfRef.scalerv_core__DOT___030394_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b168__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b208__05d))));
    vlSelfRef.scalerv_core__DOT___032158_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b172__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b212__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b172__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b212__05d)))));
    vlSelfRef.scalerv_core__DOT___032157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b172__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b212__05d))));
    vlSelfRef.scalerv_core__DOT___097721_ = ((IData)(vlSelfRef.scalerv_core__DOT___097730_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097637_)));
    vlSelfRef.scalerv_core__DOT___097724_ = ((IData)(vlSelfRef.scalerv_core__DOT___097730_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097636_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b174__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097729_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097730_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097729_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097730_)))));
    vlSelfRef.scalerv_core__DOT___032160_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b173__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b213__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b173__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b213__05d)))));
    vlSelfRef.scalerv_core__DOT___032159_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b173__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b213__05d))));
    vlSelfRef.scalerv_core__DOT___379676___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029005_));
    vlSelfRef.scalerv_core__DOT___097710_ = ((IData)(vlSelfRef.scalerv_core__DOT___335678___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097651_)));
    vlSelfRef.scalerv_core__DOT___097713_ = ((IData)(vlSelfRef.scalerv_core__DOT___335678___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097649_)));
    vlSelfRef.scalerv_core__DOT___097716_ = ((IData)(vlSelfRef.scalerv_core__DOT___335678___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097648_)));
    vlSelfRef.scalerv_core__DOT___097719_ = ((IData)(vlSelfRef.scalerv_core__DOT___335678___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097646_)));
    vlSelfRef.scalerv_core__DOT___097715_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097714_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097675_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)))));
    vlSelfRef.scalerv_core__DOT___097711_ = (((IData)(vlSelfRef.scalerv_core__DOT___097650_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097675_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001067_));
    vlSelfRef.scalerv_core__DOT___097718_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___097646_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___097647_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097675_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001067_));
    vlSelfRef.scalerv_core__DOT___097720_ = ((IData)(vlSelfRef.scalerv_core__DOT___001067_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097675_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b132__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097523_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097524_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097523_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097524_)))));
    vlSelfRef.scalerv_core__DOT___097522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097422_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___335531___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___097472_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___097422_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097428_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___097471_))));
    vlSelfRef.scalerv_core__DOT___097430_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___097422_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097428_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___097427_))));
    vlSelfRef.scalerv_core__DOT___033945_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b88__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b128__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b88__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b128__05d)))));
    vlSelfRef.scalerv_core__DOT___033944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b88__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b128__05d))));
    vlSelfRef.scalerv_core__DOT___379439___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032464_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032463_));
    vlSelfRef.scalerv_core__DOT___042873_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b91__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b131__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b91__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b131__05d)))));
    vlSelfRef.scalerv_core__DOT___042872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b91__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b131__05d))));
    vlSelfRef.scalerv_core__DOT___033943_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b89__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b129__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b89__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b129__05d)))));
    vlSelfRef.scalerv_core__DOT___033942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b89__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b129__05d))));
    vlSelfRef.scalerv_core__DOT___098161_ = ((IData)(vlSelfRef.scalerv_core__DOT___001073_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098157_));
    vlSelfRef.scalerv_core__DOT___098158_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___098076_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___098077_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098157_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001073_));
    vlSelfRef.scalerv_core__DOT___098160_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___098055_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___098073_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___098077_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001073_)));
    vlSelfRef.scalerv_core__DOT___098079_ = ((IData)(vlSelfRef.scalerv_core__DOT___098073_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098074_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098078_)));
    vlSelfRef.scalerv_core__DOT___379442___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031896_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b103__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097288_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097289_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097288_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097289_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b101__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097292_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097212_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097212_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097292_)));
    vlSelfRef.scalerv_core__DOT___097278_ = (((IData)(vlSelfRef.scalerv_core__DOT___097228_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097277_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001063_));
    vlSelfRef.scalerv_core__DOT___097283_ = (((IData)(vlSelfRef.scalerv_core__DOT___097227_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097277_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001063_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b105__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097221_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097285_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097221_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097285_)))));
    vlSelfRef.scalerv_core__DOT___097268_ = ((IData)(vlSelfRef.scalerv_core__DOT___097231_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097246_));
    vlSelfRef.scalerv_core__DOT___097255_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097230_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097246_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b98__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097295_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097203_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097203_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097295_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b96__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097299_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097205_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097205_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097299_)));
    vlSelfRef.scalerv_core__DOT___097232_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097224_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097231_))));
    vlSelfRef.scalerv_core__DOT___097284_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097224_));
    vlSelfRef.scalerv_core__DOT___097290_ = ((IData)(vlSelfRef.scalerv_core__DOT___335247___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097215_)));
    vlSelfRef.scalerv_core__DOT___097293_ = ((IData)(vlSelfRef.scalerv_core__DOT___335247___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097213_)));
    vlSelfRef.scalerv_core__DOT___097287_ = ((IData)(vlSelfRef.scalerv_core__DOT___335247___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097217_)));
    vlSelfRef.scalerv_core__DOT___133302_ = ((IData)(vlSelfRef.scalerv_core__DOT___379195___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379194___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133300_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035833_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047416_)));
    vlSelfRef.scalerv_core__DOT___032124_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b8__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b48__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b8__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b48__05d)))));
    vlSelfRef.scalerv_core__DOT___032123_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b8__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b48__05d))));
    vlSelfRef.scalerv_core__DOT___379196___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029011_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029010_));
    vlSelfRef.scalerv_core__DOT___040327_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b13__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b53__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b13__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b53__05d)))));
    vlSelfRef.scalerv_core__DOT___040326_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b13__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b53__05d))));
    vlSelfRef.scalerv_core__DOT___027557_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b11__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b51__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b11__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b51__05d)))));
    vlSelfRef.scalerv_core__DOT___027556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b11__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b51__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b17__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096843_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096750_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096750_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096843_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b15__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096753_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096845_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096753_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096845_)))));
    vlSelfRef.scalerv_core__DOT___096791_ = ((IData)(vlSelfRef.scalerv_core__DOT___096711_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096768_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___096790_)));
    vlSelfRef.scalerv_core__DOT___096840_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096790_));
    vlSelfRef.scalerv_core__DOT___027896_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b10__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b50__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b10__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b50__05d)))));
    vlSelfRef.scalerv_core__DOT___027895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b10__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b50__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b14__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096847_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096738_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096738_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096847_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b12__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096849_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096850_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096849_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096850_)))));
    vlSelfRef.scalerv_core__DOT___334731___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096747_));
    vlSelfRef.scalerv_core__DOT___096756_ = ((IData)(vlSelfRef.scalerv_core__DOT___096747_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096755_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b259__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098062_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098165_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098062_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098165_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b257__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098065_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098168_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098065_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098168_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b255__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___010830_) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010829_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___098044_) 
                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___098068_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___098108_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___001073_)))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098069_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098068_)))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___098069_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___336299___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___098154_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___098060_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___098078_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___098152_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001073_)));
    vlSelfRef.scalerv_core__DOT___098162_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098152_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001073_)));
    vlSelfRef.scalerv_core__DOT___098166_ = ((IData)(vlSelfRef.scalerv_core__DOT___098176_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098071_)));
    vlSelfRef.scalerv_core__DOT___098169_ = ((IData)(vlSelfRef.scalerv_core__DOT___098176_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098070_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b254__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098175_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098176_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098175_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098176_)))));
    vlSelfRef.scalerv_core__DOT___042866_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b252__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b292__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b252__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b292__05d)))));
    vlSelfRef.scalerv_core__DOT___042865_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b252__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b292__05d))));
    vlSelfRef.scalerv_core__DOT___034541_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b250__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b290__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b250__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b290__05d)))));
    vlSelfRef.scalerv_core__DOT___034540_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b250__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b290__05d))));
    vlSelfRef.scalerv_core__DOT___042861_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b248__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b288__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b248__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b288__05d)))));
    vlSelfRef.scalerv_core__DOT___042860_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b248__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b288__05d))));
    vlSelfRef.scalerv_core__DOT___379907___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030299_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030298_));
    vlSelfRef.scalerv_core__DOT___379905___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034572_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034571_));
    vlSelfRef.scalerv_core__DOT___379903___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042859_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042858_));
    vlSelfRef.scalerv_core__DOT___379901___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048235_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048234_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b59__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097070_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096972_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096972_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097070_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b57__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097073_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096974_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096974_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097073_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b58__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097071_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096973_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096973_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097071_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b56__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097074_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096975_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096975_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097074_)));
    vlSelfRef.scalerv_core__DOT___097004_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___096916_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___096921_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___096989_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___097002_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001062_)));
    vlSelfRef.scalerv_core__DOT___097056_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___096989_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___096998_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___096999_))));
    vlSelfRef.scalerv_core__DOT___097030_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096989_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096996_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001062_));
    vlSelfRef.scalerv_core__DOT___097067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097060_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001062_)));
    vlSelfRef.scalerv_core__DOT___334983___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097060_));
    vlSelfRef.scalerv_core__DOT___097063_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096986_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334922___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___097066_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096985_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334922___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___097013_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096988_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334922___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b455__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099235_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099237_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099235_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099237_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b453__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099240_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099241_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099240_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099241_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b459__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099163_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099228_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099163_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099228_)))));
    vlSelfRef.scalerv_core__DOT___099222_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099168_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337528___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099165_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337528___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099170_ = ((IData)(vlSelfRef.scalerv_core__DOT___099155_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099169_));
    vlSelfRef.scalerv_core__DOT___099187_ = ((IData)(vlSelfRef.scalerv_core__DOT___099169_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099186_));
    vlSelfRef.scalerv_core__DOT___134326_ = ((IData)(vlSelfRef.scalerv_core__DOT___380375___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380374___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134324_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045794_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045472_)));
    vlSelfRef.scalerv_core__DOT___380379___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045525_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045524_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b458__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099151_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099231_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099151_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099231_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b456__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099153_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099234_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099153_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099234_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b466__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099156_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099221_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099156_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099221_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b462__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099159_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099226_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099159_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099226_)))));
    vlSelfRef.scalerv_core__DOT___099227_ = ((IData)(vlSelfRef.scalerv_core__DOT___337507___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099163_)));
    vlSelfRef.scalerv_core__DOT___099208_ = ((IData)(vlSelfRef.scalerv_core__DOT___337507___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099166_)));
    vlSelfRef.scalerv_core__DOT___134279_ = ((IData)(vlSelfRef.scalerv_core__DOT___380376___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380375___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134277_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045472_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045470_)));
    vlSelfRef.scalerv_core__DOT___380378___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045527_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045526_));
    vlSelfRef.scalerv_core__DOT___380380___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045508_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045507_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b415__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098952_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099030_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098952_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099030_)))));
    vlSelfRef.scalerv_core__DOT___099025_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099024_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337298___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099028_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099027_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337298___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099022_ = ((IData)(vlSelfRef.scalerv_core__DOT___001085_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098973_));
    vlSelfRef.scalerv_core__DOT___099018_ = (((IData)(vlSelfRef.scalerv_core__DOT___098968_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098973_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___099020_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___098959_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___098960_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098973_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___098974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098968_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098973_))));
    vlSelfRef.scalerv_core__DOT___045502_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b414__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b454__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b414__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b454__05d)))));
    vlSelfRef.scalerv_core__DOT___045501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b414__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b454__05d))));
    vlSelfRef.scalerv_core__DOT___045506_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b412__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b452__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b412__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b452__05d)))));
    vlSelfRef.scalerv_core__DOT___045505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b412__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b452__05d))));
    vlSelfRef.scalerv_core__DOT___099026_ = ((IData)(vlSelfRef.scalerv_core__DOT___337295___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098953_)));
    vlSelfRef.scalerv_core__DOT___099023_ = ((IData)(vlSelfRef.scalerv_core__DOT___337295___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098954_)));
    vlSelfRef.scalerv_core__DOT___099029_ = ((IData)(vlSelfRef.scalerv_core__DOT___337295___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098952_)));
    vlSelfRef.scalerv_core__DOT___337265___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098955_));
    vlSelfRef.scalerv_core__DOT___098962_ = ((IData)(vlSelfRef.scalerv_core__DOT___098955_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098956_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___098957_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___098961_))));
    vlSelfRef.scalerv_core__DOT___098806_ = ((IData)(vlSelfRef.scalerv_core__DOT___337042___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098805_)));
    vlSelfRef.scalerv_core__DOT___098808_ = ((IData)(vlSelfRef.scalerv_core__DOT___337042___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098721_)));
    vlSelfRef.scalerv_core__DOT___337032___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098724_));
    vlSelfRef.scalerv_core__DOT___098733_ = ((IData)(vlSelfRef.scalerv_core__DOT___098724_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098732_));
    vlSelfRef.scalerv_core__DOT___098809_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098759_));
    vlSelfRef.scalerv_core__DOT___098797_ = ((IData)(vlSelfRef.scalerv_core__DOT___098723_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098759_));
    vlSelfRef.scalerv_core__DOT___098760_ = ((IData)(vlSelfRef.scalerv_core__DOT___098723_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098732_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098759_)));
    vlSelfRef.scalerv_core__DOT___380140___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046489_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046488_));
    vlSelfRef.scalerv_core__DOT___380138___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038971_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038970_));
    vlSelfRef.scalerv_core__DOT___380136___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034526_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034525_));
    vlSelfRef.scalerv_core__DOT___038866_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b332__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b372__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b332__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b372__05d)))));
    vlSelfRef.scalerv_core__DOT___038865_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b332__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b372__05d))));
    vlSelfRef.scalerv_core__DOT___038868_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b330__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b370__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b330__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b370__05d)))));
    vlSelfRef.scalerv_core__DOT___038867_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b330__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b370__05d))));
    vlSelfRef.scalerv_core__DOT___045445_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b328__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b368__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b328__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b368__05d)))));
    vlSelfRef.scalerv_core__DOT___045444_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b328__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b368__05d))));
    vlSelfRef.scalerv_core__DOT___098551_ = ((IData)(vlSelfRef.scalerv_core__DOT___098523_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098529_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098550_)));
    vlSelfRef.scalerv_core__DOT___098530_ = ((IData)(vlSelfRef.scalerv_core__DOT___098508_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098523_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098529_)));
    vlSelfRef.scalerv_core__DOT___336761___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___098508_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___098523_)));
    vlSelfRef.scalerv_core__DOT___098571_ = ((IData)(vlSelfRef.scalerv_core__DOT___098523_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098550_));
    vlSelfRef.scalerv_core__DOT___380142___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041216_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041215_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b337__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098595_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098501_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098501_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098595_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b339__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098517_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098591_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098517_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098591_)))));
    vlSelfRef.scalerv_core__DOT___098583_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098521_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336774___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098589_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098518_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336774___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098586_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098519_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336774___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b338__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098592_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098500_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098500_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098592_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b336__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098596_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098502_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098502_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098596_)));
    vlSelfRef.scalerv_core__DOT___037324_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b334__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b374__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b334__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b374__05d)))));
    vlSelfRef.scalerv_core__DOT___037323_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b334__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b374__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b344__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098585_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098510_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098510_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098585_)));
    vlSelfRef.scalerv_core__DOT___098581_ = ((IData)(vlSelfRef.scalerv_core__DOT___336771___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098522_)));
    vlSelfRef.scalerv_core__DOT___098588_ = ((IData)(vlSelfRef.scalerv_core__DOT___336771___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098587_)));
    vlSelfRef.scalerv_core__DOT___098590_ = ((IData)(vlSelfRef.scalerv_core__DOT___336771___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098517_)));
    vlSelfRef.scalerv_core__DOT___135292_ = (((IData)(vlSelfRef.scalerv_core__DOT___041452_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___381596___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135290_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028811_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041451_));
    vlSelfRef.scalerv_core__DOT___135338_ = ((IData)(vlSelfRef.scalerv_core__DOT___381595___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135337_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028848_)));
    vlSelfRef.scalerv_core__DOT___134876_ = (((IData)(vlSelfRef.scalerv_core__DOT___033207_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___381095___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134874_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028890_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033206_));
    vlSelfRef.scalerv_core__DOT___134924_ = ((IData)(vlSelfRef.scalerv_core__DOT___381094___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134923_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036499_)));
    vlSelfRef.scalerv_core__DOT___135495_ = (((IData)(vlSelfRef.scalerv_core__DOT___048187_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___381841___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135493_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038260_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048186_));
    vlSelfRef.scalerv_core__DOT___135541_ = ((IData)(vlSelfRef.scalerv_core__DOT___381840___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135540_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033659_)));
    vlSelfRef.scalerv_core__DOT___135089_ = (((IData)(vlSelfRef.scalerv_core__DOT___038201_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___381351___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135087_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041234_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___038200_));
    vlSelfRef.scalerv_core__DOT___135136_ = ((IData)(vlSelfRef.scalerv_core__DOT___381350___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135135_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048005_)));
    vlSelfRef.scalerv_core__DOT___116400_ = (((IData)(vlSelfRef.scalerv_core__DOT___033811_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___116399_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033810_));
    vlSelfRef.scalerv_core__DOT___116571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___033810_)) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___033811_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___116453_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___116455_))))));
    vlSelfRef.scalerv_core__DOT___116459_ = (((IData)(vlSelfRef.scalerv_core__DOT___116453_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___116455_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___033792_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___032244_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___033811_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116458_));
    vlSelfRef.scalerv_core__DOT___130515_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___349780___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000613_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108638_)))));
    vlSelfRef.scalerv_core__DOT___108642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045138_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000614_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041155_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___349780___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___375529___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000614_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130456_));
    vlSelfRef.scalerv_core__DOT___201118_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000619_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___201046_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000619_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___201046_)))));
    vlSelfRef.scalerv_core__DOT___201047_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___201046_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000619_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000619_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___201046_)));
    vlSelfRef.scalerv_core__DOT___201087_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___201046_)) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___000619_) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000621_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___000620_))))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___034919_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___048087_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000621_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___201046_)))) 
                                                      | ((((IData)(vlSelfRef.scalerv_core__DOT___000620_) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___034919_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___000619_))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___279066___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048087_)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034919_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___000620_)))) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___000621_))))));
    vlSelfRef.scalerv_core__DOT___201057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___201008_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201048_)) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___201049_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___201050_) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201051_)) 
                                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201053_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___201055_)))))))));
    vlSelfRef.scalerv_core__DOT___279092___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201071_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___201078_))));
    vlSelfRef.scalerv_core__DOT___201088_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000620_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___201064_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000620_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___201064_)))));
    vlSelfRef.scalerv_core__DOT___201079_ = (((IData)(vlSelfRef.scalerv_core__DOT___201064_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___201068_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___201071_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___201078_)));
    vlSelfRef.scalerv_core__DOT___108384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108166_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031775_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031775_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108166_)));
    vlSelfRef.scalerv_core__DOT___108172_ = (((IData)(vlSelfRef.scalerv_core__DOT___031775_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108166_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036290_));
    vlSelfRef.scalerv_core__DOT___108167_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031775_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___108166_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031775_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108166_)))));
    vlSelfRef.scalerv_core__DOT___108252_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108217_));
    vlSelfRef.scalerv_core__DOT___108240_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108217_));
    vlSelfRef.scalerv_core__DOT___108313_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108217_));
    vlSelfRef.scalerv_core__DOT___108242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108184_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___108214_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net28048));
    vlSelfRef.scalerv_core__DOT___349344___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___108214_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___108184_))));
    vlSelfRef.scalerv_core__DOT___108311_ = ((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108184_));
    vlSelfRef.scalerv_core__DOT___108203_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108184_));
    vlSelfRef.scalerv_core__DOT___108456_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108453_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108455_));
    vlSelfRef.scalerv_core__DOT___108284_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___108283_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108282_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108283_)))));
    vlSelfRef.scalerv_core__DOT___108225_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108222_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349278___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___349481___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108411_));
    vlSelfRef.scalerv_core__DOT___349493___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___108411_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d));
    vlSelfRef.scalerv_core__DOT___108301_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108270_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108280_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349359___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___108322_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108308_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349383___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108422_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108419_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108421_));
    vlSelfRef.scalerv_core__DOT___108251_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108249_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108222_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349305___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___108378_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108374_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108377_));
    vlSelfRef.scalerv_core__DOT___108332_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108308_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108331_));
    vlSelfRef.scalerv_core__DOT___108444_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108419_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108443_));
    vlSelfRef.scalerv_core__DOT___108402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108374_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108401_));
    vlSelfRef.scalerv_core__DOT___108320_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108298_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108319_));
    vlSelfRef.scalerv_core__DOT___108433_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108409_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108432_));
    vlSelfRef.scalerv_core__DOT___349519___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___108389_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108217_));
    vlSelfRef.scalerv_core__DOT___349457___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108389_));
    vlSelfRef.scalerv_core__DOT___349465___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___108389_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108184_));
    vlSelfRef.scalerv_core__DOT___108344_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___349428___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108341_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108343_));
    vlSelfRef.scalerv_core__DOT___108366_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___108353_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___108355_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108364_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_903 = ((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___108290_));
    vlSelfRef.scalerv_core__DOT___349581___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108217_)) 
            | (~ (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___210384_)) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___108479_))) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108074_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___108479_))))) 
                  | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___108353_)) 
                       | (~ ((IData)(vlSelfRef.scalerv_core__DOT___349419___DOT__int_fwire_0) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___108354_)))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___108374_))))) 
           & ((((((IData)(vlSelfRef.scalerv_core__DOT___036922_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___034939_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT__net28071))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___210384_) 
                    & ((IData)(vlSelfRef.scalerv_core__DOT___096553_) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___096557_)))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___108420_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___108290_) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___108420_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___108184_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___108503_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1258__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103608_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103523_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103523_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103608_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1256__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103611_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103525_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103525_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103611_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1266__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103593_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103596_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103593_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103596_)))));
    vlSelfRef.scalerv_core__DOT___103592_ = ((IData)(vlSelfRef.scalerv_core__DOT___103596_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103543_)));
    vlSelfRef.scalerv_core__DOT___103545_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___103494_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103570_));
    vlSelfRef.scalerv_core__DOT___103572_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___103570_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001092_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103571_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1260__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103534_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103605_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103534_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103605_)))));
    vlSelfRef.scalerv_core__DOT___103600_ = ((IData)(vlSelfRef.scalerv_core__DOT___342674___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103537_)));
    vlSelfRef.scalerv_core__DOT___103603_ = ((IData)(vlSelfRef.scalerv_core__DOT___342674___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103535_)));
    vlSelfRef.scalerv_core__DOT___037090_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1213__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1253__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1213__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1253__05d)))));
    vlSelfRef.scalerv_core__DOT___037089_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1213__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1253__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1259__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103607_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103521_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103521_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103607_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1257__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103610_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103524_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103524_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103610_)));
    vlSelfRef.scalerv_core__DOT___103595_ = (((IData)(vlSelfRef.scalerv_core__DOT___103593_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103539_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___103560_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001092_));
    vlSelfRef.scalerv_core__DOT___103598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103560_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103538_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001092_));
    vlSelfRef.scalerv_core__DOT___103590_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___103539_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___103544_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___103560_))));
    vlSelfRef.scalerv_core__DOT___342677___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103560_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b904__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101550_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101622_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101550_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101622_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b900__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101540_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101629_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101540_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101629_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b898__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101631_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101543_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101543_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101631_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b896__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101634_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101545_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101545_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101634_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b901__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101553_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101628_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101553_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101628_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b903__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101551_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101625_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101551_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101625_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b905__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101618_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101619_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101618_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101619_)))));
    vlSelfRef.scalerv_core__DOT___101617_ = ((IData)(vlSelfRef.scalerv_core__DOT___340343___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101556_)));
    vlSelfRef.scalerv_core__DOT___101587_ = ((IData)(vlSelfRef.scalerv_core__DOT___101537_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101556_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101586_)));
    vlSelfRef.scalerv_core__DOT___101557_ = ((IData)(vlSelfRef.scalerv_core__DOT___101534_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101537_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101556_)));
    vlSelfRef.scalerv_core__DOT___133154_ = ((IData)(vlSelfRef.scalerv_core__DOT___378959___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378958___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133152_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035046_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___035044_)));
    vlSelfRef.scalerv_core__DOT___047065_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1214__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1254__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1214__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1254__05d)))));
    vlSelfRef.scalerv_core__DOT___047064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1214__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1254__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1218__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103374_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103279_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103279_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103374_)));
    vlSelfRef.scalerv_core__DOT___103357_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103355_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103356_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1224__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___103218_) 
                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103264_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___103277_))) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___103356_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___103361_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___103361_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                    | ((~ ((IData)(vlSelfRef.scalerv_core__DOT___342287___DOT__int_fwire_0) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___103356_))) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___103361_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1216__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103376_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103378_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103376_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103378_)))));
    vlSelfRef.scalerv_core__DOT___103368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103367_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103288_)));
    vlSelfRef.scalerv_core__DOT___103371_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103367_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT___103343_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103271_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103291_)));
    vlSelfRef.scalerv_core__DOT___103349_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103291_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT___103293_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103291_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103292_))));
    vlSelfRef.scalerv_core__DOT___034985_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1215__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1255__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1215__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1255__05d)))));
    vlSelfRef.scalerv_core__DOT___034984_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1215__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1255__05d))));
    vlSelfRef.scalerv_core__DOT___103370_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103287_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___103283_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___103312_))));
    vlSelfRef.scalerv_core__DOT___103366_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___103283_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___103289_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___103312_))));
    vlSelfRef.scalerv_core__DOT___342414___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103312_));
    vlSelfRef.scalerv_core__DOT___103313_ = ((IData)(vlSelfRef.scalerv_core__DOT___103283_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103290_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103312_)));
    vlSelfRef.scalerv_core__DOT___133108_ = ((IData)(vlSelfRef.scalerv_core__DOT___378960___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378959___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133106_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035044_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040675_)));
    vlSelfRef.scalerv_core__DOT___377787___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028397_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028396_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b872__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101399_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101390_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101390_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101399_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b871__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101285_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101403_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101285_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101403_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b873__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101392_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101393_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101392_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101393_)))));
    vlSelfRef.scalerv_core__DOT___101379_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101286_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___101353_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___101360_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101378_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b869__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101378_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101353_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101353_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101378_)));
    vlSelfRef.scalerv_core__DOT___101385_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101286_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___101353_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___101358_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101378_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b878__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___101245_)) 
                  & (~ (((IData)(vlSelfRef.scalerv_core__DOT___101247_) 
                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___101251_)) 
                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___001151_))) 
                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101361_)) 
                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___001151_))))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___101363_)))) 
                 | ((~ (((IData)(vlSelfRef.scalerv_core__DOT___101356_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___101273_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001151_))) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101361_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b876__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101380_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101382_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101380_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101382_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b874__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___101275_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101387_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101288_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___101387_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001151_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___101387_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___340034___DOT__int_fwire_1))));
    vlSelfRef.scalerv_core__DOT___102686_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___102638_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___102640_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___102684_))));
    vlSelfRef.scalerv_core__DOT___102690_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102689_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102684_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1119__05d 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___102524_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___102635_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___102650_))));
    vlSelfRef.scalerv_core__DOT___102678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102632_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102650_))));
    vlSelfRef.scalerv_core__DOT___102683_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102650_));
    vlSelfRef.scalerv_core__DOT___102651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102634_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102650_))));
    vlSelfRef.scalerv_core__DOT___102644_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___102628_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___102635_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___102642_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001094_)));
    vlSelfRef.scalerv_core__DOT___102691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102628_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001094_)));
    vlSelfRef.scalerv_core__DOT___102688_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102628_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102640_)));
    vlSelfRef.scalerv_core__DOT___102660_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102628_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102641_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001094_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1103__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102695_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102696_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102695_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102696_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1101__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102699_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102618_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102618_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102699_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1102__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102698_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102617_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102617_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102698_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1104__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102694_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102615_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102615_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102694_)));
    vlSelfRef.scalerv_core__DOT___100995_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100896_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339611___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100897_ = ((IData)(vlSelfRef.scalerv_core__DOT___100864_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100896_));
    vlSelfRef.scalerv_core__DOT___037683_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b735__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b775__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b735__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b775__05d)))));
    vlSelfRef.scalerv_core__DOT___037682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b735__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b775__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b779__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101000_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100881_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100881_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101000_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b781__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100997_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100872_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100872_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100997_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b777__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101003_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100888_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100888_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101003_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b778__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101001_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100885_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100885_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101001_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b780__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100998_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100875_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100875_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100998_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b776__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101004_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100889_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100889_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101004_)));
    vlSelfRef.scalerv_core__DOT___377302___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040511_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040510_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b698__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100460_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100562_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100460_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100562_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b700__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100457_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100557_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100457_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100557_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b696__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100462_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100566_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100462_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100566_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b694__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100571_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100572_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100571_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100572_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b699__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100459_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100560_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100459_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100560_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b697__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100461_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100564_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100461_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100564_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b695__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___010933_) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___100440_) 
                   & (((IData)(vlSelfRef.scalerv_core__DOT___100537_) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___100503_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___001143_)))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100466_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100465_)))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___100466_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___339117___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___132958_ = ((IData)(vlSelfRef.scalerv_core__DOT___378726___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378725___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132956_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036525_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045856_)));
    vlSelfRef.scalerv_core__DOT___132916_ = ((IData)(vlSelfRef.scalerv_core__DOT___378727___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378726___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132914_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045856_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041951_)));
    vlSelfRef.scalerv_core__DOT___031444_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1132__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1172__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1132__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1172__05d)))));
    vlSelfRef.scalerv_core__DOT___031443_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1132__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1172__05d))));
    vlSelfRef.scalerv_core__DOT___031440_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1130__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1170__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1130__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1170__05d)))));
    vlSelfRef.scalerv_core__DOT___031439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1130__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1170__05d))));
    vlSelfRef.scalerv_core__DOT___035720_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1128__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1168__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1128__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1168__05d)))));
    vlSelfRef.scalerv_core__DOT___035719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1128__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1168__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1177__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103051_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103150_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103051_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103150_)))));
    vlSelfRef.scalerv_core__DOT___103139_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103100_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103070_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001054_));
    vlSelfRef.scalerv_core__DOT___103147_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103100_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT___103101_ = ((IData)(vlSelfRef.scalerv_core__DOT___103072_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103078_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103100_)));
    vlSelfRef.scalerv_core__DOT___103131_ = ((IData)(vlSelfRef.scalerv_core__DOT___103072_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103100_));
    vlSelfRef.scalerv_core__DOT___342141___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103100_));
    vlSelfRef.scalerv_core__DOT___103148_ = ((IData)(vlSelfRef.scalerv_core__DOT___103157_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103056_)));
    vlSelfRef.scalerv_core__DOT___103151_ = ((IData)(vlSelfRef.scalerv_core__DOT___103157_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103055_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1174__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103156_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103157_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103156_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103157_)))));
    vlSelfRef.scalerv_core__DOT___103073_ = ((IData)(vlSelfRef.scalerv_core__DOT___103058_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103072_));
    vlSelfRef.scalerv_core__DOT___342133___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103058_));
    vlSelfRef.scalerv_core__DOT___378264___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040623_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040622_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1014__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102270_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102167_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102167_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102270_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1012__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102273_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102274_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102273_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102274_)))));
    vlSelfRef.scalerv_core__DOT___102266_ = ((IData)(vlSelfRef.scalerv_core__DOT___341118___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102265_)));
    vlSelfRef.scalerv_core__DOT___102268_ = ((IData)(vlSelfRef.scalerv_core__DOT___341118___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102178_)));
    vlSelfRef.scalerv_core__DOT___341102___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102181_));
    vlSelfRef.scalerv_core__DOT___102193_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___102181_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102182_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___102184_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___102192_)))));
    vlSelfRef.scalerv_core__DOT___132576_ = ((IData)(vlSelfRef.scalerv_core__DOT___378262___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378261___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132574_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034611_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040685_)));
    vlSelfRef.scalerv_core__DOT___132532_ = ((IData)(vlSelfRef.scalerv_core__DOT___378261___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378260___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132530_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040739_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034611_)));
    vlSelfRef.scalerv_core__DOT___378265___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040701_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040700_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1023__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102185_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102259_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102185_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102259_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1019__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102189_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102264_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102189_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102264_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1021__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102188_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102262_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102188_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102262_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1025__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102182_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102220_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102220_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102182_)));
    vlSelfRef.scalerv_core__DOT___102222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102220_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___102182_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___102195_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___001089_)))));
    vlSelfRef.scalerv_core__DOT___378502___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040999_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040998_));
    vlSelfRef.scalerv_core__DOT___044446_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1054__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1094__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1054__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1094__05d)))));
    vlSelfRef.scalerv_core__DOT___044445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1054__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1094__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1058__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102483_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102394_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102394_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102483_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1056__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102486_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102396_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102396_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102486_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1060__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102405_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102478_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102405_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102478_)))));
    vlSelfRef.scalerv_core__DOT___102476_ = ((IData)(vlSelfRef.scalerv_core__DOT___341356___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102475_)));
    vlSelfRef.scalerv_core__DOT___102472_ = ((IData)(vlSelfRef.scalerv_core__DOT___341356___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102407_)));
    vlSelfRef.scalerv_core__DOT___102470_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102409_));
    vlSelfRef.scalerv_core__DOT___102413_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___102409_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102411_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___102410_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1059__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102393_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102482_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102393_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102482_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1057__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102395_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102485_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102395_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102485_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1055__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___010967_) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___102320_) 
                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102347_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___102481_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___001091_)))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102397_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102347_)))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___102397_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___341383___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1063__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102473_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102474_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102473_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102474_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1061__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102477_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102404_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102404_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102477_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1065__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102436_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102402_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102402_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102436_)));
    vlSelfRef.scalerv_core__DOT___102437_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___102375_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102402_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102436_));
    vlSelfRef.scalerv_core__DOT___378501___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047879_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047878_));
    vlSelfRef.scalerv_core__DOT___378499___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047881_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047880_));
    vlSelfRef.scalerv_core__DOT___378497___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039483_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039482_));
    vlSelfRef.scalerv_core__DOT___132726_ = ((IData)(vlSelfRef.scalerv_core__DOT___378496___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378495___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132724_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042919_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029109_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b973__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102057_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101946_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101946_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102057_)));
    vlSelfRef.scalerv_core__DOT___102056_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101937_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_868)));
    vlSelfRef.scalerv_core__DOT___101956_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101942_)) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_868)));
    vlSelfRef.scalerv_core__DOT___377550___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037673_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037672_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b743__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100780_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100781_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100780_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100781_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b741__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100784_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100707_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100707_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100784_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b749__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100766_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100717_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100717_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100766_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b747__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100719_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100769_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100719_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100769_)))));
    vlSelfRef.scalerv_core__DOT___100742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100739_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___100740_)))));
    vlSelfRef.scalerv_core__DOT___100754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100739_))));
    vlSelfRef.scalerv_core__DOT___037378_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b734__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b774__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b734__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b774__05d)))));
    vlSelfRef.scalerv_core__DOT___037377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b734__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b774__05d))));
    vlSelfRef.scalerv_core__DOT___377549___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040769_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040768_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b746__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100770_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100772_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100770_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100772_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b744__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100778_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100779_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100778_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100779_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b742__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100782_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100706_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100706_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100782_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b740__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100785_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100709_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100709_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100785_)));
    vlSelfRef.scalerv_core__DOT___100765_ = ((IData)(vlSelfRef.scalerv_core__DOT___339335___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100721_)));
    vlSelfRef.scalerv_core__DOT___100768_ = ((IData)(vlSelfRef.scalerv_core__DOT___339335___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100719_)));
    vlSelfRef.scalerv_core__DOT___100746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100723_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100740_))));
    vlSelfRef.scalerv_core__DOT___100761_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100723_))) 
                                                   | ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT___001147_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___100649_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___100658_))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100659_)))));
    vlSelfRef.scalerv_core__DOT___100724_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___100660_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001147_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100723_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1144__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102840_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102921_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102840_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102921_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1140__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102827_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102929_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102827_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102929_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1138__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102933_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102831_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102831_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102933_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1136__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102936_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102833_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102833_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102936_)));
    vlSelfRef.scalerv_core__DOT___031442_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1133__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1173__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1133__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1173__05d)))));
    vlSelfRef.scalerv_core__DOT___031441_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1133__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1173__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1143__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102841_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102925_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102841_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102925_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1139__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102829_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102932_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102829_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102932_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1141__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102843_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102928_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102843_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102928_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1137__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102832_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102935_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102832_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102935_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1135__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010956_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___102818_) 
                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102834_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___102879_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___001141_)))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102835_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102834_)))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___102835_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___341910___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1145__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102846_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102918_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102846_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102918_)))));
    vlSelfRef.scalerv_core__DOT___102880_ = ((IData)(vlSelfRef.scalerv_core__DOT___102793_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102847_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102879_)));
    vlSelfRef.scalerv_core__DOT___102848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102825_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102847_))));
    vlSelfRef.scalerv_core__DOT___107231_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107230_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048628_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048628_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107230_)));
    vlSelfRef.scalerv_core__DOT___107223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107222_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048630_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048630_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107222_)));
    vlSelfRef.scalerv_core__DOT___107215_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107214_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048632_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048632_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107214_)));
    vlSelfRef.scalerv_core__DOT___107206_ = ((IData)(vlSelfRef.scalerv_core__DOT___348043___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___074515_ = ((IData)(vlSelfRef.scalerv_core__DOT___048635_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___348043___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___107909_ = ((IData)(vlSelfRef.scalerv_core__DOT___107550_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107615_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107908_)));
    vlSelfRef.scalerv_core__DOT___107578_ = ((IData)(vlSelfRef.scalerv_core__DOT___107529_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107550_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107577_)));
    vlSelfRef.scalerv_core__DOT___353766___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111229_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___111361_));
    vlSelfRef.scalerv_core__DOT___111379_ = ((IData)(vlSelfRef.scalerv_core__DOT___111166_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___111179_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111230_)));
    vlSelfRef.scalerv_core__DOT___111284_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___111166_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111179_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_934 = ((IData)(vlSelfRef.scalerv_core__DOT___111166_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111179_));
    vlSelfRef.scalerv_core__DOT___101815_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101776_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101828_));
    vlSelfRef.scalerv_core__DOT___101791_ = ((IData)(vlSelfRef.scalerv_core__DOT___101765_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101776_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101790_)));
    vlSelfRef.scalerv_core__DOT___101777_ = ((IData)(vlSelfRef.scalerv_core__DOT___101764_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101765_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101776_)));
    vlSelfRef.scalerv_core__DOT___045703_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b897__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b937__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b897__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b937__05d)))));
    vlSelfRef.scalerv_core__DOT___045702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b897__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b937__05d))));
    vlSelfRef.scalerv_core__DOT___029955_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b895__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b935__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b895__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b935__05d)))));
    vlSelfRef.scalerv_core__DOT___029954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b895__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b935__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b945__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101818_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101819_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101818_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101819_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b941__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101826_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101768_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101768_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101826_)));
    vlSelfRef.scalerv_core__DOT___047840_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b899__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b939__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b899__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b939__05d)))));
    vlSelfRef.scalerv_core__DOT___047839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b899__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b939__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b943__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101822_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101823_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101822_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101823_)))));
    vlSelfRef.scalerv_core__DOT___378016___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045419_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045418_));
    vlSelfRef.scalerv_core__DOT___378014___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045701_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045700_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b946__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101816_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101817_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101816_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101817_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b942__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101825_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101767_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101767_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101825_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b944__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101820_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101821_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101820_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101821_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b940__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101827_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101770_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101770_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101827_)));
    vlSelfRef.scalerv_core__DOT___132323_ = ((IData)(vlSelfRef.scalerv_core__DOT___378011___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378010___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132321_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045428_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045709_)));
    vlSelfRef.scalerv_core__DOT___377299___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038245_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038244_));
    vlSelfRef.scalerv_core__DOT___377297___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047171_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047170_));
    vlSelfRef.scalerv_core__DOT___131780_ = ((IData)(vlSelfRef.scalerv_core__DOT___377296___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377295___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131778_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030043_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047698_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b701__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100475_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100555_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100475_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100555_)))));
    vlSelfRef.scalerv_core__DOT___339080___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100504_));
    vlSelfRef.scalerv_core__DOT___339078___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100471_));
    vlSelfRef.scalerv_core__DOT___100482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100427_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100481_));
    vlSelfRef.scalerv_core__DOT___100321_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100266_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100273_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001139_));
    vlSelfRef.scalerv_core__DOT___100323_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100266_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100271_)));
    vlSelfRef.scalerv_core__DOT___100316_ = ((IData)(vlSelfRef.scalerv_core__DOT___100266_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100275_));
    vlSelfRef.scalerv_core__DOT___100324_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100294_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001139_)));
    vlSelfRef.scalerv_core__DOT___338812___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100294_));
    vlSelfRef.scalerv_core__DOT___100295_ = ((IData)(vlSelfRef.scalerv_core__DOT___100275_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100294_));
    vlSelfRef.scalerv_core__DOT___377301___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037270_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037269_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b664__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100333_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100252_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100252_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100333_)));
    vlSelfRef.scalerv_core__DOT___131984_ = ((IData)(vlSelfRef.scalerv_core__DOT___377547___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377546___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131982_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042796_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034912_)));
    vlSelfRef.scalerv_core__DOT___131942_ = ((IData)(vlSelfRef.scalerv_core__DOT___377548___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377547___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131940_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034912_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043429_)));
    vlSelfRef.scalerv_core__DOT___045227_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b817__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b857__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b817__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b857__05d)))));
    vlSelfRef.scalerv_core__DOT___045226_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b817__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b857__05d))));
    vlSelfRef.scalerv_core__DOT___377790___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028385_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028384_));
    vlSelfRef.scalerv_core__DOT___377789___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047807_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047806_));
    vlSelfRef.scalerv_core__DOT___044583_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b818__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b858__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b818__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b858__05d)))));
    vlSelfRef.scalerv_core__DOT___044582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b818__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b858__05d))));
    vlSelfRef.scalerv_core__DOT___046609_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b816__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b856__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b816__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b856__05d)))));
    vlSelfRef.scalerv_core__DOT___046608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b816__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b856__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b828__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101188_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101190_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101188_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101190_)))));
    vlSelfRef.scalerv_core__DOT___101187_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101100_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101192_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b826__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101191_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101192_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101191_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101192_)))));
    vlSelfRef.scalerv_core__DOT___101152_ = ((IData)(vlSelfRef.scalerv_core__DOT___101177_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101149_)));
    vlSelfRef.scalerv_core__DOT___101169_ = ((IData)(vlSelfRef.scalerv_core__DOT___101177_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101147_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b834__05d 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101177_))) 
                     | ((~ ((IData)(vlSelfRef.scalerv_core__DOT___339818___DOT__int_fwire_0) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___101097_))) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___101177_))))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___101036_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___101097_) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___101177_) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___339818___DOT__int_fwire_0)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b832__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101177_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101185_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101177_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101185_)))));
    vlSelfRef.scalerv_core__DOT___028414_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b822__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b862__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b822__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b862__05d)))));
    vlSelfRef.scalerv_core__DOT___028413_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b822__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b862__05d))));
    vlSelfRef.scalerv_core__DOT___046607_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b820__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b860__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b820__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b860__05d)))));
    vlSelfRef.scalerv_core__DOT___046606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b820__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b860__05d))));
    vlSelfRef.scalerv_core__DOT___030185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b824__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b864__05d))));
    vlSelfRef.scalerv_core__DOT___030186_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b824__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b864__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b824__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b864__05d)))));
    vlSelfRef.scalerv_core__DOT___044581_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b819__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b859__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b819__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b859__05d)))));
    vlSelfRef.scalerv_core__DOT___044580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b819__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b859__05d))));
    vlSelfRef.scalerv_core__DOT___047804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b825__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b865__05d))));
    vlSelfRef.scalerv_core__DOT___047805_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b825__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b865__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b825__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b865__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b823__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101197_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101198_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101197_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101198_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b821__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101201_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101134_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101134_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101201_)));
    vlSelfRef.scalerv_core__DOT___101166_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101164_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___101086_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___001150_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b827__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101085_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101164_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101085_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101164_)))));
    vlSelfRef.scalerv_core__DOT___101182_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101069_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101107_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101172_)))));
    vlSelfRef.scalerv_core__DOT___101186_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101172_));
    vlSelfRef.scalerv_core__DOT___101173_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101172_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101069_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101172_)))));
    vlSelfRef.scalerv_core__DOT___132177_ = ((IData)(vlSelfRef.scalerv_core__DOT___377783___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377782___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132175_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031641_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047084_)));
    vlSelfRef.scalerv_core__DOT___132137_ = ((IData)(vlSelfRef.scalerv_core__DOT___377784___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377783___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132135_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047084_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046632_)));
    vlSelfRef.scalerv_core__DOT___132373_ = ((IData)(vlSelfRef.scalerv_core__DOT___378012___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378011___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132371_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045709_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045690_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b542__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099674_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099573_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099573_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099674_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b538__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099681_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099578_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099578_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099681_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b540__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099677_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099575_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099575_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099677_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b536__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099684_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099580_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099580_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099684_)));
    vlSelfRef.scalerv_core__DOT___134478_ = ((IData)(vlSelfRef.scalerv_core__DOT___380616___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380615___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134476_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027232_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043703_)));
    vlSelfRef.scalerv_core__DOT___027225_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b495__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b535__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b495__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b535__05d)))));
    vlSelfRef.scalerv_core__DOT___027224_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b495__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b535__05d))));
    vlSelfRef.scalerv_core__DOT___099893_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099797_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338319___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099798_ = ((IData)(vlSelfRef.scalerv_core__DOT___099772_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099797_));
    vlSelfRef.scalerv_core__DOT___380864___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043012_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043011_));
    vlSelfRef.scalerv_core__DOT___043022_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b576__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b616__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b576__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b616__05d)))));
    vlSelfRef.scalerv_core__DOT___043021_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b576__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b616__05d))));
    vlSelfRef.scalerv_core__DOT___044396_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b573__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b613__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b573__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b613__05d)))));
    vlSelfRef.scalerv_core__DOT___044395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b573__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b613__05d))));
    vlSelfRef.scalerv_core__DOT___380863___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041165_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041164_));
    vlSelfRef.scalerv_core__DOT___043035_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b575__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b615__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b575__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b615__05d)))));
    vlSelfRef.scalerv_core__DOT___043034_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b575__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b615__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b579__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099898_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099785_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099785_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099898_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b581__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099895_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099776_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099776_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099895_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b577__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099901_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099790_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099790_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099901_)));
    vlSelfRef.scalerv_core__DOT___380621___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029128_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029127_));
    vlSelfRef.scalerv_core__DOT___380617___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034518_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034517_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b544__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099669_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099670_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099669_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099670_)))));
    vlSelfRef.scalerv_core__DOT___099664_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___099566_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099586_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099663_)));
    vlSelfRef.scalerv_core__DOT___099587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099586_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___099566_)));
    vlSelfRef.scalerv_core__DOT___099615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099586_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099614_))));
    vlSelfRef.scalerv_core__DOT___380623___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044690_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044689_));
    vlSelfRef.scalerv_core__DOT___380622___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043570_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043569_));
    vlSelfRef.scalerv_core__DOT___039414_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b499__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b539__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b499__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b539__05d)))));
    vlSelfRef.scalerv_core__DOT___039413_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b499__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b539__05d))));
    vlSelfRef.scalerv_core__DOT___030108_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b497__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b537__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b497__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b537__05d)))));
    vlSelfRef.scalerv_core__DOT___030107_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b497__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b537__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b500__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099331_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099447_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099331_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099447_)))));
    vlSelfRef.scalerv_core__DOT___099431_ = ((IData)(vlSelfRef.scalerv_core__DOT___099326_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099368_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099370_)));
    vlSelfRef.scalerv_core__DOT___099444_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099324_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099368_)));
    vlSelfRef.scalerv_core__DOT___099369_ = ((IData)(vlSelfRef.scalerv_core__DOT___099326_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099368_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b501__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099324_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099445_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099324_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099445_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b503__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099442_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099443_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099442_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099443_)))));
    vlSelfRef.scalerv_core__DOT___099436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099341_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099397_))));
    vlSelfRef.scalerv_core__DOT___099398_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099371_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099397_))));
    vlSelfRef.scalerv_core__DOT___380862___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041409_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041408_));
    vlSelfRef.scalerv_core__DOT___380866___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041154_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041153_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b618__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100118_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100023_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100023_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100118_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b620__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100089_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100021_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100021_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100089_)));
    vlSelfRef.scalerv_core__DOT___100090_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100021_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___100058_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___100028_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100089_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b626__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100099_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099959_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___100103_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___100103_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___338565___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___100040_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___100032_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___100035_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100039_)));
    vlSelfRef.scalerv_core__DOT___100094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100032_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100038_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001138_));
    vlSelfRef.scalerv_core__DOT___100098_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099998_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100032_))));
    vlSelfRef.scalerv_core__DOT___134724_ = ((IData)(vlSelfRef.scalerv_core__DOT___380860___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380859___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134722_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040337_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040302_)));
    vlSelfRef.scalerv_core__DOT___134680_ = ((IData)(vlSelfRef.scalerv_core__DOT___380859___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380858___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134678_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031643_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040337_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b619__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100022_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100117_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100022_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100117_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b621__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100027_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100114_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100027_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100114_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b623__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100058_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100056_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100058_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100056_)))));
    vlSelfRef.scalerv_core__DOT___100061_ = (((IData)(vlSelfRef.scalerv_core__DOT___100056_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___100058_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100058_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___100057_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001138_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b300__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098377_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098232_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098232_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098377_)));
    vlSelfRef.scalerv_core__DOT___336526___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098297_));
    vlSelfRef.scalerv_core__DOT___098304_ = ((IData)(vlSelfRef.scalerv_core__DOT___098297_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098303_));
    vlSelfRef.scalerv_core__DOT___098376_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098331_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001074_)));
    vlSelfRef.scalerv_core__DOT___098370_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___098303_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098331_)));
    vlSelfRef.scalerv_core__DOT___098374_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098301_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098331_)));
    vlSelfRef.scalerv_core__DOT___098332_ = ((IData)(vlSelfRef.scalerv_core__DOT___098303_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098308_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098331_)));
    vlSelfRef.scalerv_core__DOT___097948_ = ((IData)(vlSelfRef.scalerv_core__DOT___335994___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097947_)));
    vlSelfRef.scalerv_core__DOT___097925_ = ((IData)(vlSelfRef.scalerv_core__DOT___335994___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097924_)));
    vlSelfRef.scalerv_core__DOT___336021___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097865_));
    vlSelfRef.scalerv_core__DOT___097876_ = ((IData)(vlSelfRef.scalerv_core__DOT___097865_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097868_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097875_)));
    vlSelfRef.scalerv_core__DOT___097949_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097888_));
    vlSelfRef.scalerv_core__DOT___097889_ = ((IData)(vlSelfRef.scalerv_core__DOT___097864_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097888_));
    vlSelfRef.scalerv_core__DOT___097708_ = ((IData)(vlSelfRef.scalerv_core__DOT___001067_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097652_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097675_)));
    vlSelfRef.scalerv_core__DOT___097653_ = ((IData)(vlSelfRef.scalerv_core__DOT___097640_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097652_));
    vlSelfRef.scalerv_core__DOT___133698_ = ((IData)(vlSelfRef.scalerv_core__DOT___379672___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379671___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133696_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030392_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041737_)));
    vlSelfRef.scalerv_core__DOT___133740_ = ((IData)(vlSelfRef.scalerv_core__DOT___379671___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379670___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133738_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041390_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030392_)));
    vlSelfRef.scalerv_core__DOT___379675___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029063_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029062_));
    vlSelfRef.scalerv_core__DOT___379673___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030395_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030394_));
    vlSelfRef.scalerv_core__DOT___379677___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032158_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032157_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b178__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097721_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097632_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097632_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097721_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b176__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097724_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097634_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097634_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097724_)));
    vlSelfRef.scalerv_core__DOT___026779_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b174__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b214__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b174__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b214__05d)))));
    vlSelfRef.scalerv_core__DOT___026778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b174__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b214__05d))));
    vlSelfRef.scalerv_core__DOT___379678___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032160_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032159_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b186__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097709_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097710_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097709_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097710_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b184__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097712_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097713_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097712_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097713_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b182__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097716_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097643_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097643_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097716_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b180__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097719_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097647_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097647_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097719_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b183__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097715_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097642_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097642_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097715_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b185__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097711_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097641_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097641_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097711_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b181__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097644_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097718_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097644_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097718_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b179__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097646_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097720_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097646_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097720_)))));
    vlSelfRef.scalerv_core__DOT___030233_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b92__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b132__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b92__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b132__05d)))));
    vlSelfRef.scalerv_core__DOT___030232_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b92__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b132__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b133__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097428_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097522_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097428_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097522_)))));
    vlSelfRef.scalerv_core__DOT___097514_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___097435_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___097437_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097472_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b135__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097472_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___097436_))))) 
           | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___010844_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___097380_) 
                   & ((IData)(vlSelfRef.scalerv_core__DOT___001064_) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097371_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___097472_)))))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097436_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097371_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___010845_)));
    vlSelfRef.scalerv_core__DOT___097474_ = ((IData)(vlSelfRef.scalerv_core__DOT___097439_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097472_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097473_)));
    vlSelfRef.scalerv_core__DOT___097500_ = ((IData)(vlSelfRef.scalerv_core__DOT___097439_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097472_));
    vlSelfRef.scalerv_core__DOT___097521_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097430_));
    vlSelfRef.scalerv_core__DOT___097440_ = ((IData)(vlSelfRef.scalerv_core__DOT___097430_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097439_));
    vlSelfRef.scalerv_core__DOT___379440___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033945_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033944_));
    vlSelfRef.scalerv_core__DOT___133506_ = ((IData)(vlSelfRef.scalerv_core__DOT___379439___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379438___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133504_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039869_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032463_)));
    vlSelfRef.scalerv_core__DOT___379443___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042873_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042872_));
    vlSelfRef.scalerv_core__DOT___379441___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033943_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033942_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b261__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098077_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098161_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098077_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098161_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b263__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098075_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098158_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098075_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098158_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b262__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098076_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098160_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098076_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098160_)))));
    vlSelfRef.scalerv_core__DOT___098151_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098079_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098108_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001073_));
    vlSelfRef.scalerv_core__DOT___098148_ = ((IData)(vlSelfRef.scalerv_core__DOT___098079_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098080_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b109__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097278_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097225_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097225_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097278_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b107__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097280_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097283_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097280_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097283_)))));
    vlSelfRef.scalerv_core__DOT___097247_ = ((IData)(vlSelfRef.scalerv_core__DOT___097154_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097268_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b113__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097268_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097112_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___097152_))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___097152_) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___001063_) 
                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097147_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097268_))))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097152_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097147_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097112_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b119__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___097106_)) 
                & (IData)(vlSelfRef.scalerv_core__DOT___097114_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___097170_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___097112_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___097155_)))) 
           | (IData)(vlSelfRef.scalerv_core__DOT___097255_));
    vlSelfRef.scalerv_core__DOT___097258_ = (((IData)(vlSelfRef.scalerv_core__DOT___097255_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097256_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___335207___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b111__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097274_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097255_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097274_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097255_)))));
    vlSelfRef.scalerv_core__DOT___097235_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097155_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097232_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001063_));
    vlSelfRef.scalerv_core__DOT___097254_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097154_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097232_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001063_));
    vlSelfRef.scalerv_core__DOT___097266_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097232_))));
    vlSelfRef.scalerv_core__DOT___097276_ = ((IData)(vlSelfRef.scalerv_core__DOT___097284_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097229_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b106__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097227_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097284_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097227_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097284_)))));
    vlSelfRef.scalerv_core__DOT___097282_ = ((IData)(vlSelfRef.scalerv_core__DOT___097284_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010850_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097163_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097280_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b102__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097290_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097211_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097211_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097290_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b100__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097293_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097214_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097214_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097293_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b104__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097287_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097223_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097223_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097287_)));
    vlSelfRef.scalerv_core__DOT___379197___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032124_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032123_));
    vlSelfRef.scalerv_core__DOT___133348_ = ((IData)(vlSelfRef.scalerv_core__DOT___379196___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379195___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133346_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047416_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029010_)));
    vlSelfRef.scalerv_core__DOT___379202___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040327_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040326_));
    vlSelfRef.scalerv_core__DOT___379200___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027557_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027556_));
    vlSelfRef.scalerv_core__DOT___032109_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b15__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b55__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b15__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b55__05d)))));
    vlSelfRef.scalerv_core__DOT___032108_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b15__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b55__05d))));
    vlSelfRef.scalerv_core__DOT___096828_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096791_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001061_)));
    vlSelfRef.scalerv_core__DOT___096792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096775_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___096791_))));
    vlSelfRef.scalerv_core__DOT___334697___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096791_));
    vlSelfRef.scalerv_core__DOT___096831_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096767_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096840_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b19__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096761_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096840_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096761_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096840_)))));
    vlSelfRef.scalerv_core__DOT___096834_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096765_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096840_));
    vlSelfRef.scalerv_core__DOT___096837_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096764_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096840_));
    vlSelfRef.scalerv_core__DOT___379199___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027896_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027895_));
    vlSelfRef.scalerv_core__DOT___029029_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b14__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b54__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b14__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b54__05d)))));
    vlSelfRef.scalerv_core__DOT___029028_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b14__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b54__05d))));
    vlSelfRef.scalerv_core__DOT___027555_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b12__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b52__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b12__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b52__05d)))));
    vlSelfRef.scalerv_core__DOT___027554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b12__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b52__05d))));
    vlSelfRef.scalerv_core__DOT___096841_ = ((IData)(vlSelfRef.scalerv_core__DOT___334731___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096754_)));
    vlSelfRef.scalerv_core__DOT___096844_ = ((IData)(vlSelfRef.scalerv_core__DOT___334731___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096753_)));
    vlSelfRef.scalerv_core__DOT___096839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096756_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096761_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001061_));
    vlSelfRef.scalerv_core__DOT___096769_ = ((IData)(vlSelfRef.scalerv_core__DOT___096711_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096756_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___096768_)));
    vlSelfRef.scalerv_core__DOT___334711___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096756_));
    vlSelfRef.scalerv_core__DOT___045092_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b259__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b299__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b259__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b299__05d)))));
    vlSelfRef.scalerv_core__DOT___045091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b259__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b299__05d))));
    vlSelfRef.scalerv_core__DOT___034516_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b257__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b297__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b257__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b297__05d)))));
    vlSelfRef.scalerv_core__DOT___034515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b257__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b297__05d))));
    vlSelfRef.scalerv_core__DOT___042305_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b255__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b295__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b255__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b295__05d)))));
    vlSelfRef.scalerv_core__DOT___042304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b255__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b295__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b264__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098074_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098154_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098074_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098154_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b260__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098060_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098162_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098060_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098162_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b258__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098166_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098064_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098064_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098166_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b256__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098169_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098066_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098066_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098169_)));
    vlSelfRef.scalerv_core__DOT___036100_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b254__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b294__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b254__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b294__05d)))));
    vlSelfRef.scalerv_core__DOT___036099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b254__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b294__05d))));
    vlSelfRef.scalerv_core__DOT___379906___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042866_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042865_));
    vlSelfRef.scalerv_core__DOT___379904___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034541_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034540_));
    vlSelfRef.scalerv_core__DOT___379902___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042861_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042860_));
    vlSelfRef.scalerv_core__DOT___133886_ = ((IData)(vlSelfRef.scalerv_core__DOT___379901___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379900___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133884_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047104_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048234_)));
    vlSelfRef.scalerv_core__DOT___029724_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b17__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b57__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b17__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b57__05d)))));
    vlSelfRef.scalerv_core__DOT___029723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b17__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b57__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b78__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097004_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097005_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097004_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097005_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b68__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097054_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097056_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097054_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097056_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b66__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097030_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096997_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096997_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097030_)));
    vlSelfRef.scalerv_core__DOT___097031_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097030_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___096991_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097000_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___096997_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b60__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096985_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097067_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096985_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097067_)))));
    vlSelfRef.scalerv_core__DOT___097065_ = ((IData)(vlSelfRef.scalerv_core__DOT___334983___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097064_)));
    vlSelfRef.scalerv_core__DOT___097061_ = ((IData)(vlSelfRef.scalerv_core__DOT___334983___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096987_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b63__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097062_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097063_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097062_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097063_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b61__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097066_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096984_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096984_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097066_)));
    vlSelfRef.scalerv_core__DOT___097058_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096998_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097013_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b65__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096996_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097013_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096996_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097013_)))));
    vlSelfRef.scalerv_core__DOT___097015_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___097013_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097001_)))));
    vlSelfRef.scalerv_core__DOT___045504_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b413__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b453__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b413__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b453__05d)))));
    vlSelfRef.scalerv_core__DOT___045503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b413__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b453__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b465__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099222_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099157_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099157_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099222_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b461__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099223_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099160_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099160_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099223_)));
    vlSelfRef.scalerv_core__DOT___099224_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099161_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099223_));
    vlSelfRef.scalerv_core__DOT___099213_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099170_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099120_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001086_));
    vlSelfRef.scalerv_core__DOT___099171_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099122_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099170_))));
    vlSelfRef.scalerv_core__DOT___099217_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099118_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099170_)));
    vlSelfRef.scalerv_core__DOT___099188_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099122_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099187_))));
    vlSelfRef.scalerv_core__DOT___099219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099187_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001086_)));
    vlSelfRef.scalerv_core__DOT___337499___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099187_));
    vlSelfRef.scalerv_core__DOT___134328_ = ((IData)(vlSelfRef.scalerv_core__DOT___380377___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380376___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134326_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045470_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045468_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b460__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099227_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099164_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099164_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099227_)));
    vlSelfRef.scalerv_core__DOT___099209_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099122_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___099156_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___099157_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___099167_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099208_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b464__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099208_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099167_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099167_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099208_)));
    vlSelfRef.scalerv_core__DOT___134281_ = ((IData)(vlSelfRef.scalerv_core__DOT___380378___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380377___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134279_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045468_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045526_)));
    vlSelfRef.scalerv_core__DOT___045500_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b415__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b455__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b415__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b455__05d)))));
    vlSelfRef.scalerv_core__DOT___045499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b415__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b455__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b419__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099025_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098947_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098947_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099025_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b417__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099028_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098950_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098950_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099028_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b421__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098960_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099022_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098960_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099022_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b425__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098956_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099018_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098956_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099018_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b423__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098958_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099020_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098958_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099020_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b433__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098849_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___098883_) 
                & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098879_) 
                       | ((IData)(vlSelfRef.scalerv_core__DOT___098974_) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___098996_)))) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___001085_))) 
               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098883_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098879_)))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___098974_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___098996_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___337261___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___098975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098923_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098956_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098974_)))));
    vlSelfRef.scalerv_core__DOT___380383___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045502_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045501_));
    vlSelfRef.scalerv_core__DOT___380381___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045506_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045505_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b418__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099026_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098949_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098949_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099026_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b420__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099023_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098945_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098945_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099023_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b416__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099029_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098951_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098951_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099029_)));
    vlSelfRef.scalerv_core__DOT___099021_ = ((IData)(vlSelfRef.scalerv_core__DOT___337265___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098960_)));
    vlSelfRef.scalerv_core__DOT___099005_ = ((IData)(vlSelfRef.scalerv_core__DOT___337265___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098961_)));
    vlSelfRef.scalerv_core__DOT___099017_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098962_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001085_)));
    vlSelfRef.scalerv_core__DOT___099010_ = ((IData)(vlSelfRef.scalerv_core__DOT___098923_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098962_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b378__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098806_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098718_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098718_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098806_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b376__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098808_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098720_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098720_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098808_)));
    vlSelfRef.scalerv_core__DOT___098800_ = ((IData)(vlSelfRef.scalerv_core__DOT___337032___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098799_)));
    vlSelfRef.scalerv_core__DOT___098802_ = ((IData)(vlSelfRef.scalerv_core__DOT___337032___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098728_)));
    vlSelfRef.scalerv_core__DOT___098789_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098733_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098735_)));
    vlSelfRef.scalerv_core__DOT___098794_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098733_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001084_)));
    vlSelfRef.scalerv_core__DOT___098736_ = ((IData)(vlSelfRef.scalerv_core__DOT___098733_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098734_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098735_)));
    vlSelfRef.scalerv_core__DOT___098807_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098722_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098809_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b375__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098809_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098721_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098721_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098809_)));
    vlSelfRef.scalerv_core__DOT___098803_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098797_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001084_)));
    vlSelfRef.scalerv_core__DOT___337029___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098797_));
    vlSelfRef.scalerv_core__DOT___098790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098706_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098760_))));
    vlSelfRef.scalerv_core__DOT___098761_ = ((IData)(vlSelfRef.scalerv_core__DOT___098734_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098735_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098760_)));
    vlSelfRef.scalerv_core__DOT___134080_ = ((IData)(vlSelfRef.scalerv_core__DOT___380136___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380135___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134078_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033533_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034525_)));
    vlSelfRef.scalerv_core__DOT___380141___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038866_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038865_));
    vlSelfRef.scalerv_core__DOT___380139___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038868_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038867_));
    vlSelfRef.scalerv_core__DOT___380137___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045445_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045444_));
    vlSelfRef.scalerv_core__DOT___336750___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098551_));
    vlSelfRef.scalerv_core__DOT___098535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098530_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098534_))));
    vlSelfRef.scalerv_core__DOT___098556_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098530_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098533_)));
    vlSelfRef.scalerv_core__DOT___098561_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098530_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098531_))));
    vlSelfRef.scalerv_core__DOT___098568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098530_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001082_)));
    vlSelfRef.scalerv_core__DOT___098575_ = ((IData)(vlSelfRef.scalerv_core__DOT___336761___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098527_)));
    vlSelfRef.scalerv_core__DOT___098578_ = ((IData)(vlSelfRef.scalerv_core__DOT___336761___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098525_)));
    vlSelfRef.scalerv_core__DOT___098579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098571_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001082_)));
    vlSelfRef.scalerv_core__DOT___336757___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098571_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b345__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098582_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098583_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098582_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098583_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b341__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098589_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098515_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098515_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098589_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b343__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098586_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098511_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098511_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098586_)));
    vlSelfRef.scalerv_core__DOT___380143___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037324_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037323_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b346__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098580_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098581_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098580_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098581_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b342__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098588_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098514_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098514_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098588_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b340__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098590_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098516_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098516_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098590_)));
    scalerv_core__DOT___135293_ = (((IData)(vlSelfRef.scalerv_core__DOT___029747_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___135292_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___029746_));
    vlSelfRef.scalerv_core__DOT___135435_ = (((IData)(vlSelfRef.scalerv_core__DOT___135338_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135339_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___381761___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___135440_ = ((IData)(vlSelfRef.scalerv_core__DOT___381596___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135338_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028811_)));
    vlSelfRef.scalerv_core__DOT___135423_ = ((((IData)(vlSelfRef.scalerv_core__DOT___135338_) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___135339_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___381649___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___381651___DOT__int_fwire_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___028588_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1015))));
    scalerv_core__DOT___134877_ = (((IData)(vlSelfRef.scalerv_core__DOT___028893_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___134876_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___028892_));
    vlSelfRef.scalerv_core__DOT___135028_ = (((IData)(vlSelfRef.scalerv_core__DOT___134924_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134925_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___381270___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___135033_ = ((IData)(vlSelfRef.scalerv_core__DOT___381095___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134924_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028890_)));
    scalerv_core__DOT___134929_ = (((IData)(vlSelfRef.scalerv_core__DOT___134924_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___134925_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___381150___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___135496_ = (((IData)(vlSelfRef.scalerv_core__DOT___032359_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___135495_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___032358_));
    vlSelfRef.scalerv_core__DOT___135639_ = (((IData)(vlSelfRef.scalerv_core__DOT___135541_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135542_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___382007___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___135644_ = ((IData)(vlSelfRef.scalerv_core__DOT___381841___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135541_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038260_)));
    scalerv_core__DOT___135546_ = (((IData)(vlSelfRef.scalerv_core__DOT___135541_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___135542_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___381894___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___135090_ = (((IData)(vlSelfRef.scalerv_core__DOT___036363_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___135089_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___036362_));
    vlSelfRef.scalerv_core__DOT___135234_ = (((IData)(vlSelfRef.scalerv_core__DOT___135136_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135137_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___381518___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___135239_ = ((IData)(vlSelfRef.scalerv_core__DOT___381351___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135136_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041234_)));
    vlSelfRef.scalerv_core__DOT___135220_ = ((((IData)(vlSelfRef.scalerv_core__DOT___135136_) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___135137_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___381405___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___033736_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033735_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___032667_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___032668_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___033735_)))));
    vlSelfRef.scalerv_core__DOT___116561_ = (((IData)(vlSelfRef.scalerv_core__DOT___116400_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___116401_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___360429___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___116567_ = (((IData)(vlSelfRef.scalerv_core__DOT___033792_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___116400_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033791_));
    scalerv_core__DOT___116405_ = (((IData)(vlSelfRef.scalerv_core__DOT___116400_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___116401_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___360251___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___116564_ = ((IData)(vlSelfRef.scalerv_core__DOT___032243_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116459_));
    scalerv_core__DOT___360311___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___116459_) 
         & ((IData)(vlSelfRef.scalerv_core__DOT___043464_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___027773_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___032243_))));
    scalerv_core__DOT___349784___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___000615_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___108642_));
    vlSelfRef.scalerv_core__DOT___130510_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___375529___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000614_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___130456_)))));
    vlSelfRef.scalerv_core__DOT___130458_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047199_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000615_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045138_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___375529___DOT__int_fwire_0)))));
    scalerv_core__DOT___201099_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201047_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___201057_))));
    vlSelfRef.scalerv_core__DOT___201058_ = ((IData)(vlSelfRef.scalerv_core__DOT___201047_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201057_));
    vlSelfRef.scalerv_core__DOT___201111_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(vlSelfRef.scalerv_core__DOT___201064_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___201068_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___279092___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___201087_))));
    vlSelfRef.scalerv_core__DOT___201098_ = ((IData)(vlSelfRef.scalerv_core__DOT___201079_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201088_));
    vlSelfRef.scalerv_core__DOT___201089_ = ((IData)(vlSelfRef.scalerv_core__DOT___201079_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___201087_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___201088_)));
    vlSelfRef.scalerv_core__DOT___108241_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___108184_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108240_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108238_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108240_)))));
    vlSelfRef.scalerv_core__DOT___108314_ = (((IData)(vlSelfRef.scalerv_core__DOT___108252_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108259_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108313_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108238_)));
    vlSelfRef.scalerv_core__DOT___108286_ = (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___108238_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349344___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_902 = ((IData)(vlSelfRef.scalerv_core__DOT___108202_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___108203_));
    vlSelfRef.scalerv_core__DOT___108312_ = (((IData)(vlSelfRef.scalerv_core__DOT___108203_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108310_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108311_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108282_)));
    vlSelfRef.scalerv_core__DOT___349596___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___210384_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___108075_)) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___034939_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___047743_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net28071)))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___108298_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___108203_)));
    vlSelfRef.scalerv_core__DOT___108185_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108184_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___108203_));
    vlSelfRef.scalerv_core__DOT___349538___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
             & (IData)(vlSelfRef.scalerv_core__DOT___108456_)) 
            | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                & (IData)(vlSelfRef.scalerv_core__DOT___108462_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___108217_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108163_));
    vlSelfRef.scalerv_core__DOT___108226_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108225_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108202_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108225_)))));
    vlSelfRef.scalerv_core__DOT___108424_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108422_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108409_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349493___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___108253_ = (((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108251_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108252_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108202_)));
    vlSelfRef.scalerv_core__DOT___108302_ = ((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___108251_));
    vlSelfRef.scalerv_core__DOT___349498___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___108364_)) 
                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___108378_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108167_));
    vlSelfRef.scalerv_core__DOT___108379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108184_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___108378_))));
    vlSelfRef.scalerv_core__DOT___349532___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
             & (IData)(vlSelfRef.scalerv_core__DOT___108456_)) 
            | (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                & (IData)(vlSelfRef.scalerv_core__DOT___108444_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___108217_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108163_));
    vlSelfRef.scalerv_core__DOT___108413_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108402_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108409_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349481___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___108404_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___108402_)) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___108353_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___108184_))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108355_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___108184_)))) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d))));
    vlSelfRef.scalerv_core__DOT___349397___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___108320_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108184_));
    vlSelfRef.scalerv_core__DOT___349448___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108217_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___108320_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d));
    vlSelfRef.scalerv_core__DOT___349432___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108320_));
    vlSelfRef.scalerv_core__DOT___108435_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108422_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108433_)));
    vlSelfRef.scalerv_core__DOT___108472_ = (((IData)(vlSelfRef.scalerv_core__DOT___108240_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108444_)) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___108433_)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___108453_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___108311_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108288_)));
    vlSelfRef.scalerv_core__DOT___108391_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108378_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___108362_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349457___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___108357_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___108344_)) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___108353_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108355_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)))) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___108217_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_904 = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___108332_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___108344_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1268__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103592_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103541_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103541_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103592_)));
    vlSelfRef.scalerv_core__DOT___342612___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103545_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001092_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1270__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103572_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103568_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103572_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103568_)))));
    vlSelfRef.scalerv_core__DOT___103573_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103567_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___103568_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___103572_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1264__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103600_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103531_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103531_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103600_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1262__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103603_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103532_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103532_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103603_)));
    vlSelfRef.scalerv_core__DOT___378962___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037090_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037089_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1267__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103542_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103595_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103542_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103595_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1265__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103598_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103530_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103530_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103598_)));
    vlSelfRef.scalerv_core__DOT___103564_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103494_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103590_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1269__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103571_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103590_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103571_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103590_)))));
    vlSelfRef.scalerv_core__DOT___103579_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103467_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103590_));
    vlSelfRef.scalerv_core__DOT___103602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103536_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___342677___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___103604_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103534_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___342677___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___045693_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b898__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b938__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b898__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b938__05d)))));
    vlSelfRef.scalerv_core__DOT___045692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b898__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b938__05d))));
    vlSelfRef.scalerv_core__DOT___045431_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b896__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b936__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b896__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b936__05d)))));
    vlSelfRef.scalerv_core__DOT___045430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b896__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b936__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b906__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101617_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101537_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101537_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101617_)));
    vlSelfRef.scalerv_core__DOT___101588_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101565_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101587_))));
    vlSelfRef.scalerv_core__DOT___101613_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101563_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101587_)));
    vlSelfRef.scalerv_core__DOT___101616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101587_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001152_)));
    vlSelfRef.scalerv_core__DOT___101603_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001152_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101602_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101587_)))));
    vlSelfRef.scalerv_core__DOT___340333___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101557_));
    vlSelfRef.scalerv_core__DOT___101566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101557_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101565_))));
    vlSelfRef.scalerv_core__DOT___133156_ = ((IData)(vlSelfRef.scalerv_core__DOT___378961___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378960___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133154_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040675_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046872_)));
    vlSelfRef.scalerv_core__DOT___378963___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047065_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047064_));
    vlSelfRef.scalerv_core__DOT___041581_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1218__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1258__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1218__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1258__05d)))));
    vlSelfRef.scalerv_core__DOT___041580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1218__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1258__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1226__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103354_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103357_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103354_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103357_)))));
    vlSelfRef.scalerv_core__DOT___033380_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1216__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1256__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1216__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1256__05d)))));
    vlSelfRef.scalerv_core__DOT___033379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1216__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1256__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1222__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103368_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103285_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103285_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103368_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1220__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103287_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103371_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103287_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103371_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1230__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103342_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103343_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103342_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103343_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1228__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103349_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103350_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103349_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103350_)))));
    vlSelfRef.scalerv_core__DOT___103329_ = (((IData)(vlSelfRef.scalerv_core__DOT___103229_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103293_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001088_));
    vlSelfRef.scalerv_core__DOT___342368___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103293_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001088_))));
    vlSelfRef.scalerv_core__DOT___103294_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103229_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103293_))));
    vlSelfRef.scalerv_core__DOT___378964___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034985_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034984_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1221__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103370_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103286_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103286_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103370_)));
    vlSelfRef.scalerv_core__DOT___103353_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103266_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103366_));
    vlSelfRef.scalerv_core__DOT___103359_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103265_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103366_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1223__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103365_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103366_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103365_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103366_)))));
    vlSelfRef.scalerv_core__DOT___103373_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103372_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___342414___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___103377_ = ((IData)(vlSelfRef.scalerv_core__DOT___342414___DOT__int_fwire_0) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103376_)));
    vlSelfRef.scalerv_core__DOT___103345_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103270_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103313_))));
    vlSelfRef.scalerv_core__DOT___103314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103292_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103313_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b877__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101366_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101379_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101366_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101379_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b875__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101383_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101385_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101383_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101385_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1109__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102686_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102637_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102637_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102686_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1107__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102690_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102639_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102639_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102690_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1113__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102629_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102678_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102557_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___102678_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___102678_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___341594___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1111__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102661_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102683_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102661_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102683_)))));
    vlSelfRef.scalerv_core__DOT___102656_ = ((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102651_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1118__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102524_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102644_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102524_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102644_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1106__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102689_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102691_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102689_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102691_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1108__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102688_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102638_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102638_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102688_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1110__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102660_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102636_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102636_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102660_)));
    vlSelfRef.scalerv_core__DOT___102663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102660_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___102636_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___102661_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___001094_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b782__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100995_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100864_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100864_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100995_)));
    vlSelfRef.scalerv_core__DOT___100925_ = ((IData)(vlSelfRef.scalerv_core__DOT___100897_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100923_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100924_)));
    vlSelfRef.scalerv_core__DOT___100954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100897_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100953_))));
    vlSelfRef.scalerv_core__DOT___377552___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037683_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037682_));
    vlSelfRef.scalerv_core__DOT___040771_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b739__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b779__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b739__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b779__05d)))));
    vlSelfRef.scalerv_core__DOT___040770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b739__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b779__05d))));
    vlSelfRef.scalerv_core__DOT___037695_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b737__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b777__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b737__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b777__05d)))));
    vlSelfRef.scalerv_core__DOT___037694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b737__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b777__05d))));
    vlSelfRef.scalerv_core__DOT___042795_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b738__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b778__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b738__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b778__05d)))));
    vlSelfRef.scalerv_core__DOT___042794_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b738__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b778__05d))));
    vlSelfRef.scalerv_core__DOT___037635_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b736__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b776__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b736__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b776__05d)))));
    vlSelfRef.scalerv_core__DOT___037634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b736__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b776__05d))));
    vlSelfRef.scalerv_core__DOT___038006_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b658__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b698__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b658__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b698__05d)))));
    vlSelfRef.scalerv_core__DOT___038005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b658__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b698__05d))));
    vlSelfRef.scalerv_core__DOT___042845_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b660__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b700__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b660__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b700__05d)))));
    vlSelfRef.scalerv_core__DOT___042844_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b660__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b700__05d))));
    vlSelfRef.scalerv_core__DOT___037927_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b656__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b696__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b656__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b696__05d)))));
    vlSelfRef.scalerv_core__DOT___037926_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b656__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b696__05d))));
    vlSelfRef.scalerv_core__DOT___047918_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b654__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b694__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b654__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b694__05d)))));
    vlSelfRef.scalerv_core__DOT___047917_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b654__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b694__05d))));
    vlSelfRef.scalerv_core__DOT___038243_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b659__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b699__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b659__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b699__05d)))));
    vlSelfRef.scalerv_core__DOT___038242_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b659__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b699__05d))));
    vlSelfRef.scalerv_core__DOT___038237_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b657__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b697__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b657__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b697__05d)))));
    vlSelfRef.scalerv_core__DOT___038236_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b657__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b697__05d))));
    vlSelfRef.scalerv_core__DOT___044702_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b655__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b695__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b655__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b695__05d)))));
    vlSelfRef.scalerv_core__DOT___044701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b655__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b695__05d))));
    vlSelfRef.scalerv_core__DOT___378732___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031444_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031443_));
    vlSelfRef.scalerv_core__DOT___378730___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031440_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031439_));
    vlSelfRef.scalerv_core__DOT___378728___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035720_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035719_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1185__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103139_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103060_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103060_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103139_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1179__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103066_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103147_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103066_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103147_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1193__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102971_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103005_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001054_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103101_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___103117_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___103101_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102971_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___103005_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___102971_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103005_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___103117_))))));
    vlSelfRef.scalerv_core__DOT___103126_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103101_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT___103103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103101_)) 
                                                   & (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___103038_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___103006_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___102971_)))));
    vlSelfRef.scalerv_core__DOT___103132_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103076_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103131_)));
    vlSelfRef.scalerv_core__DOT___103135_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103131_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT___103142_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103068_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___342141___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___103145_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103067_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___342141___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1178__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103148_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103050_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103050_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103148_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1176__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103151_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103052_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103052_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103151_)));
    vlSelfRef.scalerv_core__DOT___031436_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1134__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1174__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1134__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1174__05d)))));
    vlSelfRef.scalerv_core__DOT___031435_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1134__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1174__05d))));
    vlSelfRef.scalerv_core__DOT___103079_ = ((IData)(vlSelfRef.scalerv_core__DOT___103073_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103074_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103078_)));
    vlSelfRef.scalerv_core__DOT___342121___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103073_));
    vlSelfRef.scalerv_core__DOT___103137_ = ((IData)(vlSelfRef.scalerv_core__DOT___342133___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103071_)));
    vlSelfRef.scalerv_core__DOT___103140_ = ((IData)(vlSelfRef.scalerv_core__DOT___342133___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103069_)));
    vlSelfRef.scalerv_core__DOT___103144_ = ((IData)(vlSelfRef.scalerv_core__DOT___342133___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103143_)));
    vlSelfRef.scalerv_core__DOT___103146_ = ((IData)(vlSelfRef.scalerv_core__DOT___342133___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103066_)));
    vlSelfRef.scalerv_core__DOT___043123_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b972__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1012__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b972__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1012__05d)))));
    vlSelfRef.scalerv_core__DOT___043122_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b972__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1012__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1018__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102266_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102175_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102175_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102266_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1016__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102268_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102177_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102177_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102268_)));
    vlSelfRef.scalerv_core__DOT___102256_ = ((IData)(vlSelfRef.scalerv_core__DOT___341102___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102192_)));
    vlSelfRef.scalerv_core__DOT___102260_ = ((IData)(vlSelfRef.scalerv_core__DOT___341102___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102191_)));
    vlSelfRef.scalerv_core__DOT___102263_ = ((IData)(vlSelfRef.scalerv_core__DOT___341102___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102189_)));
    vlSelfRef.scalerv_core__DOT___102255_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102193_));
    vlSelfRef.scalerv_core__DOT___102197_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102195_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___102194_))));
    vlSelfRef.scalerv_core__DOT___132578_ = ((IData)(vlSelfRef.scalerv_core__DOT___378264___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378263___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132576_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043093_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040622_)));
    vlSelfRef.scalerv_core__DOT___132534_ = ((IData)(vlSelfRef.scalerv_core__DOT___378263___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378262___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132532_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040685_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043093_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1027__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102222_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102194_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102194_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102222_)));
    vlSelfRef.scalerv_core__DOT___102223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102151_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102194_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102222_));
    vlSelfRef.scalerv_core__DOT___378503___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044446_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044445_));
    vlSelfRef.scalerv_core__DOT___047877_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1058__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1098__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1058__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1098__05d)))));
    vlSelfRef.scalerv_core__DOT___047876_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1058__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1098__05d))));
    vlSelfRef.scalerv_core__DOT___042916_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1056__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1096__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1056__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1096__05d)))));
    vlSelfRef.scalerv_core__DOT___042915_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1056__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1096__05d))));
    vlSelfRef.scalerv_core__DOT___047875_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1060__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1100__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1060__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1100__05d)))));
    vlSelfRef.scalerv_core__DOT___047874_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1060__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1100__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1062__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102476_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102403_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102403_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102476_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1064__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102471_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102472_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102471_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102472_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1066__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102411_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102470_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102411_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102470_)))));
    vlSelfRef.scalerv_core__DOT___102469_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102413_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001091_)));
    vlSelfRef.scalerv_core__DOT___102414_ = ((IData)(vlSelfRef.scalerv_core__DOT___102361_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102413_));
    vlSelfRef.scalerv_core__DOT___040156_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1059__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1099__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1059__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1099__05d)))));
    vlSelfRef.scalerv_core__DOT___040155_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1059__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1099__05d))));
    vlSelfRef.scalerv_core__DOT___040917_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1057__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1097__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1057__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1097__05d)))));
    vlSelfRef.scalerv_core__DOT___040916_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1057__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1097__05d))));
    vlSelfRef.scalerv_core__DOT___037830_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1055__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1095__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1055__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1095__05d)))));
    vlSelfRef.scalerv_core__DOT___037829_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1055__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1095__05d))));
    vlSelfRef.scalerv_core__DOT___042026_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1063__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1103__05d))));
    vlSelfRef.scalerv_core__DOT___042027_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1063__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1103__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1063__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1103__05d)))));
    vlSelfRef.scalerv_core__DOT___040167_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1061__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1101__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1061__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1101__05d)))));
    vlSelfRef.scalerv_core__DOT___040166_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1061__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1101__05d))));
    vlSelfRef.scalerv_core__DOT___041047_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1065__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1105__05d))));
    vlSelfRef.scalerv_core__DOT___041048_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1065__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1105__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1065__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1105__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1067__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102437_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102410_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102410_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102437_)));
    vlSelfRef.scalerv_core__DOT___102438_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102361_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102410_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102437_));
    vlSelfRef.scalerv_core__DOT___132768_ = ((IData)(vlSelfRef.scalerv_core__DOT___378497___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378496___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132766_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029109_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039482_)));
    vlSelfRef.scalerv_core__DOT___132728_ = ((IData)(vlSelfRef.scalerv_core__DOT___378498___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378497___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132726_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039482_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042976_)));
    vlSelfRef.scalerv_core__DOT___043107_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b973__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1013__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b973__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1013__05d)))));
    vlSelfRef.scalerv_core__DOT___043106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b973__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1013__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b974__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101942_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102056_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101942_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102056_)))));
    vlSelfRef.scalerv_core__DOT___102052_ = ((IData)(vlSelfRef.scalerv_core__DOT___101937_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101956_));
    vlSelfRef.scalerv_core__DOT___101993_ = ((IData)(vlSelfRef.scalerv_core__DOT___101956_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101992_));
    vlSelfRef.scalerv_core__DOT___043139_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b741__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b781__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b741__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b781__05d)))));
    vlSelfRef.scalerv_core__DOT___043138_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b741__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b781__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b759__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___100742_) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___100625_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___100623_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___100606_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b757__05d 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___100606_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100742_))) 
                     | ((~ ((IData)(vlSelfRef.scalerv_core__DOT___339295___DOT__int_fwire_0) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___100613_))) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___100742_))))) 
                 & (~ ((IData)(vlSelfRef.scalerv_core__DOT___100606_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___100613_) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___339295___DOT__int_fwire_0) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___100742_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b755__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100742_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100752_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100742_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100752_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b753__05d 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___100605_) 
             & ((IData)(vlSelfRef.scalerv_core__DOT___100642_) 
                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100658_))))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___100754_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___100659_) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100642_)) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___100658_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___100739_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___001147_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b751__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100754_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100762_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100754_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100762_)))));
    vlSelfRef.scalerv_core__DOT___377551___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037378_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037377_));
    vlSelfRef.scalerv_core__DOT___040720_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b740__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b780__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b740__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b780__05d)))));
    vlSelfRef.scalerv_core__DOT___040719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b740__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b780__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b750__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100763_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100765_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100763_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100765_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b748__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100767_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100768_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100767_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100768_)))));
    vlSelfRef.scalerv_core__DOT___100747_ = ((IData)(vlSelfRef.scalerv_core__DOT___100622_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100746_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b752__05d 
        = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___100655_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100723_)) 
             | (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___100659_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100649_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100761_));
    vlSelfRef.scalerv_core__DOT___100729_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___100724_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100633_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b754__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100724_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100633_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100724_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100633_)))));
    vlSelfRef.scalerv_core__DOT___378733___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031442_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031441_));
    vlSelfRef.scalerv_core__DOT___031722_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1137__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1177__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1137__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1177__05d)))));
    vlSelfRef.scalerv_core__DOT___031721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1137__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1177__05d))));
    vlSelfRef.scalerv_core__DOT___031434_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1135__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1175__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1135__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1175__05d)))));
    vlSelfRef.scalerv_core__DOT___031433_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1135__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1175__05d))));
    vlSelfRef.scalerv_core__DOT___102908_ = (((IData)(vlSelfRef.scalerv_core__DOT___102856_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102880_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102912_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102854_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102880_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102915_ = ((IData)(vlSelfRef.scalerv_core__DOT___001141_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102880_));
    vlSelfRef.scalerv_core__DOT___102881_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___102858_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102880_));
    vlSelfRef.scalerv_core__DOT___102916_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102848_))));
    vlSelfRef.scalerv_core__DOT___102849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102793_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102848_))));
    vlSelfRef.scalerv_core__DOT___107363_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___107223_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___107228_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___107231_) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___107235_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___107239_)))))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___107212_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___107215_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___107219_))))));
    vlSelfRef.scalerv_core__DOT___107207_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048635_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107206_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048635_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107206_)))));
    vlSelfRef.scalerv_core__DOT___107195_ = (((IData)(vlSelfRef.scalerv_core__DOT___048636_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___074515_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_772 = ((IData)(vlSelfRef.scalerv_core__DOT___074515_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___074516_));
    vlSelfRef.scalerv_core__DOT___107910_ = ((IData)(vlSelfRef.scalerv_core__DOT___107598_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107648_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107909_)));
    vlSelfRef.scalerv_core__DOT___107616_ = ((IData)(vlSelfRef.scalerv_core__DOT___107578_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107598_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107615_)));
    vlSelfRef.scalerv_core__DOT___111444_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___353766___DOT__int_fwire_1) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111229_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___111361_)))));
    vlSelfRef.scalerv_core__DOT___111362_ = ((IData)(vlSelfRef.scalerv_core__DOT___111097_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___353766___DOT__int_fwire_1));
    vlSelfRef.scalerv_core__DOT___111380_ = ((IData)(vlSelfRef.scalerv_core__DOT___111097_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___111215_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111379_)));
    vlSelfRef.scalerv_core__DOT___111274_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_934) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___111272_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111273_)));
    vlSelfRef.scalerv_core__DOT___111231_ = ((IData)(vlSelfRef.scalerv_core__DOT___111097_) 
                                             & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_934) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___111195_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_933)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___111230_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b947__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101815_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101765_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101765_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101815_)));
    vlSelfRef.scalerv_core__DOT___101813_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101779_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101791_)));
    vlSelfRef.scalerv_core__DOT___101792_ = ((IData)(vlSelfRef.scalerv_core__DOT___101784_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101791_));
    vlSelfRef.scalerv_core__DOT___101781_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101777_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___101778_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___101779_))));
    vlSelfRef.scalerv_core__DOT___101814_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101777_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001153_)));
    vlSelfRef.scalerv_core__DOT___101801_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101777_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___101784_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___101799_))));
    vlSelfRef.scalerv_core__DOT___378019___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045703_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045702_));
    vlSelfRef.scalerv_core__DOT___378017___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029955_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029954_));
    vlSelfRef.scalerv_core__DOT___047838_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b905__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b945__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b905__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b945__05d)))));
    vlSelfRef.scalerv_core__DOT___047837_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b905__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b945__05d))));
    vlSelfRef.scalerv_core__DOT___029953_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b901__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b941__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b901__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b941__05d)))));
    vlSelfRef.scalerv_core__DOT___029952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b901__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b941__05d))));
    vlSelfRef.scalerv_core__DOT___045432_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b903__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b943__05d))));
    vlSelfRef.scalerv_core__DOT___045433_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b903__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b943__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b903__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b943__05d)))));
    vlSelfRef.scalerv_core__DOT___029944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b902__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b942__05d))));
    vlSelfRef.scalerv_core__DOT___029945_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b902__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b942__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b902__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b942__05d)))));
    vlSelfRef.scalerv_core__DOT___045420_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b904__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b944__05d))));
    vlSelfRef.scalerv_core__DOT___045421_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b904__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b944__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b904__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b944__05d)))));
    vlSelfRef.scalerv_core__DOT___045695_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b900__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b940__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b900__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b940__05d)))));
    vlSelfRef.scalerv_core__DOT___045694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b900__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b940__05d))));
    vlSelfRef.scalerv_core__DOT___132325_ = ((IData)(vlSelfRef.scalerv_core__DOT___378013___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378012___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132323_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045690_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029956_)));
    vlSelfRef.scalerv_core__DOT___131732_ = ((IData)(vlSelfRef.scalerv_core__DOT___377297___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377296___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131730_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047698_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047170_)));
    vlSelfRef.scalerv_core__DOT___131782_ = ((IData)(vlSelfRef.scalerv_core__DOT___377298___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377297___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131780_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047170_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038039_)));
    vlSelfRef.scalerv_core__DOT___044120_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b661__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b701__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b661__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b701__05d)))));
    vlSelfRef.scalerv_core__DOT___044119_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b661__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b701__05d))));
    vlSelfRef.scalerv_core__DOT___100545_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100480_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339080___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100549_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100478_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339080___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100553_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100476_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339080___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100544_ = ((IData)(vlSelfRef.scalerv_core__DOT___339078___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100481_)));
    vlSelfRef.scalerv_core__DOT___100547_ = ((IData)(vlSelfRef.scalerv_core__DOT___339078___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100479_)));
    vlSelfRef.scalerv_core__DOT___100554_ = ((IData)(vlSelfRef.scalerv_core__DOT___339078___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100475_)));
    vlSelfRef.scalerv_core__DOT___100551_ = ((IData)(vlSelfRef.scalerv_core__DOT___339078___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100477_)));
    vlSelfRef.scalerv_core__DOT___100505_ = ((IData)(vlSelfRef.scalerv_core__DOT___100482_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100485_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100504_)));
    vlSelfRef.scalerv_core__DOT___100526_ = ((IData)(vlSelfRef.scalerv_core__DOT___100482_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100504_));
    vlSelfRef.scalerv_core__DOT___100483_ = ((IData)(vlSelfRef.scalerv_core__DOT___100471_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100482_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b670__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100321_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100268_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100268_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100321_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b668__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100323_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100270_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100270_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100323_)));
    vlSelfRef.scalerv_core__DOT___100317_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100316_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001139_)));
    vlSelfRef.scalerv_core__DOT___100276_ = ((IData)(vlSelfRef.scalerv_core__DOT___100189_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100316_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b667__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100271_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100324_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100271_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100324_)))));
    vlSelfRef.scalerv_core__DOT___100319_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100274_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338812___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100322_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100272_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338812___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100296_ = ((IData)(vlSelfRef.scalerv_core__DOT___100189_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100278_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100295_)));
    vlSelfRef.scalerv_core__DOT___100309_ = (((IData)(vlSelfRef.scalerv_core__DOT___100306_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100189_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100295_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001139_));
    vlSelfRef.scalerv_core__DOT___100315_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___100188_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___100178_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100295_)));
    vlSelfRef.scalerv_core__DOT___131986_ = ((IData)(vlSelfRef.scalerv_core__DOT___377549___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377548___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131984_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043429_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040768_)));
    vlSelfRef.scalerv_core__DOT___131944_ = ((IData)(vlSelfRef.scalerv_core__DOT___377550___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377549___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131942_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040768_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037672_)));
    vlSelfRef.scalerv_core__DOT___377792___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045227_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045226_));
    vlSelfRef.scalerv_core__DOT___377793___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044583_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044582_));
    vlSelfRef.scalerv_core__DOT___377791___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046609_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046608_));
    vlSelfRef.scalerv_core__DOT___047802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b828__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b868__05d))));
    vlSelfRef.scalerv_core__DOT___047803_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b828__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b868__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b828__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b868__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b830__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101060_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101187_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101060_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101187_)))));
    vlSelfRef.scalerv_core__DOT___045224_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b826__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b866__05d))));
    vlSelfRef.scalerv_core__DOT___045225_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b826__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b866__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b826__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b866__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b838__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101038_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101152_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101038_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101152_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b836__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101168_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101169_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101168_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101169_)))));
    vlSelfRef.scalerv_core__DOT___028415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b834__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b874__05d))));
    vlSelfRef.scalerv_core__DOT___028416_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b834__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b874__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b834__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b874__05d)))));
    vlSelfRef.scalerv_core__DOT___043574_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b832__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b872__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b832__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b872__05d)))));
    vlSelfRef.scalerv_core__DOT___043573_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b832__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b872__05d))));
    vlSelfRef.scalerv_core__DOT___377924___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028414_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028413_));
    vlSelfRef.scalerv_core__DOT___132187_ = ((IData)(vlSelfRef.scalerv_core__DOT___046606_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___044580_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044582_)));
    vlSelfRef.scalerv_core__DOT___377935___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044581_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044580_));
    vlSelfRef.scalerv_core__DOT___132197_ = (((IData)(vlSelfRef.scalerv_core__DOT___047805_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047804_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___030185_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030186_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___047804_))));
    vlSelfRef.scalerv_core__DOT___132128_ = ((IData)(vlSelfRef.scalerv_core__DOT___047805_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030186_));
    vlSelfRef.scalerv_core__DOT___028403_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b823__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b863__05d))));
    vlSelfRef.scalerv_core__DOT___028404_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b823__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b863__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b823__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b863__05d)))));
    vlSelfRef.scalerv_core__DOT___043041_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b821__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b861__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b821__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b861__05d)))));
    vlSelfRef.scalerv_core__DOT___043040_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b821__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b861__05d))));
    vlSelfRef.scalerv_core__DOT___101167_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101072_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___101095_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___101148_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101166_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b829__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101166_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101095_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101095_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101166_)));
    vlSelfRef.scalerv_core__DOT___047808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b827__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b867__05d))));
    vlSelfRef.scalerv_core__DOT___047809_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b827__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b867__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b827__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b867__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b833__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101182_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101104_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___101182_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001150_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___101182_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___339827___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b831__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101071_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101186_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101071_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101186_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b839__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___101173_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___001150_))) 
                 | ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___101149_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___101031_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101037_)) 
                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___101149_))))) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)))));
    vlSelfRef.scalerv_core__DOT___101175_ = (((IData)(vlSelfRef.scalerv_core__DOT___101145_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101173_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001150_));
    vlSelfRef.scalerv_core__DOT___132179_ = ((IData)(vlSelfRef.scalerv_core__DOT___377785___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377784___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132177_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046632_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028364_)));
    vlSelfRef.scalerv_core__DOT___132139_ = ((IData)(vlSelfRef.scalerv_core__DOT___377786___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377785___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132137_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028364_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028382_)));
    vlSelfRef.scalerv_core__DOT___132375_ = ((IData)(vlSelfRef.scalerv_core__DOT___378014___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378013___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132373_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029956_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045700_)));
    vlSelfRef.scalerv_core__DOT___039546_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b498__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b538__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b498__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b538__05d)))));
    vlSelfRef.scalerv_core__DOT___039545_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b498__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b538__05d))));
    vlSelfRef.scalerv_core__DOT___043702_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b496__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b536__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b496__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b536__05d)))));
    vlSelfRef.scalerv_core__DOT___043701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b496__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b536__05d))));
    vlSelfRef.scalerv_core__DOT___380624___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027225_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027224_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b582__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099893_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099772_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099772_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099893_)));
    vlSelfRef.scalerv_core__DOT___099822_ = ((IData)(vlSelfRef.scalerv_core__DOT___099798_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099820_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099821_)));
    vlSelfRef.scalerv_core__DOT___099849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099798_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099848_))));
    vlSelfRef.scalerv_core__DOT___380868___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043022_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043021_));
    vlSelfRef.scalerv_core__DOT___380865___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044396_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044395_));
    vlSelfRef.scalerv_core__DOT___380867___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043035_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043034_));
    vlSelfRef.scalerv_core__DOT___041050_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b577__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b617__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b577__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b617__05d)))));
    vlSelfRef.scalerv_core__DOT___041049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b577__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b617__05d))));
    vlSelfRef.scalerv_core__DOT___134480_ = ((IData)(vlSelfRef.scalerv_core__DOT___380618___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380617___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134478_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034517_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045873_)));
    vlSelfRef.scalerv_core__DOT___134527_ = ((IData)(vlSelfRef.scalerv_core__DOT___380617___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380616___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134525_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043703_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034517_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b546__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___010874_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___099587_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099553_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___099664_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001097_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___099664_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___338048___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___099590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099587_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099589_))));
    vlSelfRef.scalerv_core__DOT___099651_ = ((IData)(vlSelfRef.scalerv_core__DOT___099589_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099615_));
    vlSelfRef.scalerv_core__DOT___099662_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099543_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___099553_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___099615_))));
    vlSelfRef.scalerv_core__DOT___099668_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099615_));
    vlSelfRef.scalerv_core__DOT___099633_ = ((IData)(vlSelfRef.scalerv_core__DOT___099589_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099615_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099626_)));
    vlSelfRef.scalerv_core__DOT___099616_ = ((IData)(vlSelfRef.scalerv_core__DOT___099589_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099592_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099615_)));
    vlSelfRef.scalerv_core__DOT___380626___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030108_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030107_));
    vlSelfRef.scalerv_core__DOT___044722_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b500__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b540__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b500__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b540__05d)))));
    vlSelfRef.scalerv_core__DOT___044721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b500__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b540__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b506__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010879_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099343_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099431_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001087_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___010879_) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___099343_))) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___099431_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b502__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099444_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099317_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099317_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099444_)));
    vlSelfRef.scalerv_core__DOT___099440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099369_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001087_)));
    vlSelfRef.scalerv_core__DOT___099372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099369_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099371_))));
    vlSelfRef.scalerv_core__DOT___029272_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b501__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b541__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b501__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b541__05d)))));
    vlSelfRef.scalerv_core__DOT___029271_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b501__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b541__05d))));
    vlSelfRef.scalerv_core__DOT___028955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b503__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b543__05d))));
    vlSelfRef.scalerv_core__DOT___028956_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b503__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b543__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b503__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b543__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b505__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___010879_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___099397_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099338_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___099436_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001087_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___099436_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___337783___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___099427_ = (((IData)(vlSelfRef.scalerv_core__DOT___099426_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099398_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001087_));
    vlSelfRef.scalerv_core__DOT___099430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099398_))));
    vlSelfRef.scalerv_core__DOT___099399_ = ((IData)(vlSelfRef.scalerv_core__DOT___099378_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099398_));
    vlSelfRef.scalerv_core__DOT___041202_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b578__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b618__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b578__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b618__05d)))));
    vlSelfRef.scalerv_core__DOT___041201_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b578__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b618__05d))));
    vlSelfRef.scalerv_core__DOT___047613_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b580__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b620__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b580__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b620__05d)))));
    vlSelfRef.scalerv_core__DOT___047612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b580__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b620__05d))));
    vlSelfRef.scalerv_core__DOT___100091_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100039_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                          & (~ 
                                                             (((IData)(vlSelfRef.scalerv_core__DOT___010863_) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___100000_))) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___100057_)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100090_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b624__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100109_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100090_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100109_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100090_)))));
    vlSelfRef.scalerv_core__DOT___100048_ = (((IData)(vlSelfRef.scalerv_core__DOT___100040_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100045_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001138_));
    vlSelfRef.scalerv_core__DOT___100067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100040_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100066_))));
    vlSelfRef.scalerv_core__DOT___100078_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100040_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b630__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100094_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100036_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100036_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100094_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b628__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100099_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099993_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___100098_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___100098_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___338559___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___134726_ = ((IData)(vlSelfRef.scalerv_core__DOT___380862___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380861___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134724_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044348_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041408_)));
    vlSelfRef.scalerv_core__DOT___134682_ = ((IData)(vlSelfRef.scalerv_core__DOT___380861___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380860___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134680_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040302_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044348_)));
    vlSelfRef.scalerv_core__DOT___041206_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b579__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b619__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b579__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b619__05d)))));
    vlSelfRef.scalerv_core__DOT___041205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b579__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b619__05d))));
    vlSelfRef.scalerv_core__DOT___046756_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b581__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b621__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b581__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b621__05d)))));
    vlSelfRef.scalerv_core__DOT___046755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b581__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b621__05d))));
    vlSelfRef.scalerv_core__DOT___100097_ = ((IData)(vlSelfRef.scalerv_core__DOT___100061_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010864_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100037_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b627__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100061_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100102_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100061_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100102_)))));
    vlSelfRef.scalerv_core__DOT___100062_ = (((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100039_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100061_));
    vlSelfRef.scalerv_core__DOT___098375_ = ((IData)(vlSelfRef.scalerv_core__DOT___336526___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098299_)));
    vlSelfRef.scalerv_core__DOT___098372_ = ((IData)(vlSelfRef.scalerv_core__DOT___336526___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098302_)));
    vlSelfRef.scalerv_core__DOT___098321_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098212_)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___098304_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___098308_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___098319_))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001074_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b306__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___098271_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001074_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098274_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___098304_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___010825_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098304_)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098271_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___098274_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098271_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___098304_))))));
    vlSelfRef.scalerv_core__DOT___098362_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098304_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098307_)));
    vlSelfRef.scalerv_core__DOT___098340_ = (1U & (
                                                   ((~ 
                                                     ((~ (IData)(vlSelfRef.scalerv_core__DOT___098304_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098308_)))) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001074_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098309_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b301__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098299_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098376_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098299_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098376_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b305__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098369_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098370_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098369_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098370_)))));
    vlSelfRef.scalerv_core__DOT___098364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098305_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098370_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b303__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098373_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098374_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098373_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098374_)))));
    vlSelfRef.scalerv_core__DOT___098360_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098332_));
    vlSelfRef.scalerv_core__DOT___098344_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098311_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098332_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b216__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097948_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097862_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097862_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097948_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b218__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097925_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097860_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097860_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097925_)));
    vlSelfRef.scalerv_core__DOT___097926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097860_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___097866_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___097875_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097925_));
    vlSelfRef.scalerv_core__DOT___097942_ = ((IData)(vlSelfRef.scalerv_core__DOT___336021___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097941_)));
    vlSelfRef.scalerv_core__DOT___097944_ = ((IData)(vlSelfRef.scalerv_core__DOT___336021___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097872_)));
    vlSelfRef.scalerv_core__DOT___097938_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097876_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097878_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001069_));
    vlSelfRef.scalerv_core__DOT___097880_ = ((IData)(vlSelfRef.scalerv_core__DOT___097876_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097879_));
    vlSelfRef.scalerv_core__DOT___097946_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097863_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097949_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b215__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097949_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097947_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097947_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097949_)));
    vlSelfRef.scalerv_core__DOT___097943_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097874_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097889_)));
    vlSelfRef.scalerv_core__DOT___097945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097889_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001069_)));
    vlSelfRef.scalerv_core__DOT___097891_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097875_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097889_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b187__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097640_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097708_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097640_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097708_)))));
    vlSelfRef.scalerv_core__DOT___097707_ = ((IData)(vlSelfRef.scalerv_core__DOT___335678___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097653_)));
    vlSelfRef.scalerv_core__DOT___097654_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___097653_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010840_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097605_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097653_)))));
    vlSelfRef.scalerv_core__DOT___133700_ = ((IData)(vlSelfRef.scalerv_core__DOT___379674___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379673___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133698_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030394_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030396_)));
    vlSelfRef.scalerv_core__DOT___133742_ = ((IData)(vlSelfRef.scalerv_core__DOT___379673___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379672___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133740_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041737_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030394_)));
    vlSelfRef.scalerv_core__DOT___379679___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026779_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026778_));
    vlSelfRef.scalerv_core__DOT___379444___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030233_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030232_));
    vlSelfRef.scalerv_core__DOT___040450_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b93__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b133__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b93__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b133__05d)))));
    vlSelfRef.scalerv_core__DOT___040449_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b93__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b133__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b137__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097514_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097434_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097434_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097514_)));
    vlSelfRef.scalerv_core__DOT___043663_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b95__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b135__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b95__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b135__05d)))));
    vlSelfRef.scalerv_core__DOT___043662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b95__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b135__05d))));
    vlSelfRef.scalerv_core__DOT___097495_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097406_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097474_)));
    vlSelfRef.scalerv_core__DOT___097499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097474_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001064_)));
    vlSelfRef.scalerv_core__DOT___097475_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_860) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097468_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097474_)));
    vlSelfRef.scalerv_core__DOT___097511_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097500_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001064_)));
    vlSelfRef.scalerv_core__DOT___097502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097500_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097452_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001064_));
    vlSelfRef.scalerv_core__DOT___335506___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097500_));
    vlSelfRef.scalerv_core__DOT___097512_ = ((IData)(vlSelfRef.scalerv_core__DOT___097521_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097438_)));
    vlSelfRef.scalerv_core__DOT___097515_ = ((IData)(vlSelfRef.scalerv_core__DOT___097521_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097437_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b134__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097520_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097521_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097520_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097521_)))));
    vlSelfRef.scalerv_core__DOT___097498_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___097440_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___097405_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097473_))));
    vlSelfRef.scalerv_core__DOT___097506_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___097440_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___097451_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097504_))));
    vlSelfRef.scalerv_core__DOT___335438___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097440_));
    vlSelfRef.scalerv_core__DOT___133548_ = ((IData)(vlSelfRef.scalerv_core__DOT___379440___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379439___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133546_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032463_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033944_)));
    vlSelfRef.scalerv_core__DOT___133508_ = ((IData)(vlSelfRef.scalerv_core__DOT___379441___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379440___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133506_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033944_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033942_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b265__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098080_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098151_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098080_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098151_)))));
    vlSelfRef.scalerv_core__DOT___098149_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001073_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098055_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098148_)))));
    vlSelfRef.scalerv_core__DOT___098081_ = ((IData)(vlSelfRef.scalerv_core__DOT___098058_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098148_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b117__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097247_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097114_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___097124_)))) 
           | (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001063_) 
                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097124_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___097121_)))) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097124_)) 
                  & (~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___097121_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___001063_))) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___097247_)))))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097114_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b115__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097258_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097255_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097258_)) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___335100___DOT__int_fwire_1) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___097256_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___097112_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b118__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097235_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097115_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097115_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097235_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b116__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097254_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097252_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097252_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097254_)));
    vlSelfRef.scalerv_core__DOT___097267_ = (((IData)(vlSelfRef.scalerv_core__DOT___097112_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___097260_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___097137_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097266_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b112__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097266_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097273_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097266_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097273_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b110__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097275_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097276_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097275_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097276_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b108__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097226_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097282_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097226_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097282_)))));
    vlSelfRef.scalerv_core__DOT___133304_ = ((IData)(vlSelfRef.scalerv_core__DOT___379197___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379196___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133302_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029010_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032123_)));
    vlSelfRef.scalerv_core__DOT___133350_ = ((IData)(vlSelfRef.scalerv_core__DOT___379198___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379197___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133348_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032123_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029763_)));
    vlSelfRef.scalerv_core__DOT___379204___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032109_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032108_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b27__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096772_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096828_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096772_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096828_)))));
    vlSelfRef.scalerv_core__DOT___096797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___096792_))));
    vlSelfRef.scalerv_core__DOT___096815_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096696_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096792_));
    vlSelfRef.scalerv_core__DOT___096820_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096774_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334697___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___096825_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096773_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334697___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b25__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096830_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096831_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096830_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096831_)))));
    vlSelfRef.scalerv_core__DOT___027553_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b19__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b59__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b19__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b59__05d)))));
    vlSelfRef.scalerv_core__DOT___027552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b19__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b59__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b23__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096834_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096757_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096757_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096834_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b21__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096837_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096760_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096760_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096837_)));
    vlSelfRef.scalerv_core__DOT___379203___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029029_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029028_));
    vlSelfRef.scalerv_core__DOT___379201___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027555_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027554_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b18__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096841_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096749_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096749_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096841_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b16__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096844_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096751_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096751_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096844_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b20__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096762_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096839_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096762_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096839_)))));
    vlSelfRef.scalerv_core__DOT___096823_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___096769_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_857)));
    vlSelfRef.scalerv_core__DOT___096827_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096769_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096772_)));
    vlSelfRef.scalerv_core__DOT___096776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096769_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___096775_))));
    vlSelfRef.scalerv_core__DOT___096829_ = ((IData)(vlSelfRef.scalerv_core__DOT___334711___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096768_)));
    vlSelfRef.scalerv_core__DOT___096836_ = ((IData)(vlSelfRef.scalerv_core__DOT___334711___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096835_)));
    vlSelfRef.scalerv_core__DOT___096833_ = ((IData)(vlSelfRef.scalerv_core__DOT___334711___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096766_)));
    vlSelfRef.scalerv_core__DOT___379911___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034516_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034515_));
    vlSelfRef.scalerv_core__DOT___379909___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042305_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042304_));
    vlSelfRef.scalerv_core__DOT___038332_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b260__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b300__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b260__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b300__05d)))));
    vlSelfRef.scalerv_core__DOT___038331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b260__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b300__05d))));
    vlSelfRef.scalerv_core__DOT___039889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b258__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b298__05d))));
    vlSelfRef.scalerv_core__DOT___039890_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b258__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b298__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b258__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b298__05d)))));
    vlSelfRef.scalerv_core__DOT___033532_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b256__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b296__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b256__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b296__05d)))));
    vlSelfRef.scalerv_core__DOT___033531_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b256__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b296__05d))));
    vlSelfRef.scalerv_core__DOT___379908___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036100_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036099_));
    vlSelfRef.scalerv_core__DOT___133933_ = ((IData)(vlSelfRef.scalerv_core__DOT___379902___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379901___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133931_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048234_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042860_)));
    vlSelfRef.scalerv_core__DOT___133888_ = ((IData)(vlSelfRef.scalerv_core__DOT___379903___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379902___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133886_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042860_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042858_)));
    vlSelfRef.scalerv_core__DOT___379206___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029724_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029723_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b70__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096992_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097031_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096992_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097031_)))));
    vlSelfRef.scalerv_core__DOT___097032_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___096992_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___096994_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097031_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b62__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097065_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096983_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096983_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097065_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b64__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097059_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097061_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097059_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097061_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b67__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097058_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096999_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096999_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097058_)));
    vlSelfRef.scalerv_core__DOT___097053_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___096991_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___096992_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097015_)));
    vlSelfRef.scalerv_core__DOT___097024_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___097015_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___096995_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b69__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096991_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097015_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096991_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097015_)))));
    vlSelfRef.scalerv_core__DOT___380382___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045504_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045503_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b463__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099224_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099158_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099158_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099224_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b470__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099213_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099094_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099094_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099213_)));
    vlSelfRef.scalerv_core__DOT___099181_ = (((IData)(vlSelfRef.scalerv_core__DOT___099171_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099172_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___099178_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001086_));
    vlSelfRef.scalerv_core__DOT___099192_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099190_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099171_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001086_));
    vlSelfRef.scalerv_core__DOT___337496___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099171_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001086_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b468__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099216_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099217_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099216_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099217_)))));
    vlSelfRef.scalerv_core__DOT___099189_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099188_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001086_));
    vlSelfRef.scalerv_core__DOT___099194_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099176_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099188_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001086_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b467__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099118_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099219_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099118_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099219_)))));
    vlSelfRef.scalerv_core__DOT___099215_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099119_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337499___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099121_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337499___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___134330_ = ((IData)(vlSelfRef.scalerv_core__DOT___380379___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380378___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134328_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045526_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045524_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b472__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099209_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099210_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099209_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099210_)))));
    vlSelfRef.scalerv_core__DOT___134283_ = ((IData)(vlSelfRef.scalerv_core__DOT___380380___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380379___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134281_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045524_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045507_)));
    vlSelfRef.scalerv_core__DOT___380384___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045500_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045499_));
    vlSelfRef.scalerv_core__DOT___045540_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b419__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b459__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b419__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b459__05d)))));
    vlSelfRef.scalerv_core__DOT___045539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b419__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b459__05d))));
    vlSelfRef.scalerv_core__DOT___045481_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b417__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b457__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b417__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b457__05d)))));
    vlSelfRef.scalerv_core__DOT___045480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b417__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b457__05d))));
    vlSelfRef.scalerv_core__DOT___045536_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b421__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b461__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b421__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b461__05d)))));
    vlSelfRef.scalerv_core__DOT___045535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b421__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b461__05d))));
    vlSelfRef.scalerv_core__DOT___045496_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b425__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b465__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b425__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b465__05d)))));
    vlSelfRef.scalerv_core__DOT___045495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b425__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b465__05d))));
    vlSelfRef.scalerv_core__DOT___099009_ = (((IData)(vlSelfRef.scalerv_core__DOT___098920_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098975_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___098977_ = (((IData)(vlSelfRef.scalerv_core__DOT___098975_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098886_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___098921_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___099014_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098918_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098975_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___099016_ = ((IData)(vlSelfRef.scalerv_core__DOT___001085_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098975_));
    vlSelfRef.scalerv_core__DOT___045479_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b418__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b458__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b418__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b458__05d)))));
    vlSelfRef.scalerv_core__DOT___045478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b418__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b458__05d))));
    vlSelfRef.scalerv_core__DOT___045538_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b420__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b460__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b420__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b460__05d)))));
    vlSelfRef.scalerv_core__DOT___045537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b420__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b460__05d))));
    vlSelfRef.scalerv_core__DOT___045498_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b416__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b456__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b416__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b456__05d)))));
    vlSelfRef.scalerv_core__DOT___045497_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b416__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b456__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b422__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099021_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098959_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098959_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099021_)));
    vlSelfRef.scalerv_core__DOT___099006_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098957_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___098996_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099005_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b424__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099005_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098957_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098957_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099005_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b426__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098923_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099017_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098923_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099017_)))));
    vlSelfRef.scalerv_core__DOT___099012_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099010_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098919_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001085_));
    vlSelfRef.scalerv_core__DOT___098963_ = ((IData)(vlSelfRef.scalerv_core__DOT___098921_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099010_));
    vlSelfRef.scalerv_core__DOT___099015_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098917_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099010_)));
    vlSelfRef.scalerv_core__DOT___038864_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b338__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b378__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b338__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b378__05d)))));
    vlSelfRef.scalerv_core__DOT___038863_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b338__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b378__05d))));
    vlSelfRef.scalerv_core__DOT___038986_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b336__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b376__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b336__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b376__05d)))));
    vlSelfRef.scalerv_core__DOT___038985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b336__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b376__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b382__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098800_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098726_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098726_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098800_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b380__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098802_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098729_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098729_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098802_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b386__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098789_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098734_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098734_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098789_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b384__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098794_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098795_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098794_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098795_)))));
    vlSelfRef.scalerv_core__DOT___098737_ = ((IData)(vlSelfRef.scalerv_core__DOT___098690_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098736_));
    vlSelfRef.scalerv_core__DOT___337013___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098736_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b377__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098807_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098719_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098719_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098807_)));
    vlSelfRef.scalerv_core__DOT___031901_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b335__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b375__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b335__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b375__05d)))));
    vlSelfRef.scalerv_core__DOT___031900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b335__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b375__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b379__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098728_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098803_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098728_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098803_)))));
    vlSelfRef.scalerv_core__DOT___098801_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098730_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337029___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098798_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098731_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337029___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b385__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___010894_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___098760_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098710_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___098790_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001084_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___098790_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___336951___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___098777_ = ((IData)(vlSelfRef.scalerv_core__DOT___098690_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098761_));
    vlSelfRef.scalerv_core__DOT___098788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098761_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001084_)));
    vlSelfRef.scalerv_core__DOT___098762_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098666_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098761_)));
    vlSelfRef.scalerv_core__DOT___134082_ = ((IData)(vlSelfRef.scalerv_core__DOT___380138___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380137___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134080_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045444_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038970_)));
    vlSelfRef.scalerv_core__DOT___134129_ = ((IData)(vlSelfRef.scalerv_core__DOT___380137___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380136___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134127_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034525_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045444_)));
    vlSelfRef.scalerv_core__DOT___098554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098534_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336750___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098559_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098532_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336750___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098567_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001199_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___098488_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___098482_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336750___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___336719___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098535_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___001082_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b356__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098555_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098556_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098555_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098556_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b354__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___098422_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098561_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098478_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___098561_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001082_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___098561_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___336710___DOT__int_fwire_1))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b352__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098568_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098569_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098568_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098569_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b350__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098573_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098575_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098573_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098575_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b348__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098577_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098578_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098577_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098578_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b347__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098525_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098579_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098525_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098579_)))));
    vlSelfRef.scalerv_core__DOT___098572_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098528_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336757___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___098576_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098526_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336757___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___135432_ = (((IData)(vlSelfRef.scalerv_core__DOT___028588_) 
                                              | (IData)(scalerv_core__DOT___135293_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028587_));
    vlSelfRef.scalerv_core__DOT___135295_ = (((IData)(vlSelfRef.scalerv_core__DOT___028588_) 
                                              | (IData)(scalerv_core__DOT___135293_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135294_));
    vlSelfRef.scalerv_core__DOT___135425_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032572_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032573_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___381602___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___135423_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___029744_)))))));
    vlSelfRef.scalerv_core__DOT___135346_ = ((IData)(vlSelfRef.scalerv_core__DOT___042186_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029745_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___032573_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___135423_))));
    vlSelfRef.scalerv_core__DOT___135025_ = (((IData)(vlSelfRef.scalerv_core__DOT___040948_) 
                                              | (IData)(scalerv_core__DOT___134877_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040947_));
    vlSelfRef.scalerv_core__DOT___134879_ = (((IData)(vlSelfRef.scalerv_core__DOT___040948_) 
                                              | (IData)(scalerv_core__DOT___134877_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___381099___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___135016_ = ((IData)(scalerv_core__DOT___134929_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134930_));
    vlSelfRef.scalerv_core__DOT___134934_ = (((IData)(scalerv_core__DOT___134929_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___134930_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___040946_) 
                                                    | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1012)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134933_));
    vlSelfRef.scalerv_core__DOT___135634_ = (((IData)(vlSelfRef.scalerv_core__DOT___048193_) 
                                              | (IData)(scalerv_core__DOT___135496_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048192_));
    vlSelfRef.scalerv_core__DOT___135498_ = (((IData)(vlSelfRef.scalerv_core__DOT___048193_) 
                                              | (IData)(scalerv_core__DOT___135496_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135497_));
    vlSelfRef.scalerv_core__DOT___135625_ = ((IData)(scalerv_core__DOT___135546_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135548_));
    vlSelfRef.scalerv_core__DOT___135552_ = (((IData)(scalerv_core__DOT___135546_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___135548_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___033422_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___033428_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___048399_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135551_));
    vlSelfRef.scalerv_core__DOT___135231_ = (((IData)(vlSelfRef.scalerv_core__DOT___032668_) 
                                              | (IData)(scalerv_core__DOT___135090_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032667_));
    vlSelfRef.scalerv_core__DOT___135092_ = (((IData)(vlSelfRef.scalerv_core__DOT___032668_) 
                                              | (IData)(scalerv_core__DOT___135090_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135091_));
    vlSelfRef.scalerv_core__DOT___135222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___041232_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041233_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___381357___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___135220_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___038148_)))))));
    vlSelfRef.scalerv_core__DOT___135144_ = ((IData)(vlSelfRef.scalerv_core__DOT___047895_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038149_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___041233_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___135220_))));
    vlSelfRef.scalerv_core__DOT___116546_ = ((IData)(scalerv_core__DOT___116405_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116407_));
    vlSelfRef.scalerv_core__DOT___116411_ = (((IData)(scalerv_core__DOT___116405_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___116407_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___033790_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___033786_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___033829_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116410_));
    vlSelfRef.scalerv_core__DOT___116552_ = ((IData)(scalerv_core__DOT___360311___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___116462_));
    vlSelfRef.scalerv_core__DOT___116464_ = ((IData)(scalerv_core__DOT___360311___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___116462_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___033786_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033829_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___033636_)))));
    vlSelfRef.scalerv_core__DOT___130502_ = (1U & ((IData)(scalerv_core__DOT___349784___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000615_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108642_)))));
    vlSelfRef.scalerv_core__DOT___108646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047178_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000616_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047199_)) 
                                                         | (IData)(scalerv_core__DOT___349784___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___375531___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000616_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130458_));
    vlSelfRef.scalerv_core__DOT___201105_ = (((IData)(scalerv_core__DOT___201099_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___201101_)) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___201047_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___201057_) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___201030_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___042491_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201030_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___201035_))))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___201055_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___201051_)));
    vlSelfRef.scalerv_core__DOT___201109_ = (((IData)(vlSelfRef.scalerv_core__DOT___201058_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___201028_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___201035_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201028_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___201106_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___201050_));
    vlSelfRef.scalerv_core__DOT___201096_ = (((IData)(vlSelfRef.scalerv_core__DOT___201027_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201094_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___201035_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201058_));
    vlSelfRef.scalerv_core__DOT___174177_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___201089_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___201058_))));
    vlSelfRef.scalerv_core__DOT___108905_ = (((IData)(scalerv_core__DOT___201099_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___201035_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201089_));
    vlSelfRef.scalerv_core__DOT___108913_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___201089_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___201058_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___201035_) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___201120_) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201036_)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___201113_) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___042490_) 
                                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___201094_) 
                                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201106_)) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___201100_)))))))))));
    vlSelfRef.scalerv_core__DOT___068848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___201089_)) 
                                                   & (~ 
                                                      (((~ (IData)(scalerv_core__DOT___201099_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___201051_))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201101_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___201051_)))))));
    vlSelfRef.scalerv_core__DOT___279094___DOT____VdfgRegularize_h0371bf1e_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___201089_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___201111_));
    vlSelfRef.scalerv_core__DOT___201091_ = (((IData)(vlSelfRef.scalerv_core__DOT___201008_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___201009_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___201035_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___201036_))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___201058_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201089_));
    vlSelfRef.scalerv_core__DOT___201123_ = (((IData)(vlSelfRef.scalerv_core__DOT___201118_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___201025_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201034_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___201120_)))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___201057_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201089_));
    vlSelfRef.scalerv_core__DOT___201116_ = (((IData)(vlSelfRef.scalerv_core__DOT___201048_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___201026_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___201113_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___201035_))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___201058_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201089_));
    vlSelfRef.scalerv_core__DOT___108243_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___108242_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108241_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108242_)))));
    vlSelfRef.scalerv_core__DOT___108263_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___108214_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___108259_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108241_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__net28048)));
    vlSelfRef.scalerv_core__DOT___108287_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___108184_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108286_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108284_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108286_)))));
    vlSelfRef.scalerv_core__DOT___108315_ = (((IData)(vlSelfRef.scalerv_core__DOT___108312_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108314_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108163_));
    vlSelfRef.scalerv_core__DOT___108215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108185_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108214_)))));
    vlSelfRef.scalerv_core__DOT___349599___DOT__int_fwire_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___108280_)) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___108163_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___108185_))) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___349596___DOT____VdfgRegularize_h469bbfae_0_0))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___108167_))));
    vlSelfRef.scalerv_core__DOT___108227_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108217_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___108226_))));
    vlSelfRef.scalerv_core__DOT___108273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108217_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___108226_))));
    vlSelfRef.scalerv_core__DOT___108303_ = (((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108301_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108302_));
    vlSelfRef.scalerv_core__DOT___108405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___108344_)) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___108362_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349465___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108404_));
    vlSelfRef.scalerv_core__DOT___108335_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ed_f_3a__05b0__05d) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___108332_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349397___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108382_ = (((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108364_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349448___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108324_ = ((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___349432___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108322_)));
    vlSelfRef.scalerv_core__DOT___108367_ = ((IData)(vlSelfRef.scalerv_core__DOT___349432___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108322_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108184_)));
    vlSelfRef.scalerv_core__DOT___108358_ = (((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT__net28048) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___108282_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net28048)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___108310_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108357_));
    vlSelfRef.scalerv_core__DOT___108346_ = ((IData)(vlSelfRef.scalerv_core__DOT___108217_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_904));
    vlSelfRef.scalerv_core__DOT___108392_ = ((IData)(vlSelfRef.scalerv_core__DOT___108184_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_904));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1278__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___103433_) 
            & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___001092_) 
                   | ((IData)(vlSelfRef.scalerv_core__DOT___103437_) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___103440_)))) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___103437_) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___103440_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___103545_)) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___001092_))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___103433_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___103437_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___342612___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1276__05d 
        = ((~ (((IData)(vlSelfRef.scalerv_core__DOT___103573_) 
                | ((IData)(vlSelfRef.scalerv_core__DOT___342636___DOT__int_fwire_1) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___342628___DOT__int_fwire_0))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___342638___DOT____VdfgRegularize_h469bbfae_0_0))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___342636___DOT__int_fwire_1) 
              | ((((IData)(vlSelfRef.scalerv_core__DOT___342628___DOT__int_fwire_0) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___103471_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103433_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___103573_))));
    vlSelfRef.scalerv_core__DOT___103583_ = (((IData)(vlSelfRef.scalerv_core__DOT___103573_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103581_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___342647___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1272__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103573_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103589_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103573_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103589_)))));
    vlSelfRef.scalerv_core__DOT___034804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1224__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1264__05d))));
    vlSelfRef.scalerv_core__DOT___034805_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1224__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1264__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1224__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1264__05d)))));
    vlSelfRef.scalerv_core__DOT___133110_ = ((IData)(vlSelfRef.scalerv_core__DOT___378962___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378961___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133108_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046872_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037089_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1277__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103553_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103564_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103553_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103564_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1279__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___103433_) 
                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103481_)) 
                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103440_)))) 
               | (IData)(vlSelfRef.scalerv_core__DOT___103493_))) 
           | (IData)(vlSelfRef.scalerv_core__DOT___103579_));
    vlSelfRef.scalerv_core__DOT___103580_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103492_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103579_));
    vlSelfRef.scalerv_core__DOT___103587_ = (((IData)(vlSelfRef.scalerv_core__DOT___103579_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103585_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___342652___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1271__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103567_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103579_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103567_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103579_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1263__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103601_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103602_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103601_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103602_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1261__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103604_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103533_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103533_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103604_)));
    vlSelfRef.scalerv_core__DOT___378020___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045693_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045692_));
    vlSelfRef.scalerv_core__DOT___378018___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045431_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045430_));
    vlSelfRef.scalerv_core__DOT___029951_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b906__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b946__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b906__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b946__05d)))));
    vlSelfRef.scalerv_core__DOT___029950_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b906__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b946__05d))));
    vlSelfRef.scalerv_core__DOT___101589_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101573_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101588_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001152_));
    vlSelfRef.scalerv_core__DOT___101594_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101571_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101588_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001152_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b909__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101613_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101561_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101561_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101613_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b907__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101562_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101616_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101562_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101616_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b919__05d 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101603_)) 
                 | (~ (((IData)(vlSelfRef.scalerv_core__DOT___101574_) 
                        & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101558_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101511_)) 
                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___101521_))))) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___001152_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b911__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101559_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101603_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101559_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101603_)))));
    vlSelfRef.scalerv_core__DOT___101608_ = (((IData)(vlSelfRef.scalerv_core__DOT___101558_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101504_) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101603_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___101604_))))) 
                                             | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___101504_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___101604_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101454_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101603_)));
    vlSelfRef.scalerv_core__DOT___101611_ = ((IData)(vlSelfRef.scalerv_core__DOT___340333___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101564_)));
    vlSelfRef.scalerv_core__DOT___101615_ = ((IData)(vlSelfRef.scalerv_core__DOT___340333___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101562_)));
    vlSelfRef.scalerv_core__DOT___101577_ = (((IData)(vlSelfRef.scalerv_core__DOT___101566_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101574_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001152_));
    vlSelfRef.scalerv_core__DOT___101592_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101590_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101566_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001152_));
    vlSelfRef.scalerv_core__DOT___101600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101566_))));
    vlSelfRef.scalerv_core__DOT___133158_ = ((IData)(vlSelfRef.scalerv_core__DOT___378963___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378962___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133156_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037089_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047064_)));
    vlSelfRef.scalerv_core__DOT___378967___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041581_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041580_));
    vlSelfRef.scalerv_core__DOT___040041_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1226__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1266__05d))));
    vlSelfRef.scalerv_core__DOT___040042_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1226__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1266__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1226__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1266__05d)))));
    vlSelfRef.scalerv_core__DOT___378965___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033380_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033379_));
    vlSelfRef.scalerv_core__DOT___036987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1222__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1262__05d))));
    vlSelfRef.scalerv_core__DOT___036988_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1222__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1262__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1222__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1262__05d)))));
    vlSelfRef.scalerv_core__DOT___035617_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1220__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1260__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1220__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1260__05d)))));
    vlSelfRef.scalerv_core__DOT___035616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1220__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1260__05d))));
    vlSelfRef.scalerv_core__DOT___039586_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1230__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1270__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1230__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1270__05d)))));
    vlSelfRef.scalerv_core__DOT___039585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1230__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1270__05d))));
    vlSelfRef.scalerv_core__DOT___040130_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1228__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1268__05d))));
    vlSelfRef.scalerv_core__DOT___040131_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1228__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1268__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1228__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1268__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1234__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103298_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103329_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103298_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103329_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1232__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___103295_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___103225_) 
                & (((IData)(vlSelfRef.scalerv_core__DOT___103335_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___103293_)) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_))) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103335_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___103225_)))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___103295_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___103225_))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___342368___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___103300_ = ((IData)(vlSelfRef.scalerv_core__DOT___103294_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103299_));
    vlSelfRef.scalerv_core__DOT___103319_ = ((IData)(vlSelfRef.scalerv_core__DOT___103294_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103298_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1227__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103351_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103353_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103351_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103353_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1225__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103358_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103359_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103358_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103359_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1219__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103373_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103276_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103276_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103373_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1217__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103377_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103375_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103375_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103377_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1229__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___010947_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___103313_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103269_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___103345_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___103345_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___342379___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___103315_ = ((IData)(vlSelfRef.scalerv_core__DOT___103229_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103314_));
    vlSelfRef.scalerv_core__DOT___103331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103314_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1117__05d 
        = (1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___102550_)) 
                       | (~ (((IData)(vlSelfRef.scalerv_core__DOT___102645_) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___102651_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___001094_)))) 
                      & ((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                         | ((IData)(vlSelfRef.scalerv_core__DOT___102550_) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___102645_)))) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___102523_))) 
                 | (~ (((IData)(vlSelfRef.scalerv_core__DOT___102630_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___102550_)) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___102656_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1115__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102656_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102672_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102656_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102672_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1116__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___102629_) 
               & (((IData)(vlSelfRef.scalerv_core__DOT___102563_) 
                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102571_)))) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___102571_) 
                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102663_)) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102563_)) 
                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___102665_))))))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___102630_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___102571_))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102665_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___102663_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1114__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102663_) 
            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102629_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___102539_)))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___102539_) 
                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102663_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___102674_))) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102539_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102674_)))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102629_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1112__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102663_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102682_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102663_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102682_)))));
    vlSelfRef.scalerv_core__DOT___037825_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b742__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b782__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b742__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b782__05d)))));
    vlSelfRef.scalerv_core__DOT___037824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b742__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b782__05d))));
    vlSelfRef.scalerv_core__DOT___100993_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100925_));
    vlSelfRef.scalerv_core__DOT___100926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100845_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100925_));
    vlSelfRef.scalerv_core__DOT___100994_ = ((IData)(vlSelfRef.scalerv_core__DOT___001149_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100954_));
    vlSelfRef.scalerv_core__DOT___100955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100954_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100900_)))));
    vlSelfRef.scalerv_core__DOT___377702___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040771_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040770_));
    vlSelfRef.scalerv_core__DOT___377554___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037695_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037694_));
    vlSelfRef.scalerv_core__DOT___377555___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042795_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042794_));
    vlSelfRef.scalerv_core__DOT___377553___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037635_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037634_));
    vlSelfRef.scalerv_core__DOT___377357___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038005_));
    vlSelfRef.scalerv_core__DOT___377310___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042845_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042844_));
    vlSelfRef.scalerv_core__DOT___377305___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037927_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037926_));
    vlSelfRef.scalerv_core__DOT___377303___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047918_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047917_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_997 = ((IData)(vlSelfRef.scalerv_core__DOT___038242_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___042844_));
    vlSelfRef.scalerv_core__DOT___377306___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038237_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038236_));
    vlSelfRef.scalerv_core__DOT___377304___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044701_));
    vlSelfRef.scalerv_core__DOT___132960_ = ((IData)(vlSelfRef.scalerv_core__DOT___378728___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378727___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132958_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041951_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___035719_)));
    vlSelfRef.scalerv_core__DOT___132918_ = ((IData)(vlSelfRef.scalerv_core__DOT___378729___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378728___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132916_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035719_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033088_)));
    vlSelfRef.scalerv_core__DOT___047586_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1145__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1185__05d))));
    vlSelfRef.scalerv_core__DOT___047587_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1145__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1185__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1145__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1185__05d)))));
    vlSelfRef.scalerv_core__DOT___034876_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1139__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1179__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1139__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1179__05d)))));
    vlSelfRef.scalerv_core__DOT___034875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1139__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1179__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1191__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103074_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103126_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103074_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103126_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1199__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___103103_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___001054_))) 
                 | ((~ (((IData)(vlSelfRef.scalerv_core__DOT___102985_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___103084_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___103091_))) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)))));
    vlSelfRef.scalerv_core__DOT___103104_ = ((IData)(vlSelfRef.scalerv_core__DOT___001054_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103103_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1189__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103132_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103130_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103130_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103132_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1187__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103075_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103135_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103075_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103135_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1183__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103141_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103142_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103141_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103142_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1181__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103145_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103064_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103064_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103145_)));
    vlSelfRef.scalerv_core__DOT___048044_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1138__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1178__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1138__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1178__05d)))));
    vlSelfRef.scalerv_core__DOT___048043_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1138__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1178__05d))));
    vlSelfRef.scalerv_core__DOT___048297_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1136__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1176__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1136__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1176__05d)))));
    vlSelfRef.scalerv_core__DOT___048296_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1136__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1176__05d))));
    vlSelfRef.scalerv_core__DOT___378734___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031435_));
    vlSelfRef.scalerv_core__DOT___103114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102999_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103005_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___103079_)))));
    vlSelfRef.scalerv_core__DOT___103080_ = (((IData)(vlSelfRef.scalerv_core__DOT___102971_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103006_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103079_));
    vlSelfRef.scalerv_core__DOT___103124_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103079_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT___103129_ = ((IData)(vlSelfRef.scalerv_core__DOT___342121___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103077_)));
    vlSelfRef.scalerv_core__DOT___103134_ = ((IData)(vlSelfRef.scalerv_core__DOT___342121___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103075_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1186__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103136_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103137_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103136_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103137_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1184__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103140_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103061_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103061_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103140_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1182__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103144_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103063_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103063_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103144_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1180__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103146_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103065_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103065_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103146_)));
    vlSelfRef.scalerv_core__DOT___378266___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043123_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043122_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1024__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102256_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102184_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102184_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102256_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1022__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102260_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102187_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102187_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102260_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1020__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102263_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___102190_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102190_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___102263_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1026__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102195_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102255_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102195_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102255_)))));
    vlSelfRef.scalerv_core__DOT___102253_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102197_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001089_)));
    vlSelfRef.scalerv_core__DOT___102198_ = ((IData)(vlSelfRef.scalerv_core__DOT___102151_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102197_));
    vlSelfRef.scalerv_core__DOT___132536_ = ((IData)(vlSelfRef.scalerv_core__DOT___378265___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378264___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132534_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040622_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040700_)));
    vlSelfRef.scalerv_core__DOT___102229_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102147_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102223_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1029__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102124_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102223_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102124_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102223_)))));
    vlSelfRef.scalerv_core__DOT___102245_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102125_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102223_));
    vlSelfRef.scalerv_core__DOT___378507___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047877_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047876_));
    vlSelfRef.scalerv_core__DOT___378505___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042916_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042915_));
    vlSelfRef.scalerv_core__DOT___378552___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047875_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047874_));
    vlSelfRef.scalerv_core__DOT___038158_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1062__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1102__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1062__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1102__05d)))));
    vlSelfRef.scalerv_core__DOT___038157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1062__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1102__05d))));
    vlSelfRef.scalerv_core__DOT___035924_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1064__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1104__05d))));
    vlSelfRef.scalerv_core__DOT___035925_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1064__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1104__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1064__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1104__05d)))));
    vlSelfRef.scalerv_core__DOT___047873_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1066__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1106__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1066__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1106__05d)))));
    vlSelfRef.scalerv_core__DOT___047872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1066__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1106__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1068__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102361_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102469_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102361_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102469_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1070__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___102347_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001091_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102337_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___102414_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___010967_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102414_)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___102347_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___102337_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102347_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___102414_))))));
    vlSelfRef.scalerv_core__DOT___102415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102351_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102414_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1002 = ((IData)(vlSelfRef.scalerv_core__DOT___040155_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___047874_));
    vlSelfRef.scalerv_core__DOT___378506___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040917_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040916_));
    vlSelfRef.scalerv_core__DOT___378504___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037830_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037829_));
    vlSelfRef.scalerv_core__DOT___378511___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040167_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040166_));
    vlSelfRef.scalerv_core__DOT___378513___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041048_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042026_));
    vlSelfRef.scalerv_core__DOT___040278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1067__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1107__05d))));
    vlSelfRef.scalerv_core__DOT___040279_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1067__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1107__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1067__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1107__05d)))));
    vlSelfRef.scalerv_core__DOT___102439_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___102303_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___102358_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___102391_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___102416_)))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102351_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102438_));
    vlSelfRef.scalerv_core__DOT___102448_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___102303_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___102416_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102351_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102438_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1069__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102438_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102468_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102438_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102468_)))));
    vlSelfRef.scalerv_core__DOT___102456_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___102438_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102350_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102438_)))));
    vlSelfRef.scalerv_core__DOT___132770_ = ((IData)(vlSelfRef.scalerv_core__DOT___378499___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378498___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132768_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042976_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047880_)));
    vlSelfRef.scalerv_core__DOT___132730_ = ((IData)(vlSelfRef.scalerv_core__DOT___378500___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378499___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132728_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047880_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033914_)));
    vlSelfRef.scalerv_core__DOT___378267___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043106_));
    vlSelfRef.scalerv_core__DOT___043919_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b974__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1014__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b974__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1014__05d)))));
    vlSelfRef.scalerv_core__DOT___043918_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b974__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1014__05d))));
    vlSelfRef.scalerv_core__DOT___102053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101924_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102052_)));
    vlSelfRef.scalerv_core__DOT___101957_ = ((IData)(vlSelfRef.scalerv_core__DOT___101925_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102052_));
    vlSelfRef.scalerv_core__DOT___102048_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101925_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___101962_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___101993_))));
    vlSelfRef.scalerv_core__DOT___102051_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102050_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101993_)));
    vlSelfRef.scalerv_core__DOT___102054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101993_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001071_)));
    vlSelfRef.scalerv_core__DOT___101994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101925_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101963_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101993_)))));
    vlSelfRef.scalerv_core__DOT___377559___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043139_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043138_));
    vlSelfRef.scalerv_core__DOT___131992_ = ((IData)(vlSelfRef.scalerv_core__DOT___040719_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___042794_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040770_)));
    vlSelfRef.scalerv_core__DOT___131950_ = ((IData)(vlSelfRef.scalerv_core__DOT___040719_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___043138_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040770_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b756__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___100606_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___100618_) 
               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100747_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001147_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___100727_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100746_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100618_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___100747_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b758__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___100606_) 
            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                & ((IData)(vlSelfRef.scalerv_core__DOT___100609_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___100623_))) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100724_)) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___100625_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___100623_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___100633_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001147_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___100727_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100609_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100729_)));
    vlSelfRef.scalerv_core__DOT___378737___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031722_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031721_));
    vlSelfRef.scalerv_core__DOT___378735___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031434_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031433_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1151__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102850_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102908_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102850_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102908_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1149__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102852_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102912_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102852_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102912_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1147__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102853_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102915_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102853_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102915_)))));
    vlSelfRef.scalerv_core__DOT___341833___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102881_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___102783_))));
    vlSelfRef.scalerv_core__DOT___102905_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___102782_) 
                                                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___102778_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___102768_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102881_)))));
    vlSelfRef.scalerv_core__DOT___102883_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102783_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102881_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1146__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102793_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102916_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102793_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102916_)))));
    vlSelfRef.scalerv_core__DOT___102910_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102855_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001141_));
    vlSelfRef.scalerv_core__DOT___102914_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102849_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102853_)));
    vlSelfRef.scalerv_core__DOT___102894_ = ((IData)(vlSelfRef.scalerv_core__DOT___102849_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102858_));
    vlSelfRef.scalerv_core__DOT___174085_ = (((IData)(vlSelfRef.scalerv_core__DOT___107363_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107257_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___107372_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___107375_) 
                                                        & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107316_)) 
                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___107349_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___174056_)))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___107289_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107228_));
    vlSelfRef.scalerv_core__DOT___174062_ = (((IData)(vlSelfRef.scalerv_core__DOT___107363_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___107372_) 
                                                  & (((IData)(vlSelfRef.scalerv_core__DOT___107375_) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___107342_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174056_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___107309_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___107282_))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___107249_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107219_));
    vlSelfRef.scalerv_core__DOT___107196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107195_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048637_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048637_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107195_)));
    vlSelfRef.scalerv_core__DOT___035262_ = ((IData)(vlSelfRef.scalerv_core__DOT___048638_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_772));
    vlSelfRef.scalerv_core__DOT___035258_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1507) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_772));
    vlSelfRef.scalerv_core__DOT___107912_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___107677_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107910_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___107911_)))));
    vlSelfRef.scalerv_core__DOT___107649_ = ((IData)(vlSelfRef.scalerv_core__DOT___107616_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107632_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107648_)));
    vlSelfRef.scalerv_core__DOT___353707___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111215_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___111362_));
    vlSelfRef.scalerv_core__DOT___111340_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___035298_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___076504_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___111274_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111277_)) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___035300_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___076504_)) 
                                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___111274_))))))));
    vlSelfRef.scalerv_core__DOT___111318_ = ((IData)(vlSelfRef.scalerv_core__DOT___111274_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111278_));
    vlSelfRef.scalerv_core__DOT___111308_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___035299_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___110986_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111274_)));
    vlSelfRef.scalerv_core__DOT___353603___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111274_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___111279_));
    vlSelfRef.scalerv_core__DOT___111373_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___111231_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111058_)) 
                                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___111081_)))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___353693___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111044_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___111231_)))));
    vlSelfRef.scalerv_core__DOT___111315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___111085_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111231_))));
    vlSelfRef.scalerv_core__DOT___111289_ = ((IData)(vlSelfRef.scalerv_core__DOT___111085_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111231_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b949__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101813_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101778_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101778_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101813_)));
    vlSelfRef.scalerv_core__DOT___101811_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101792_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001153_)));
    vlSelfRef.scalerv_core__DOT___101807_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101721_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101792_))));
    vlSelfRef.scalerv_core__DOT___340546___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101792_));
    vlSelfRef.scalerv_core__DOT___101782_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101693_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101726_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101781_));
    vlSelfRef.scalerv_core__DOT___101796_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101693_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101724_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101781_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b950__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101693_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101781_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101781_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101693_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b948__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101779_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101814_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101779_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101814_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b952__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101801_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101810_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101801_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101810_)))));
    vlSelfRef.scalerv_core__DOT___101804_ = (((IData)(vlSelfRef.scalerv_core__DOT___101801_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101802_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___340560___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___378162___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029945_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029944_));
    vlSelfRef.scalerv_core__DOT___132386_ = ((IData)(vlSelfRef.scalerv_core__DOT___029945_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045433_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029952_)));
    vlSelfRef.scalerv_core__DOT___132391_ = ((IData)(vlSelfRef.scalerv_core__DOT___047837_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___047838_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___045421_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___045420_))));
    vlSelfRef.scalerv_core__DOT___132338_ = ((IData)(vlSelfRef.scalerv_core__DOT___045421_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029944_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___045433_)));
    vlSelfRef.scalerv_core__DOT___132336_ = (((IData)(vlSelfRef.scalerv_core__DOT___029952_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029953_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045694_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045695_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029952_))));
    vlSelfRef.scalerv_core__DOT___132333_ = ((IData)(vlSelfRef.scalerv_core__DOT___045694_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___047839_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029952_)));
    vlSelfRef.scalerv_core__DOT___132384_ = ((IData)(vlSelfRef.scalerv_core__DOT___045694_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___045695_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___047839_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___047840_))));
    vlSelfRef.scalerv_core__DOT___132381_ = ((IData)(vlSelfRef.scalerv_core__DOT___045694_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___045692_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047839_)));
    vlSelfRef.scalerv_core__DOT___132327_ = ((IData)(vlSelfRef.scalerv_core__DOT___378015___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378014___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132325_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045700_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045464_)));
    vlSelfRef.scalerv_core__DOT___131734_ = ((IData)(vlSelfRef.scalerv_core__DOT___377299___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377298___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131732_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038039_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038244_)));
    vlSelfRef.scalerv_core__DOT___131784_ = ((IData)(vlSelfRef.scalerv_core__DOT___377300___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377299___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131782_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038244_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042846_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b707__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100545_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100473_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100473_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100545_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b705__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100548_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100549_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100548_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100549_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b703__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100552_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100553_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100552_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100553_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b708__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100543_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100544_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100543_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100544_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b706__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100546_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100547_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100546_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100547_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b702__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100554_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100474_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100474_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100554_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b704__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100550_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100551_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100550_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100551_)))));
    vlSelfRef.scalerv_core__DOT___100506_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100505_));
    vlSelfRef.scalerv_core__DOT___100541_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100526_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001143_)));
    vlSelfRef.scalerv_core__DOT___100527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100484_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100526_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b710__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___100465_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001143_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100418_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100483_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___010933_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100483_)) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___100418_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___100483_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___100537_)))));
    vlSelfRef.scalerv_core__DOT___100486_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100483_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100485_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b672__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100317_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100318_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100317_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100318_)))));
    vlSelfRef.scalerv_core__DOT___100284_ = ((IData)(vlSelfRef.scalerv_core__DOT___100276_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100278_));
    vlSelfRef.scalerv_core__DOT___100299_ = ((IData)(vlSelfRef.scalerv_core__DOT___338764___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100276_));
    vlSelfRef.scalerv_core__DOT___100311_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100276_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b671__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100319_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100267_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100267_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100319_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b669__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100322_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100269_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100269_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100322_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b679__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100296_)) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___100231_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100169_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___254638___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___100297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100296_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001139_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b675__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100305_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100309_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100305_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100309_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b673__05d 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___001139_) 
             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100188_)) 
                & (~ (IData)(vlSelfRef.scalerv_core__DOT___100295_)))) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100161_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___100178_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100315_));
    vlSelfRef.scalerv_core__DOT___131988_ = ((IData)(vlSelfRef.scalerv_core__DOT___377551___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377550___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131986_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037672_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037377_)));
    vlSelfRef.scalerv_core__DOT___131946_ = ((IData)(vlSelfRef.scalerv_core__DOT___377552___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377551___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___131944_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037377_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037682_)));
    vlSelfRef.scalerv_core__DOT___028366_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b830__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b870__05d))));
    vlSelfRef.scalerv_core__DOT___028367_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b830__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b870__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b830__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b870__05d)))));
    vlSelfRef.scalerv_core__DOT___033808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b838__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b878__05d))));
    vlSelfRef.scalerv_core__DOT___033809_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b838__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b878__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b838__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b878__05d)))));
    vlSelfRef.scalerv_core__DOT___044843_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b836__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b876__05d))));
    vlSelfRef.scalerv_core__DOT___044844_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b836__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b876__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b836__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b876__05d)))));
    vlSelfRef.scalerv_core__DOT___377809___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043574_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043573_));
    vlSelfRef.scalerv_core__DOT___132190_ = ((IData)(vlSelfRef.scalerv_core__DOT___046606_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___046607_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___377935___DOT__int_fwire_1)));
    vlSelfRef.scalerv_core__DOT___377799___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030185_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___132128_));
    vlSelfRef.scalerv_core__DOT___377799___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047805_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___132128_));
    vlSelfRef.scalerv_core__DOT___377799___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030185_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028403_));
    vlSelfRef.scalerv_core__DOT___377799___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047805_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028403_));
    vlSelfRef.scalerv_core__DOT___132129_ = ((IData)(vlSelfRef.scalerv_core__DOT___047805_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___030186_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___028404_)));
    vlSelfRef.scalerv_core__DOT___132193_ = (((IData)(vlSelfRef.scalerv_core__DOT___028413_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___043040_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___028414_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028404_));
    vlSelfRef.scalerv_core__DOT___132147_ = ((IData)(vlSelfRef.scalerv_core__DOT___046606_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___043040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044580_)));
    vlSelfRef.scalerv_core__DOT___377797___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043041_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043040_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b837__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101153_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101167_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101153_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101167_)))));
    vlSelfRef.scalerv_core__DOT___046603_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b829__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b869__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b829__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b869__05d)))));
    vlSelfRef.scalerv_core__DOT___046602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b829__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b869__05d))));
    vlSelfRef.scalerv_core__DOT___132201_ = (((IData)(vlSelfRef.scalerv_core__DOT___047808_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___045224_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___047809_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047803_));
    vlSelfRef.scalerv_core__DOT___047811_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b833__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b873__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b833__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b873__05d)))));
    vlSelfRef.scalerv_core__DOT___047810_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b833__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b873__05d))));
    vlSelfRef.scalerv_core__DOT___038869_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b831__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b871__05d))));
    vlSelfRef.scalerv_core__DOT___038870_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b831__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b871__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b831__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b871__05d)))));
    vlSelfRef.scalerv_core__DOT___046316_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b839__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b879__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b839__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b879__05d)))));
    vlSelfRef.scalerv_core__DOT___046315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b839__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b879__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b835__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101170_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101175_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101170_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101175_)))));
    vlSelfRef.scalerv_core__DOT___132181_ = ((IData)(vlSelfRef.scalerv_core__DOT___377787___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377786___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132179_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028382_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028396_)));
    vlSelfRef.scalerv_core__DOT___132141_ = ((IData)(vlSelfRef.scalerv_core__DOT___377788___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___377787___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132139_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028396_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048162_)));
    vlSelfRef.scalerv_core__DOT___132377_ = ((IData)(vlSelfRef.scalerv_core__DOT___378016___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___378015___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___132375_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045464_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045418_)));
    vlSelfRef.scalerv_core__DOT___380627___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039546_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039545_));
    vlSelfRef.scalerv_core__DOT___380625___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043701_));
    vlSelfRef.scalerv_core__DOT___040297_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b582__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b622__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b582__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b622__05d)))));
    vlSelfRef.scalerv_core__DOT___040296_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b582__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b622__05d))));
    vlSelfRef.scalerv_core__DOT___099890_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099822_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001098_)));
    vlSelfRef.scalerv_core__DOT___099823_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099746_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___099758_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099822_));
    vlSelfRef.scalerv_core__DOT___099892_ = ((IData)(vlSelfRef.scalerv_core__DOT___001098_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099849_));
    vlSelfRef.scalerv_core__DOT___099850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099849_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099806_)))));
    vlSelfRef.scalerv_core__DOT___380869___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041050_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041049_));
    vlSelfRef.scalerv_core__DOT___134482_ = ((IData)(vlSelfRef.scalerv_core__DOT___380620___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380619___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134480_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030857_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028961_)));
    vlSelfRef.scalerv_core__DOT___134529_ = ((IData)(vlSelfRef.scalerv_core__DOT___380619___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380618___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134527_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045873_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030857_)));
    vlSelfRef.scalerv_core__DOT___099598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099590_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___099592_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___099597_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b550__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099590_)) 
                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099560_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___010874_)))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                    & (((IData)(vlSelfRef.scalerv_core__DOT___099560_) 
                        & (((IData)(vlSelfRef.scalerv_core__DOT___099562_) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___099590_)) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___001097_))) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___099645_))))));
    vlSelfRef.scalerv_core__DOT___099658_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099590_))));
    vlSelfRef.scalerv_core__DOT___099627_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___099590_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___001097_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___099626_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b549__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099649_)) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___001097_) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099651_)) 
                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___099653_)))))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                    & (((IData)(vlSelfRef.scalerv_core__DOT___099651_) 
                        & ((IData)(vlSelfRef.scalerv_core__DOT___010874_) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___099649_))) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___099649_) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___099653_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b547__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099660_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099662_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099660_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099662_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b545__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099663_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099668_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099663_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099668_)))));
    vlSelfRef.scalerv_core__DOT___099634_ = ((IData)(vlSelfRef.scalerv_core__DOT___099548_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099633_));
    vlSelfRef.scalerv_core__DOT___099617_ = ((IData)(vlSelfRef.scalerv_core__DOT___099597_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099616_));
    vlSelfRef.scalerv_core__DOT___099641_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099616_));
    vlSelfRef.scalerv_core__DOT___134540_ = (((IData)(vlSelfRef.scalerv_core__DOT___044722_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044721_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___039414_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___039413_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___044721_))));
    vlSelfRef.scalerv_core__DOT___134537_ = ((IData)(vlSelfRef.scalerv_core__DOT___039413_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___039545_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044721_)));
    vlSelfRef.scalerv_core__DOT___039467_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b506__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b546__05d))));
    vlSelfRef.scalerv_core__DOT___039468_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b506__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b546__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b506__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b546__05d)))));
    vlSelfRef.scalerv_core__DOT___041611_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b502__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b542__05d))));
    vlSelfRef.scalerv_core__DOT___041612_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b502__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b542__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b502__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b542__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b504__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099440_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099441_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099440_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099441_)))));
    vlSelfRef.scalerv_core__DOT___099425_ = (((IData)(vlSelfRef.scalerv_core__DOT___099372_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099377_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001087_));
    vlSelfRef.scalerv_core__DOT___099429_ = (((IData)(vlSelfRef.scalerv_core__DOT___099428_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099372_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001087_));
    vlSelfRef.scalerv_core__DOT___099379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099372_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099378_))));
    vlSelfRef.scalerv_core__DOT___380631___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029272_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029271_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1009 = ((IData)(vlSelfRef.scalerv_core__DOT___029271_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___044721_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b509__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099427_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099374_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099374_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099427_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b507__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099376_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099430_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099376_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099430_)))));
    vlSelfRef.scalerv_core__DOT___099423_ = ((IData)(vlSelfRef.scalerv_core__DOT___099399_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001087_));
    vlSelfRef.scalerv_core__DOT___099418_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___099307_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___099340_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099399_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001087_));
    vlSelfRef.scalerv_core__DOT___099400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099399_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___099381_)));
    vlSelfRef.scalerv_core__DOT___380870___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041202_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041201_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b632__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100091_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100092_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100091_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100092_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b638__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100048_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099938_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099938_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100048_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b636__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___100041_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099991_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099996_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100067_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___099937_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100067_)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___099991_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___099996_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099991_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___100067_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b634__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100066_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100078_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100066_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100078_)))));
    vlSelfRef.scalerv_core__DOT___134728_ = ((IData)(vlSelfRef.scalerv_core__DOT___380864___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380863___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134726_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041164_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043011_)));
    vlSelfRef.scalerv_core__DOT___134684_ = ((IData)(vlSelfRef.scalerv_core__DOT___380863___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___380862___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134682_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041408_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041164_)));
    vlSelfRef.scalerv_core__DOT___134734_ = ((IData)(vlSelfRef.scalerv_core__DOT___041201_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___047612_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041205_)));
    vlSelfRef.scalerv_core__DOT___381014___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041206_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041205_));
    vlSelfRef.scalerv_core__DOT___134692_ = ((IData)(vlSelfRef.scalerv_core__DOT___047612_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___041205_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046755_)));
    vlSelfRef.scalerv_core__DOT___380874___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046756_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046755_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b629__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100095_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100097_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100095_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100097_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b639__05d 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___100062_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                    & (~ ((IData)(vlSelfRef.scalerv_core__DOT___099938_) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___100035_) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___100045_)))))));
    vlSelfRef.scalerv_core__DOT___100065_ = ((IData)(vlSelfRef.scalerv_core__DOT___100062_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___100043_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100035_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___001138_)));
    vlSelfRef.scalerv_core__DOT___100077_ = ((IData)(vlSelfRef.scalerv_core__DOT___100062_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___100035_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100066_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___001138_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b633__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100034_) 
                  & (((IData)(vlSelfRef.scalerv_core__DOT___099968_) 
                      & ((IData)(vlSelfRef.scalerv_core__DOT___100061_) 
                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___100015_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___100039_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___001138_)))) 
                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___099968_))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___100015_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100034_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100062_))) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099968_)) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___100062_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b631__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100062_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100093_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100062_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100093_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b302__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098375_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098300_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098300_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098375_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b304__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098371_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098372_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098371_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098372_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b318__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098322_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098321_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098321_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098322_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b308__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098361_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098362_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098361_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098362_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b310__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098310_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098340_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098310_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098340_)))));
    vlSelfRef.scalerv_core__DOT___098341_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098310_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___098337_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___098340_)));
    vlSelfRef.scalerv_core__DOT___048571_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b261__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b301__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b261__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b301__05d)))));
    vlSelfRef.scalerv_core__DOT___048570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b261__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b301__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b307__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098364_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098306_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098306_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098364_)));
    vlSelfRef.scalerv_core__DOT___033529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b263__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b303__05d))));
    vlSelfRef.scalerv_core__DOT___033530_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b263__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b303__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b263__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b303__05d)))));
    vlSelfRef.scalerv_core__DOT___098334_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098319_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098360_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b309__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098309_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098360_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098309_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098360_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b319__05d 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                 & (~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098318_)) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___098323_) 
                          & ((IData)(vlSelfRef.scalerv_core__DOT___098322_) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___098344_)))))));
    vlSelfRef.scalerv_core__DOT___098359_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098344_))));
    vlSelfRef.scalerv_core__DOT___098345_ = ((IData)(vlSelfRef.scalerv_core__DOT___098337_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098344_));
    vlSelfRef.scalerv_core__DOT___045944_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b176__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b216__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b176__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b216__05d)))));
    vlSelfRef.scalerv_core__DOT___045943_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b176__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b216__05d))));
    vlSelfRef.scalerv_core__DOT___040105_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b178__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b218__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b178__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b218__05d)))));
    vlSelfRef.scalerv_core__DOT___040104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b178__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b218__05d))));
    vlSelfRef.scalerv_core__DOT___097927_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097907_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___097879_) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___097764_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___097812_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___097867_))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097926_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b224__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097926_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097867_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097867_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097926_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b222__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097942_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097870_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097870_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097942_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b220__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097944_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097873_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097873_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097944_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b226__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097938_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097877_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097877_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097938_)));
    vlSelfRef.scalerv_core__DOT___097931_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097838_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097880_)))));
    vlSelfRef.scalerv_core__DOT___097936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097836_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097880_)));
    vlSelfRef.scalerv_core__DOT___097881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097839_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097880_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b217__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097946_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097861_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097861_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097946_)));
    vlSelfRef.scalerv_core__DOT___039998_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b175__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b215__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b175__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b215__05d)))));
    vlSelfRef.scalerv_core__DOT___039997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b175__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b215__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b221__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097943_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097871_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097871_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097943_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b219__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097872_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097945_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097872_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097945_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b223__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097866_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097891_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097866_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097891_)))));
    vlSelfRef.scalerv_core__DOT___097940_ = (((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___097868_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097891_));
    vlSelfRef.scalerv_core__DOT___097893_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097891_)) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097868_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___097879_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b188__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097705_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097707_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097705_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097707_)))));
    vlSelfRef.scalerv_core__DOT___097704_ = (((IData)(vlSelfRef.scalerv_core__DOT___097654_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097675_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001067_));
    vlSelfRef.scalerv_core__DOT___097655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097639_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097654_))));
    vlSelfRef.scalerv_core__DOT___133702_ = ((IData)(vlSelfRef.scalerv_core__DOT___379676___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379675___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133700_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029062_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029005_)));
    vlSelfRef.scalerv_core__DOT___133744_ = ((IData)(vlSelfRef.scalerv_core__DOT___379675___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379674___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133742_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030396_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029062_)));
    vlSelfRef.scalerv_core__DOT___379445___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040450_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040449_));
    vlSelfRef.scalerv_core__DOT___033939_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b97__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b137__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b97__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b137__05d)))));
    vlSelfRef.scalerv_core__DOT___033938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b97__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b137__05d))));
    vlSelfRef.scalerv_core__DOT___379447___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043663_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043662_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b149__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097495_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097395_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097395_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097495_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b147__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097405_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097499_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097405_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097499_)))));
    vlSelfRef.scalerv_core__DOT___097476_ = ((IData)(vlSelfRef.scalerv_core__DOT___097381_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097461_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097475_)));
    vlSelfRef.scalerv_core__DOT___097490_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097414_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097380_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097475_)))));
    vlSelfRef.scalerv_core__DOT___097483_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097475_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___097380_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097342_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___335444___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___097494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097475_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001064_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b139__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097448_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097511_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097448_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097511_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b145__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097502_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097441_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097441_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097502_)));
    vlSelfRef.scalerv_core__DOT___097507_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097451_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___335506___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___097509_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097449_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___335506___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b138__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097512_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097433_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097433_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097512_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b136__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097515_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___097435_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097435_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097515_)));
    vlSelfRef.scalerv_core__DOT___039868_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b94__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b134__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b94__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b134__05d)))));
    vlSelfRef.scalerv_core__DOT___039867_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b94__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b134__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b148__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097496_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097498_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097496_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097498_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b144__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097503_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097506_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097503_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097506_)))));
    vlSelfRef.scalerv_core__DOT___097508_ = ((IData)(vlSelfRef.scalerv_core__DOT___335438___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097450_)));
    vlSelfRef.scalerv_core__DOT___097510_ = ((IData)(vlSelfRef.scalerv_core__DOT___335438___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097448_)));
    vlSelfRef.scalerv_core__DOT___097454_ = ((IData)(vlSelfRef.scalerv_core__DOT___335438___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097453_)));
    vlSelfRef.scalerv_core__DOT___133550_ = ((IData)(vlSelfRef.scalerv_core__DOT___379442___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379441___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133548_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033942_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031896_)));
    vlSelfRef.scalerv_core__DOT___133510_ = ((IData)(vlSelfRef.scalerv_core__DOT___379443___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379442___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133508_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031896_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042872_)));
    vlSelfRef.scalerv_core__DOT___040538_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b265__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b305__05d))));
    vlSelfRef.scalerv_core__DOT___040539_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b265__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b305__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b265__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b305__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b266__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098058_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098149_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098058_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098149_)))));
    vlSelfRef.scalerv_core__DOT___098090_ = ((IData)(vlSelfRef.scalerv_core__DOT___098055_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098081_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098089_)));
    vlSelfRef.scalerv_core__DOT___098139_ = ((IData)(vlSelfRef.scalerv_core__DOT___098055_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098081_));
    vlSelfRef.scalerv_core__DOT___098109_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098081_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098108_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b114__05d 
        = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___097260_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___097232_)) 
             | (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097112_)) 
               | (~ (IData)(vlSelfRef.scalerv_core__DOT___097137_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097267_));
    vlSelfRef.scalerv_core__DOT___133306_ = ((IData)(vlSelfRef.scalerv_core__DOT___379199___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379198___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133304_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029763_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027895_)));
    vlSelfRef.scalerv_core__DOT___133352_ = ((IData)(vlSelfRef.scalerv_core__DOT___379200___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379199___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133350_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027895_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027556_)));
    vlSelfRef.scalerv_core__DOT___096798_ = (((IData)(vlSelfRef.scalerv_core__DOT___096656_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___096698_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___096663_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096797_));
    vlSelfRef.scalerv_core__DOT___096809_ = (((IData)(vlSelfRef.scalerv_core__DOT___096656_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___096697_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___096675_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096797_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b33__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___096656_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___096792_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096815_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___096689_))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___001061_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___096815_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___334692___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b39__05d 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___096656_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___096729_) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___096735_) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___096663_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___096698_))))) 
              | (IData)(vlSelfRef.scalerv_core__DOT___096820_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b31__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096819_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096820_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096819_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096820_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b29__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096825_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096771_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096771_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096825_)));
    vlSelfRef.scalerv_core__DOT___029713_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b25__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b65__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b25__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b65__05d)))));
    vlSelfRef.scalerv_core__DOT___029712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b25__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b65__05d))));
    vlSelfRef.scalerv_core__DOT___043669_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b23__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b63__05d))));
    vlSelfRef.scalerv_core__DOT___043670_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b23__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b63__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b23__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b63__05d)))));
    vlSelfRef.scalerv_core__DOT___035832_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b21__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b61__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b21__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b61__05d)))));
    vlSelfRef.scalerv_core__DOT___035831_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b21__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b61__05d))));
    vlSelfRef.scalerv_core__DOT___032378_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b18__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b58__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b18__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b58__05d)))));
    vlSelfRef.scalerv_core__DOT___032377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b18__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b58__05d))));
    vlSelfRef.scalerv_core__DOT___032542_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b16__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b56__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b16__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b56__05d)))));
    vlSelfRef.scalerv_core__DOT___032541_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b16__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b56__05d))));
    vlSelfRef.scalerv_core__DOT___027539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b20__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b60__05d))));
    vlSelfRef.scalerv_core__DOT___027540_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b20__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b60__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b20__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b60__05d)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b30__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096823_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096770_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096770_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096823_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b28__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096826_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096827_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096826_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096827_)))));
    vlSelfRef.scalerv_core__DOT___096812_ = (((IData)(vlSelfRef.scalerv_core__DOT___096776_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___096689_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___096696_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001061_));
    vlSelfRef.scalerv_core__DOT___096777_ = ((IData)(vlSelfRef.scalerv_core__DOT___001061_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096776_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b26__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096829_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096711_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096711_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096829_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b22__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___096836_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___096759_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096759_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___096836_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b24__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096832_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096833_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096832_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096833_)))));
    vlSelfRef.scalerv_core__DOT___379962___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038332_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038331_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1007 = ((IData)(vlSelfRef.scalerv_core__DOT___045091_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038331_));
    vlSelfRef.scalerv_core__DOT___379910___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033532_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033531_));
    vlSelfRef.scalerv_core__DOT___133935_ = ((IData)(vlSelfRef.scalerv_core__DOT___379904___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379903___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133933_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042858_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034540_)));
    vlSelfRef.scalerv_core__DOT___133890_ = ((IData)(vlSelfRef.scalerv_core__DOT___379905___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___379904___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___133888_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034540_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034571_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b76__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010854_)) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010855_)) 
                     & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___001062_) 
                            | ((IData)(vlSelfRef.scalerv_core__DOT___097033_) 
                               | (IData)(vlSelfRef.scalerv_core__DOT___096928_)))) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097032_)) 
                           & (~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___096928_)) 
                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097033_))))))))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___097037_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___096912_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___097032_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b74__05d 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___096993_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097032_))) 
                     | ((~ ((IData)(vlSelfRef.scalerv_core__DOT___096897_) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___097043_))) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___097032_))))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___097032_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___097043_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___334958___DOT____VdfgRegularize_h469bbfae_0_0)))));
}
