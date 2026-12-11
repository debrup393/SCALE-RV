// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__11(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__11\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032216_ = ((IData)(vlSelfRef.scalerv_core__DOT___016975_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026804_));
    vlSelfRef.scalerv_core__DOT___446610___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016975_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026804_));
    vlSelfRef.scalerv_core__DOT___030291_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019260_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026803_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026803_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019260_))));
    vlSelfRef.scalerv_core__DOT___030290_ = ((IData)(vlSelfRef.scalerv_core__DOT___019260_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026803_));
    vlSelfRef.scalerv_core__DOT___029383_ = ((IData)(vlSelfRef.scalerv_core__DOT___024680_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023127_));
    vlSelfRef.scalerv_core__DOT___445428___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024680_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023127_));
    vlSelfRef.scalerv_core__DOT___055408_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028244_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023126_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023126_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028244_))));
    vlSelfRef.scalerv_core__DOT___055407_ = ((IData)(vlSelfRef.scalerv_core__DOT___028244_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023126_));
    vlSelfRef.scalerv_core__DOT___040274_ = ((IData)(vlSelfRef.scalerv_core__DOT___027724_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027720_));
    vlSelfRef.scalerv_core__DOT___444377___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027724_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027720_));
    vlSelfRef.scalerv_core__DOT___056865_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027714_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027719_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027719_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027714_))));
    vlSelfRef.scalerv_core__DOT___056864_ = ((IData)(vlSelfRef.scalerv_core__DOT___027714_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027719_));
    vlSelfRef.scalerv_core__DOT___033542_ = ((IData)(vlSelfRef.scalerv_core__DOT___028586_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023187_));
    vlSelfRef.scalerv_core__DOT___446900___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028586_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023187_));
    vlSelfRef.scalerv_core__DOT___055766_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017915_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016729_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016729_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017915_))));
    vlSelfRef.scalerv_core__DOT___055765_ = ((IData)(vlSelfRef.scalerv_core__DOT___017915_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016729_));
    vlSelfRef.scalerv_core__DOT___046339_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016730_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023186_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023186_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016730_))));
    vlSelfRef.scalerv_core__DOT___046338_ = ((IData)(vlSelfRef.scalerv_core__DOT___016730_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023186_));
    vlSelfRef.scalerv_core__DOT___384806___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___001105_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177248_));
    vlSelfRef.scalerv_core__DOT___083596_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083535_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001102_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001102_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___083535_)));
    vlSelfRef.scalerv_core__DOT___083537_ = ((IData)(vlSelfRef.scalerv_core__DOT___267739___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267738___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083535_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046279_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___050229_)));
    vlSelfRef.scalerv_core__DOT___083590_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083498_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001103_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001103_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___083498_)));
    vlSelfRef.scalerv_core__DOT___083500_ = ((IData)(vlSelfRef.scalerv_core__DOT___267740___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267739___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083498_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___050229_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___049492_)));
    vlSelfRef.scalerv_core__DOT___234067_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___048616_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___134633_)) 
                                                   & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___046957_)) 
                                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b21__05d))) 
                                                        & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048610_)) 
                                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b20__05d))) 
                                                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046951_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___134637_)) 
                                                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049435_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b18__05d))) 
                                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046237_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___134640_)) 
                                                                        & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044771_)) 
                                                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b16__05d))) 
                                                                            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___043371_)) 
                                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d))) 
                                                                               | (IData)(vlSelfRef.scalerv_core__DOT___044773_))) 
                                                                           | (IData)(vlSelfRef.scalerv_core__DOT___046239_))) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___049437_))) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___046953_))) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___048612_))) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___046959_))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___048618_)) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___253970___DOT__int_fwire_0) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___046953_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___046959_) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___048618_) 
                                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___048612_) 
                                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___049437_) 
                                                                        | ((((IData)(vlSelfRef.scalerv_core__DOT___043371_) 
                                                                             & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d)) 
                                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043371_)) 
                                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d)))) 
                                                                           | ((IData)(vlSelfRef.scalerv_core__DOT___046239_) 
                                                                              | (IData)(vlSelfRef.scalerv_core__DOT___044773_))))))))))));
    vlSelfRef.scalerv_core__DOT___154002_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___153987_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___153992_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153994_)));
    vlSelfRef.scalerv_core__DOT___138622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___052700_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___052701_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___052700_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___052701_))))));
    vlSelfRef.scalerv_core__DOT___052702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___052700_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___052701_))));
    vlSelfRef.scalerv_core__DOT___139941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001240_)) 
                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___051441_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___051442_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051441_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___051442_))))));
    vlSelfRef.scalerv_core__DOT___051443_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___051441_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___051442_))));
    vlSelfRef.scalerv_core__DOT___138389_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b15__05d__02emag_w__05b0__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036950_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036950_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b15__05d__02emag_w__05b0__05d))));
    vlSelfRef.scalerv_core__DOT___036952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036950_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b15__05d__02emag_w__05b0__05d)));
    vlSelfRef.scalerv_core__DOT___153364_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046008_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___153351_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046008_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___153351_)))));
    vlSelfRef.scalerv_core__DOT___153353_ = ((IData)(vlSelfRef.scalerv_core__DOT___355760___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___355759___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___153351_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046007_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032302_)));
    vlSelfRef.scalerv_core__DOT___138499_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138429_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138484_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138483_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138459_)));
    vlSelfRef.scalerv_core__DOT___138475_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138459_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138429_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011187_))));
    vlSelfRef.scalerv_core__DOT___138522_ = ((IData)(vlSelfRef.scalerv_core__DOT___138458_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138459_));
    vlSelfRef.scalerv_core__DOT___138613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138455_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138458_))));
    vlSelfRef.scalerv_core__DOT___138525_ = ((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___109328_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___119183_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138455_))));
    vlSelfRef.scalerv_core__DOT___138454_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138406_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138453_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001335_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___141015_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043397_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141015_)))));
    vlSelfRef.scalerv_core__DOT___141014_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001335_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043398_));
    vlSelfRef.scalerv_core__DOT___140865_ = (((IData)(vlSelfRef.scalerv_core__DOT___115975_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140841_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___140840_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___140851_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___043398_));
    vlSelfRef.scalerv_core__DOT___140914_ = (((IData)(vlSelfRef.scalerv_core__DOT___140827_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140850_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___140819_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___140838_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140912_)));
    vlSelfRef.scalerv_core__DOT___140937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140827_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140850_))));
    vlSelfRef.scalerv_core__DOT___140885_ = (((IData)(vlSelfRef.scalerv_core__DOT___011132_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140852_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140882_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140884_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140850_)));
    vlSelfRef.scalerv_core__DOT___140853_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140850_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140852_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140843_)));
    vlSelfRef.scalerv_core__DOT___140886_ = (((IData)(vlSelfRef.scalerv_core__DOT___011132_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___117803_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140882_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140884_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140814_)));
    vlSelfRef.scalerv_core__DOT___140859_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140814_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140843_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___117803_)));
    vlSelfRef.scalerv_core__DOT___140899_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140869_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140880_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140874_)));
    vlSelfRef.scalerv_core__DOT___140875_ = (((IData)(vlSelfRef.scalerv_core__DOT___140874_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140832_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011133_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140869_)));
    vlSelfRef.scalerv_core__DOT___140867_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011132_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140847_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140866_));
    vlSelfRef.scalerv_core__DOT___140825_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011132_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140819_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140824_));
    vlSelfRef.scalerv_core__DOT___141009_ = ((IData)(vlSelfRef.scalerv_core__DOT___140871_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140831_));
    vlSelfRef.scalerv_core__DOT___140881_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140831_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140880_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140819_)));
    vlSelfRef.scalerv_core__DOT___140833_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011133_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140831_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140832_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140819_)));
    vlSelfRef.scalerv_core__DOT___140870_ = ((IData)(vlSelfRef.scalerv_core__DOT___140831_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140869_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___115975_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001335_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140842_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___140924_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001335_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140924_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___140842_))));
    vlSelfRef.scalerv_core__DOT___140883_ = (((IData)(vlSelfRef.scalerv_core__DOT___011132_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140842_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140882_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140880_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140838_)));
    vlSelfRef.scalerv_core__DOT___140925_ = (((IData)(vlSelfRef.scalerv_core__DOT___140842_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140924_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___115975_));
    vlSelfRef.scalerv_core__DOT___140844_ = (((IData)(vlSelfRef.scalerv_core__DOT___140832_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140838_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140842_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140843_)));
    vlSelfRef.scalerv_core__DOT___140854_ = ((IData)(vlSelfRef.scalerv_core__DOT___011132_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140842_));
    vlSelfRef.scalerv_core__DOT___138295_ = ((IData)(vlSelfRef.scalerv_core__DOT___095060_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102281_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138235_)));
    vlSelfRef.scalerv_core__DOT___138198_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138193_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138197_));
    vlSelfRef.scalerv_core__DOT___138380_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138229_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138235_))));
    vlSelfRef.scalerv_core__DOT___138272_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___138229_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138268_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___138229_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___138176_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___138255_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___138268_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138255_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___138176_)))))));
    vlSelfRef.scalerv_core__DOT___138231_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138229_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___138176_))));
    vlSelfRef.scalerv_core__DOT___138184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138176_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138183_));
    vlSelfRef.scalerv_core__DOT___138916_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011176_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138892_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138915_));
    vlSelfRef.scalerv_core__DOT___139057_ = ((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011178_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138880_)));
    vlSelfRef.scalerv_core__DOT___138947_ = (((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138880_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138892_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138944_)));
    vlSelfRef.scalerv_core__DOT___138894_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138880_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138892_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138893_)));
    vlSelfRef.scalerv_core__DOT___139061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138975_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001187_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001349_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___141231_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040984_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141231_)))));
    vlSelfRef.scalerv_core__DOT___141230_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001349_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040986_));
    vlSelfRef.scalerv_core__DOT___340170___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___141078_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___141019_));
    vlSelfRef.scalerv_core__DOT___141102_ = (((IData)(vlSelfRef.scalerv_core__DOT___011127_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141058_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141098_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141101_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141078_)));
    vlSelfRef.scalerv_core__DOT___141079_ = (((IData)(vlSelfRef.scalerv_core__DOT___141058_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141073_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141078_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011128_)));
    vlSelfRef.scalerv_core__DOT___141160_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141019_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141085_))));
    vlSelfRef.scalerv_core__DOT___141103_ = (((IData)(vlSelfRef.scalerv_core__DOT___011127_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100021_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141098_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141101_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141085_)));
    vlSelfRef.scalerv_core__DOT___141086_ = (((IData)(vlSelfRef.scalerv_core__DOT___100021_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141073_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141085_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011128_)));
    vlSelfRef.scalerv_core__DOT___141112_ = (((IData)(vlSelfRef.scalerv_core__DOT___011128_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141046_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141051_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141099_)));
    vlSelfRef.scalerv_core__DOT___141053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011128_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141046_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141051_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141047_)));
    vlSelfRef.scalerv_core__DOT___141081_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011127_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141071_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141080_));
    vlSelfRef.scalerv_core__DOT___141226_ = ((IData)(vlSelfRef.scalerv_core__DOT___141213_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141069_));
    vlSelfRef.scalerv_core__DOT___141113_ = (((IData)(vlSelfRef.scalerv_core__DOT___011128_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141069_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141071_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141099_)));
    vlSelfRef.scalerv_core__DOT___141072_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011128_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141069_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141071_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141047_)));
    vlSelfRef.scalerv_core__DOT___141092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141046_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___141069_))));
    vlSelfRef.scalerv_core__DOT___141119_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141074_));
    vlSelfRef.scalerv_core__DOT___141075_ = ((IData)(vlSelfRef.scalerv_core__DOT___011129_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141074_));
    vlSelfRef.scalerv_core__DOT___141094_ = (((IData)(vlSelfRef.scalerv_core__DOT___141058_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100025_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___340138___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___141036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011127_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141028_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141035_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___100025_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001349_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141034_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___141139_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001349_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141139_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___141034_))));
    vlSelfRef.scalerv_core__DOT___141140_ = ((IData)(vlSelfRef.scalerv_core__DOT___340138___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141139_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100025_)));
    vlSelfRef.scalerv_core__DOT___141060_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011127_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141056_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141059_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001289_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___140154_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034992_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140154_)))));
    vlSelfRef.scalerv_core__DOT___140153_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001289_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034993_));
    vlSelfRef.scalerv_core__DOT___139971_ = (((IData)(vlSelfRef.scalerv_core__DOT___089982_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139967_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034993_));
    vlSelfRef.scalerv_core__DOT___338914___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___140006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140050_));
    vlSelfRef.scalerv_core__DOT___140027_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140006_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140025_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139967_)));
    vlSelfRef.scalerv_core__DOT___140007_ = (((IData)(vlSelfRef.scalerv_core__DOT___139967_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140002_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011153_)));
    vlSelfRef.scalerv_core__DOT___140028_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140010_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140025_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___089977_)));
    vlSelfRef.scalerv_core__DOT___140011_ = (((IData)(vlSelfRef.scalerv_core__DOT___089977_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140002_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140010_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011153_)));
    vlSelfRef.scalerv_core__DOT___140042_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139953_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140023_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139985_)));
    vlSelfRef.scalerv_core__DOT___139993_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139985_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139953_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139991_)));
    vlSelfRef.scalerv_core__DOT___140016_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011152_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139998_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140015_));
    vlSelfRef.scalerv_core__DOT___140147_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011153_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139981_)));
    vlSelfRef.scalerv_core__DOT___140043_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139998_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140023_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139981_)));
    vlSelfRef.scalerv_core__DOT___139999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139981_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139998_)));
    vlSelfRef.scalerv_core__DOT___139986_ = (((IData)(vlSelfRef.scalerv_core__DOT___139981_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139985_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___339033___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___140052_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140003_));
    vlSelfRef.scalerv_core__DOT___140004_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140003_));
    vlSelfRef.scalerv_core__DOT___140013_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011152_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140001_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140012_));
    vlSelfRef.scalerv_core__DOT___140151_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140071_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001289_)));
    vlSelfRef.scalerv_core__DOT___139969_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011152_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139962_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139968_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001333_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___140584_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038673_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140584_)))));
    vlSelfRef.scalerv_core__DOT___140583_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001333_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___038674_));
    vlSelfRef.scalerv_core__DOT___140383_ = (((IData)(vlSelfRef.scalerv_core__DOT___106262_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140377_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___140379_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___140381_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___038674_));
    vlSelfRef.scalerv_core__DOT___140510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140368_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140420_))));
    vlSelfRef.scalerv_core__DOT___140447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011142_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140420_))));
    vlSelfRef.scalerv_core__DOT___140433_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011142_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140420_))));
    vlSelfRef.scalerv_core__DOT___339448___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___140427_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140470_));
    vlSelfRef.scalerv_core__DOT___140449_ = (((IData)(vlSelfRef.scalerv_core__DOT___011142_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140392_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140445_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140446_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140427_)));
    vlSelfRef.scalerv_core__DOT___140428_ = (((IData)(vlSelfRef.scalerv_core__DOT___140392_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140422_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140427_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011143_)));
    vlSelfRef.scalerv_core__DOT___140450_ = (((IData)(vlSelfRef.scalerv_core__DOT___011142_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___106257_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140445_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140446_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140431_)));
    vlSelfRef.scalerv_core__DOT___140432_ = (((IData)(vlSelfRef.scalerv_core__DOT___106257_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140422_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140431_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011143_)));
    vlSelfRef.scalerv_core__DOT___140463_ = (((IData)(vlSelfRef.scalerv_core__DOT___011143_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140404_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140374_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140461_)));
    vlSelfRef.scalerv_core__DOT___140412_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140404_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140374_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140410_)));
    vlSelfRef.scalerv_core__DOT___140394_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011142_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140391_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140393_));
    vlSelfRef.scalerv_core__DOT___140437_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011142_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140417_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140436_));
    vlSelfRef.scalerv_core__DOT___140578_ = ((IData)(vlSelfRef.scalerv_core__DOT___140406_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140400_));
    vlSelfRef.scalerv_core__DOT___140464_ = (((IData)(vlSelfRef.scalerv_core__DOT___011143_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140400_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140417_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140461_)));
    vlSelfRef.scalerv_core__DOT___140418_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140400_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140410_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140417_)));
    vlSelfRef.scalerv_core__DOT___140405_ = ((IData)(vlSelfRef.scalerv_core__DOT___140400_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140404_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106262_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001333_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140423_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___140494_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001333_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140494_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___140423_))));
    vlSelfRef.scalerv_core__DOT___140495_ = (((IData)(vlSelfRef.scalerv_core__DOT___140423_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140494_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___106262_));
    vlSelfRef.scalerv_core__DOT___140424_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___140420_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140410_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140422_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140423_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___140366_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033910_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140366_)))));
    vlSelfRef.scalerv_core__DOT___140365_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033912_));
    vlSelfRef.scalerv_core__DOT___140237_ = (((IData)(vlSelfRef.scalerv_core__DOT___086988_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140192_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033912_));
    vlSelfRef.scalerv_core__DOT___339193___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___140223_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140158_));
    vlSelfRef.scalerv_core__DOT___140259_ = (((IData)(vlSelfRef.scalerv_core__DOT___011147_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140192_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140229_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140230_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140223_)));
    vlSelfRef.scalerv_core__DOT___140224_ = (((IData)(vlSelfRef.scalerv_core__DOT___140192_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140214_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140223_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011148_)));
    vlSelfRef.scalerv_core__DOT___140231_ = (((IData)(vlSelfRef.scalerv_core__DOT___011147_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___086985_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140229_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140230_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140226_)));
    vlSelfRef.scalerv_core__DOT___140227_ = (((IData)(vlSelfRef.scalerv_core__DOT___086985_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140214_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140226_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011148_)));
    vlSelfRef.scalerv_core__DOT___140256_ = (((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140204_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140166_)));
    vlSelfRef.scalerv_core__DOT___140205_ = (((IData)(vlSelfRef.scalerv_core__DOT___140166_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140195_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011148_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140204_)));
    vlSelfRef.scalerv_core__DOT___140233_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011147_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140212_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140232_));
    vlSelfRef.scalerv_core__DOT___140359_ = ((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011149_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140210_)));
    vlSelfRef.scalerv_core__DOT___140257_ = (((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140210_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140212_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140254_)));
    vlSelfRef.scalerv_core__DOT___140213_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011148_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140210_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140212_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140195_)));
    vlSelfRef.scalerv_core__DOT___140216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140215_))));
    vlSelfRef.scalerv_core__DOT___140248_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___140215_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011149_));
    vlSelfRef.scalerv_core__DOT___140241_ = ((IData)(vlSelfRef.scalerv_core__DOT___140239_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___140204_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___140210_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___339283___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___140182_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011147_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140174_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140181_));
    vlSelfRef.scalerv_core__DOT___140363_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140281_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001299_)));
    vlSelfRef.scalerv_core__DOT___140194_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011147_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140190_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140193_));
    vlSelfRef.scalerv_core__DOT___138666_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011181_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138659_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138665_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___235879_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001184_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138664_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___138747_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138747_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___138664_))));
    vlSelfRef.scalerv_core__DOT___138748_ = ((IData)(vlSelfRef.scalerv_core__DOT___337311___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138747_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___235879_)));
    vlSelfRef.scalerv_core__DOT___138674_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011181_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138670_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138673_));
    vlSelfRef.scalerv_core__DOT___139780_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011156_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139777_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139779_));
    vlSelfRef.scalerv_core__DOT___139847_ = ((IData)(vlSelfRef.scalerv_core__DOT___092254_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___092261_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___092265_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___139845_))));
    vlSelfRef.scalerv_core__DOT___139763_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011156_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139750_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139762_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___140798_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___052484_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140798_)))));
    vlSelfRef.scalerv_core__DOT___140797_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___052485_));
    vlSelfRef.scalerv_core__DOT___140654_ = (((IData)(vlSelfRef.scalerv_core__DOT___101316_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140599_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___140601_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___140642_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___052485_));
    vlSelfRef.scalerv_core__DOT___140706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140619_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140705_))));
    vlSelfRef.scalerv_core__DOT___339713___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___140625_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140639_));
    vlSelfRef.scalerv_core__DOT___140675_ = (((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140602_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140673_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140674_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140639_)));
    vlSelfRef.scalerv_core__DOT___140662_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140639_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140659_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140602_)));
    vlSelfRef.scalerv_core__DOT___140627_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___140619_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___140614_)))));
    vlSelfRef.scalerv_core__DOT___140615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140614_))));
    vlSelfRef.scalerv_core__DOT___140604_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140597_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140603_));
    vlSelfRef.scalerv_core__DOT___140636_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140631_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140635_));
    vlSelfRef.scalerv_core__DOT___140793_ = ((IData)(vlSelfRef.scalerv_core__DOT___140656_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140650_));
    vlSelfRef.scalerv_core__DOT___140690_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140650_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140686_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140631_)));
    vlSelfRef.scalerv_core__DOT___140651_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___140606_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140650_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___140606_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___011138_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___140631_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___140650_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140631_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___011138_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___101316_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001334_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140643_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___140716_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140716_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___140643_))));
    vlSelfRef.scalerv_core__DOT___140689_ = (((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140643_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140673_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140686_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140641_)));
    vlSelfRef.scalerv_core__DOT___140717_ = (((IData)(vlSelfRef.scalerv_core__DOT___140643_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140716_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101316_));
    vlSelfRef.scalerv_core__DOT___140660_ = (((IData)(vlSelfRef.scalerv_core__DOT___140606_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140641_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140643_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140659_)));
    vlSelfRef.scalerv_core__DOT___140644_ = ((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140643_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___141668_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045569_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141668_)))));
    vlSelfRef.scalerv_core__DOT___141667_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045571_));
    vlSelfRef.scalerv_core__DOT___141472_ = (((IData)(vlSelfRef.scalerv_core__DOT___119450_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141465_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___141468_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___141470_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045571_));
    vlSelfRef.scalerv_core__DOT___340720___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___141457_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___141520_));
    vlSelfRef.scalerv_core__DOT___141545_ = (((IData)(vlSelfRef.scalerv_core__DOT___011117_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141480_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141537_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141544_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141520_)));
    vlSelfRef.scalerv_core__DOT___141521_ = (((IData)(vlSelfRef.scalerv_core__DOT___141480_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141503_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141520_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011118_)));
    vlSelfRef.scalerv_core__DOT___141546_ = (((IData)(vlSelfRef.scalerv_core__DOT___011117_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___122488_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141537_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141544_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141507_)));
    vlSelfRef.scalerv_core__DOT___141508_ = (((IData)(vlSelfRef.scalerv_core__DOT___122488_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141503_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141507_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011118_)));
    vlSelfRef.scalerv_core__DOT___141541_ = (((IData)(vlSelfRef.scalerv_core__DOT___011118_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141488_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141463_)));
    vlSelfRef.scalerv_core__DOT___141531_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011118_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141488_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141501_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141463_)));
    vlSelfRef.scalerv_core__DOT___141482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011117_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141479_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141481_));
    vlSelfRef.scalerv_core__DOT___141514_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011117_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141512_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141513_));
    vlSelfRef.scalerv_core__DOT___141662_ = ((IData)(vlSelfRef.scalerv_core__DOT___141494_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141492_));
    vlSelfRef.scalerv_core__DOT___141542_ = (((IData)(vlSelfRef.scalerv_core__DOT___011118_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141492_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141512_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141539_)));
    vlSelfRef.scalerv_core__DOT___141529_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___141501_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011118_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___141512_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___011118_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___141492_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___141501_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141492_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___141512_)))))));
    vlSelfRef.scalerv_core__DOT___141493_ = ((IData)(vlSelfRef.scalerv_core__DOT___141488_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141492_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1243__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___119450_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001378_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141504_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___141576_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141576_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___141504_))));
    vlSelfRef.scalerv_core__DOT___141543_ = (((IData)(vlSelfRef.scalerv_core__DOT___011117_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141504_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141537_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141500_)));
    vlSelfRef.scalerv_core__DOT___141577_ = (((IData)(vlSelfRef.scalerv_core__DOT___141504_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141576_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___119450_));
    vlSelfRef.scalerv_core__DOT___141505_ = (((IData)(vlSelfRef.scalerv_core__DOT___141500_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141501_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141503_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141504_)));
    vlSelfRef.scalerv_core__DOT___141509_ = ((IData)(vlSelfRef.scalerv_core__DOT___011117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141504_));
    vlSelfRef.scalerv_core__DOT___446227___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046327_));
    vlSelfRef.scalerv_core__DOT___139712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___039589_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001239_)));
    vlSelfRef.scalerv_core__DOT___139579_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011160_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___139547_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___139543_)))));
    vlSelfRef.scalerv_core__DOT___139544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139543_))));
    vlSelfRef.scalerv_core__DOT___139710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___107552_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139555_))));
    vlSelfRef.scalerv_core__DOT___139604_ = (((IData)(vlSelfRef.scalerv_core__DOT___139555_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139586_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139558_)));
    vlSelfRef.scalerv_core__DOT___139560_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011162_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139555_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011162_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139558_)));
    vlSelfRef.scalerv_core__DOT___139701_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001239_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___039589_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___139568_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___139570_))));
    vlSelfRef.scalerv_core__DOT___139625_ = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b9__05d__02emag_w__05b0__05d) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___113771_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139570_)));
    vlSelfRef.scalerv_core__DOT___139105_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011171_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139102_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139104_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___088324_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001188_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139122_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___139189_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001188_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139189_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___139122_))));
    vlSelfRef.scalerv_core__DOT___139147_ = (((IData)(vlSelfRef.scalerv_core__DOT___011171_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139122_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139145_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139146_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139121_)));
    vlSelfRef.scalerv_core__DOT___139190_ = (((IData)(vlSelfRef.scalerv_core__DOT___139122_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139189_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___088324_));
    vlSelfRef.scalerv_core__DOT___139138_ = (((IData)(vlSelfRef.scalerv_core__DOT___139122_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139118_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139121_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139131_)));
    vlSelfRef.scalerv_core__DOT___139123_ = ((IData)(vlSelfRef.scalerv_core__DOT___011171_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139122_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001370_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___141455_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059001_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141455_)))));
    vlSelfRef.scalerv_core__DOT___141454_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001370_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___059002_));
    vlSelfRef.scalerv_core__DOT___141311_ = (((IData)(vlSelfRef.scalerv_core__DOT___083092_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141303_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___059002_));
    vlSelfRef.scalerv_core__DOT___141331_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141281_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141329_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141328_)));
    vlSelfRef.scalerv_core__DOT___141260_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_485) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___011121_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___141258_)))));
    vlSelfRef.scalerv_core__DOT___141304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141258_))));
    vlSelfRef.scalerv_core__DOT___141266_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011121_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___141240_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___141264_)))));
    vlSelfRef.scalerv_core__DOT___141288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141264_))));
    vlSelfRef.scalerv_core__DOT___141394_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141272_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141233_))));
    vlSelfRef.scalerv_core__DOT___141334_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___114614_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141329_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141328_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141272_)));
    vlSelfRef.scalerv_core__DOT___141321_ = (((IData)(vlSelfRef.scalerv_core__DOT___114614_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141297_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141272_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011123_)));
    vlSelfRef.scalerv_core__DOT___141448_ = ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011124_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141294_)));
    vlSelfRef.scalerv_core__DOT___141330_ = (((IData)(vlSelfRef.scalerv_core__DOT___141247_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141328_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141329_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141294_)));
    vlSelfRef.scalerv_core__DOT___141296_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011123_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141294_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141247_)));
    vlSelfRef.scalerv_core__DOT___141300_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011124_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141299_));
    vlSelfRef.scalerv_core__DOT___141317_ = ((IData)(vlSelfRef.scalerv_core__DOT___011124_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141299_));
    vlSelfRef.scalerv_core__DOT___141283_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011122_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141253_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141282_));
    vlSelfRef.scalerv_core__DOT___141452_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141364_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001370_)));
    vlSelfRef.scalerv_core__DOT___139351_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011166_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139329_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139350_));
    vlSelfRef.scalerv_core__DOT___139487_ = ((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139317_)));
    vlSelfRef.scalerv_core__DOT___139380_ = (((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139317_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139329_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139378_)));
    vlSelfRef.scalerv_core__DOT___139331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139317_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139329_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139330_)));
    vlSelfRef.scalerv_core__DOT___139348_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011166_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139334_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139347_));
    vlSelfRef.scalerv_core__DOT___139491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139413_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001238_)));
    vlSelfRef.scalerv_core__DOT___139305_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011166_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139298_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139304_));
    vlSelfRef.scalerv_core__DOT___153363_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___032303_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___153357_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032303_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___153357_)))));
    vlSelfRef.scalerv_core__DOT___153359_ = ((IData)(vlSelfRef.scalerv_core__DOT___355761___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___355760___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___153357_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032302_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043923_)));
    vlSelfRef.scalerv_core__DOT___153423_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114164_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___153366_))));
    vlSelfRef.scalerv_core__DOT___153699_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_563));
    vlSelfRef.scalerv_core__DOT___153601_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___114164_)) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_563));
    vlSelfRef.scalerv_core__DOT___355936___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___153527_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114103_));
    vlSelfRef.scalerv_core__DOT___355980___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___153571_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114103_));
    vlSelfRef.scalerv_core__DOT___355998___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___153407_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114103_));
    vlSelfRef.scalerv_core__DOT___356018___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___153452_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114103_));
    vlSelfRef.scalerv_core__DOT___153623_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153513_));
    vlSelfRef.scalerv_core__DOT___153648_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153563_));
    vlSelfRef.scalerv_core__DOT___153401_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153400_));
    vlSelfRef.scalerv_core__DOT___153457_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153456_));
    vlSelfRef.scalerv_core__DOT___153518_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153517_));
    vlSelfRef.scalerv_core__DOT___153566_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153565_));
    vlSelfRef.scalerv_core__DOT___153588_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153377_));
    vlSelfRef.scalerv_core__DOT___153608_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153438_));
    vlSelfRef.scalerv_core__DOT___153618_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153500_));
    vlSelfRef.scalerv_core__DOT___153643_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153554_));
    vlSelfRef.scalerv_core__DOT___153378_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___114148_));
    vlSelfRef.scalerv_core__DOT___153505_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153504_));
    vlSelfRef.scalerv_core__DOT___153616_ = ((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153504_));
    vlSelfRef.scalerv_core__DOT___153443_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153442_));
    vlSelfRef.scalerv_core__DOT___153557_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153556_));
    vlSelfRef.scalerv_core__DOT___153641_ = ((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153556_));
    vlSelfRef.scalerv_core__DOT___114158_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___114157_));
    vlSelfRef.scalerv_core__DOT___153604_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153428_));
    vlSelfRef.scalerv_core__DOT___153370_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___114129_));
    vlSelfRef.scalerv_core__DOT___153551_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153550_));
    vlSelfRef.scalerv_core__DOT___153495_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153494_));
    vlSelfRef.scalerv_core__DOT___153433_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153432_));
    vlSelfRef.scalerv_core__DOT___114138_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___114137_));
    vlSelfRef.scalerv_core__DOT___153597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153477_))));
    vlSelfRef.scalerv_core__DOT___153478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153477_))));
    vlSelfRef.scalerv_core__DOT___153634_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153535_));
    vlSelfRef.scalerv_core__DOT___153602_ = ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153473_));
    vlSelfRef.scalerv_core__DOT___153579_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___034630_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___153578_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153533_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___153578_)))));
    vlSelfRef.scalerv_core__DOT___114099_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___114097_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034630_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___114097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___114094_)));
    vlSelfRef.scalerv_core__DOT___153540_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153539_))));
    vlSelfRef.scalerv_core__DOT___153636_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153539_))));
    vlSelfRef.scalerv_core__DOT___153659_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153577_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153583_)));
    vlSelfRef.scalerv_core__DOT___153420_ = (((IData)(vlSelfRef.scalerv_core__DOT___114082_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___114112_)));
    vlSelfRef.scalerv_core__DOT___154604_ = ((IData)(vlSelfRef.scalerv_core__DOT___001077_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___001078_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154603_)));
    vlSelfRef.scalerv_core__DOT___154867_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001077_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___154603_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001077_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154603_)))));
    vlSelfRef.scalerv_core__DOT___154964_ = ((IData)(vlSelfRef.scalerv_core__DOT___040523_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___110548_));
    vlSelfRef.scalerv_core__DOT___154963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___110545_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___154614_))));
    vlSelfRef.scalerv_core__DOT___154872_ = ((IData)(vlSelfRef.scalerv_core__DOT___110545_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___110548_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154614_)));
    vlSelfRef.scalerv_core__DOT___154615_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___040522_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___154611_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154614_)));
    vlSelfRef.scalerv_core__DOT___154870_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___154596_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___042085_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042085_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___154596_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015031_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154598_ = ((IData)(vlSelfRef.scalerv_core__DOT___357235___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154596_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___357235___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___154647_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___015028_) 
                                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011265_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___154631_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011264_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___357272___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154646_));
    vlSelfRef.scalerv_core__DOT___357423___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154785_));
    vlSelfRef.scalerv_core__DOT___357439___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154801_));
    vlSelfRef.scalerv_core__DOT___357467___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154801_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040128_));
    vlSelfRef.scalerv_core__DOT___154674_ = (((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_573)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154672_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154673_)));
    vlSelfRef.scalerv_core__DOT___154840_ = (((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___154699_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___154785_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_575)));
    vlSelfRef.scalerv_core__DOT___154700_ = (((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_575)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154699_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154673_)));
    vlSelfRef.scalerv_core__DOT___154815_ = (((IData)(vlSelfRef.scalerv_core__DOT___109368_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154673_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154814_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040128_)));
    vlSelfRef.scalerv_core__DOT___154780_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___134682_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___154754_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_586)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_588))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154779_));
    vlSelfRef.scalerv_core__DOT___154762_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___154753_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___154754_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_572)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_583))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154761_));
    vlSelfRef.scalerv_core__DOT___154837_ = ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_583)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_573))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___109356_));
    vlSelfRef.scalerv_core__DOT___154821_ = (((IData)(vlSelfRef.scalerv_core__DOT___134678_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154626_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011251_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154797_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___154790_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___154791_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___154628_))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_577)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_589))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154796_));
    vlSelfRef.scalerv_core__DOT___154825_ = (((IData)(vlSelfRef.scalerv_core__DOT___134678_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___154790_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___154791_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011250_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154752_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___109376_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___154628_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_580)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_582))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154751_));
    vlSelfRef.scalerv_core__DOT___109381_ = (((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___109376_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011249_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154864_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___154822_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___154823_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___154628_))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_591)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_586))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154863_));
    vlSelfRef.scalerv_core__DOT___154824_ = (((IData)(vlSelfRef.scalerv_core__DOT___134678_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___154822_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___154823_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011252_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154902_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011245_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___011246_))) 
                                              & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011245_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___109374_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___001338_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134684_));
    vlSelfRef.scalerv_core__DOT___154811_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011260_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_588)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_590))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109356_)));
    vlSelfRef.scalerv_core__DOT___154829_ = (((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_590)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154828_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154673_)));
    vlSelfRef.scalerv_core__DOT___139744_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011156_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139737_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139743_));
    vlSelfRef.scalerv_core__DOT___338783___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___139766_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___092254_));
    vlSelfRef.scalerv_core__DOT___139814_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139766_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139801_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139737_)));
    vlSelfRef.scalerv_core__DOT___139791_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139766_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139786_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139737_)));
    vlSelfRef.scalerv_core__DOT___139928_ = ((IData)(vlSelfRef.scalerv_core__DOT___139766_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139769_));
    vlSelfRef.scalerv_core__DOT___139733_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011156_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___139722_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139732_));
    vlSelfRef.scalerv_core__DOT___139813_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139765_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139722_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139801_)));
    vlSelfRef.scalerv_core__DOT___139790_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139765_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139722_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139786_)));
    vlSelfRef.scalerv_core__DOT___139881_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139793_));
    vlSelfRef.scalerv_core__DOT___139794_ = ((IData)(vlSelfRef.scalerv_core__DOT___011158_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139793_));
    vlSelfRef.scalerv_core__DOT___139834_ = ((IData)(vlSelfRef.scalerv_core__DOT___139745_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139752_));
    vlSelfRef.scalerv_core__DOT___139804_ = (((IData)(vlSelfRef.scalerv_core__DOT___011156_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139758_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139800_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139803_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139752_)));
    vlSelfRef.scalerv_core__DOT___139760_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139752_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011156_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___139758_))));
    vlSelfRef.scalerv_core__DOT___138494_ = (((IData)(vlSelfRef.scalerv_core__DOT___011187_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138448_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___119183_)));
    vlSelfRef.scalerv_core__DOT___138486_ = (((IData)(vlSelfRef.scalerv_core__DOT___138448_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138484_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138483_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___119183_)));
    vlSelfRef.scalerv_core__DOT___138497_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138446_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138484_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138483_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138457_)));
    vlSelfRef.scalerv_core__DOT___138479_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138457_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138446_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011187_))));
    vlSelfRef.scalerv_core__DOT___138539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138394_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138438_))));
    vlSelfRef.scalerv_core__DOT___138470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138438_))));
    vlSelfRef.scalerv_core__DOT___138439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138438_))));
    vlSelfRef.scalerv_core__DOT___337134___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138507_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138408_));
    vlSelfRef.scalerv_core__DOT___138485_ = (((IData)(vlSelfRef.scalerv_core__DOT___011186_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138415_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138483_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138484_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138408_)));
    vlSelfRef.scalerv_core__DOT___138417_ = (((IData)(vlSelfRef.scalerv_core__DOT___011187_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138408_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011186_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___138415_))));
    vlSelfRef.scalerv_core__DOT___138542_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138431_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138448_)));
    vlSelfRef.scalerv_core__DOT___138551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138507_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138431_))));
    vlSelfRef.scalerv_core__DOT___138506_ = ((IData)(vlSelfRef.scalerv_core__DOT___138408_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138431_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138448_)));
    vlSelfRef.scalerv_core__DOT___138487_ = (((IData)(vlSelfRef.scalerv_core__DOT___138431_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138484_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138483_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109328_)));
    vlSelfRef.scalerv_core__DOT___138433_ = (((IData)(vlSelfRef.scalerv_core__DOT___011187_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138431_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109328_)));
    vlSelfRef.scalerv_core__DOT___139364_ = (((IData)(vlSelfRef.scalerv_core__DOT___011166_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101292_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139361_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139362_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139345_)));
    vlSelfRef.scalerv_core__DOT___139346_ = (((IData)(vlSelfRef.scalerv_core__DOT___101292_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139332_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139345_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011167_)));
    vlSelfRef.scalerv_core__DOT___139379_ = (((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139321_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139343_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139378_)));
    vlSelfRef.scalerv_core__DOT___139357_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139321_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139330_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139343_)));
    vlSelfRef.scalerv_core__DOT___139322_ = (((IData)(vlSelfRef.scalerv_core__DOT___139317_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139321_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___338256___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___139088_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011171_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139082_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139087_));
    vlSelfRef.scalerv_core__DOT___139275_ = ((IData)(vlSelfRef.scalerv_core__DOT___139111_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139109_));
    vlSelfRef.scalerv_core__DOT___139159_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139109_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139146_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139082_)));
    vlSelfRef.scalerv_core__DOT___139137_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139109_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139131_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139082_)));
    vlSelfRef.scalerv_core__DOT___139209_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139091_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139116_))));
    vlSelfRef.scalerv_core__DOT___337876___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___139091_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139116_));
    vlSelfRef.scalerv_core__DOT___139149_ = (((IData)(vlSelfRef.scalerv_core__DOT___011171_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139103_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139145_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139148_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139116_)));
    vlSelfRef.scalerv_core__DOT___139119_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139116_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139118_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139103_)));
    vlSelfRef.scalerv_core__DOT___139158_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139107_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139146_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139076_)));
    vlSelfRef.scalerv_core__DOT___139135_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139107_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139131_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139076_)));
    vlSelfRef.scalerv_core__DOT___139110_ = ((IData)(vlSelfRef.scalerv_core__DOT___139107_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139109_));
    vlSelfRef.scalerv_core__DOT___138932_ = (((IData)(vlSelfRef.scalerv_core__DOT___011176_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___116840_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138927_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138910_)));
    vlSelfRef.scalerv_core__DOT___138911_ = (((IData)(vlSelfRef.scalerv_core__DOT___116840_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138898_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138910_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011177_)));
    vlSelfRef.scalerv_core__DOT___138946_ = (((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138884_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138908_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138944_)));
    vlSelfRef.scalerv_core__DOT___138923_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138884_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138908_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138893_)));
    vlSelfRef.scalerv_core__DOT___138885_ = (((IData)(vlSelfRef.scalerv_core__DOT___138880_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138884_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___337750___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___138992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138964_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138896_)));
    vlSelfRef.scalerv_core__DOT___138929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011176_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138896_))));
    vlSelfRef.scalerv_core__DOT___138899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___138896_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138893_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138898_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138873_)));
    vlSelfRef.scalerv_core__DOT___138912_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011176_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138896_))));
    vlSelfRef.scalerv_core__DOT___337660___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138903_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138958_));
    vlSelfRef.scalerv_core__DOT___138931_ = (((IData)(vlSelfRef.scalerv_core__DOT___011176_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138865_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138927_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138903_)));
    vlSelfRef.scalerv_core__DOT___138904_ = (((IData)(vlSelfRef.scalerv_core__DOT___138865_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138898_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011177_)));
    vlSelfRef.scalerv_core__DOT___138945_ = (((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___138867_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138901_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138944_)));
    vlSelfRef.scalerv_core__DOT___138935_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138867_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138901_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___138893_))));
    vlSelfRef.scalerv_core__DOT___138869_ = ((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138867_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011178_)));
    vlSelfRef.scalerv_core__DOT___138739_ = ((IData)(vlSelfRef.scalerv_core__DOT___138639_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138744_));
    vlSelfRef.scalerv_core__DOT___138788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138698_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.scalerv_core__DOT___138775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138653_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138648_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___011181_))));
    vlSelfRef.scalerv_core__DOT___138654_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011181_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138648_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138653_));
    vlSelfRef.scalerv_core__DOT___138840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138686_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138684_))));
    vlSelfRef.scalerv_core__DOT___138715_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138684_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138712_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138648_)));
    vlSelfRef.scalerv_core__DOT___138695_ = (((IData)(vlSelfRef.scalerv_core__DOT___138648_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138676_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011182_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138684_)));
    vlSelfRef.scalerv_core__DOT___337400___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138728_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138704_));
    vlSelfRef.scalerv_core__DOT___138717_ = (((IData)(vlSelfRef.scalerv_core__DOT___011181_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138626_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138672_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138704_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138643_)));
    vlSelfRef.scalerv_core__DOT___138705_ = (((IData)(vlSelfRef.scalerv_core__DOT___138672_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138697_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138704_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011182_)));
    vlSelfRef.scalerv_core__DOT___138714_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138682_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138712_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138639_)));
    vlSelfRef.scalerv_core__DOT___138693_ = (((IData)(vlSelfRef.scalerv_core__DOT___138639_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138676_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011182_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138682_)));
    vlSelfRef.scalerv_core__DOT___138685_ = ((IData)(vlSelfRef.scalerv_core__DOT___138682_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138684_));
    vlSelfRef.scalerv_core__DOT___138242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138227_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138241_));
    vlSelfRef.scalerv_core__DOT___138271_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138224_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138227_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138268_)));
    vlSelfRef.scalerv_core__DOT___138228_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138224_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138227_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138199_)));
    vlSelfRef.scalerv_core__DOT___336871___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138165_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138206_));
    vlSelfRef.scalerv_core__DOT___138257_ = (((IData)(vlSelfRef.scalerv_core__DOT___011191_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138196_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138255_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138256_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138206_)));
    vlSelfRef.scalerv_core__DOT___138208_ = (((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138206_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011191_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___138196_))));
    vlSelfRef.scalerv_core__DOT___138221_ = (((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138215_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___336768___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___138270_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138215_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138218_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138268_)));
    vlSelfRef.scalerv_core__DOT___138236_ = ((IData)(vlSelfRef.scalerv_core__DOT___138215_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138224_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___138229_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138235_))));
    vlSelfRef.scalerv_core__DOT___138253_ = (((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138215_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___336800___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___138259_ = (((IData)(vlSelfRef.scalerv_core__DOT___095060_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138255_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138246_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138256_)));
    vlSelfRef.scalerv_core__DOT___138247_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138246_))));
    vlSelfRef.scalerv_core__DOT___139602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139529_))));
    vlSelfRef.scalerv_core__DOT___139563_ = (((IData)(vlSelfRef.scalerv_core__DOT___139525_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139534_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139529_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011162_))));
    vlSelfRef.scalerv_core__DOT___139530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139529_))));
    vlSelfRef.scalerv_core__DOT___139537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139536_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___139514_)))));
    vlSelfRef.scalerv_core__DOT___139515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011161_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139514_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001187_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___139064_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034064_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139064_)))));
    vlSelfRef.scalerv_core__DOT___139063_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001187_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034066_));
    vlSelfRef.scalerv_core__DOT___138870_ = (((IData)(vlSelfRef.scalerv_core__DOT___100033_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138865_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034066_));
    vlSelfRef.scalerv_core__DOT___139656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139521_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139575_))));
    vlSelfRef.scalerv_core__DOT___139590_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___107550_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139586_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139575_)));
    vlSelfRef.scalerv_core__DOT___139576_ = (((IData)(vlSelfRef.scalerv_core__DOT___107550_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139534_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139575_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011162_)));
    vlSelfRef.scalerv_core__DOT___139393_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139335_));
    vlSelfRef.scalerv_core__DOT___139336_ = ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139335_));
    vlSelfRef.scalerv_core__DOT___139363_ = (((IData)(vlSelfRef.scalerv_core__DOT___011166_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139303_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139361_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139362_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139338_)));
    vlSelfRef.scalerv_core__DOT___139339_ = (((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139338_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139303_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139332_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___139494_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034278_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139494_)))));
    vlSelfRef.scalerv_core__DOT___139493_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034280_));
    vlSelfRef.scalerv_core__DOT___139307_ = (((IData)(vlSelfRef.scalerv_core__DOT___101295_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139303_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034280_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001188_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___139281_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054290_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139281_)))));
    vlSelfRef.scalerv_core__DOT___139280_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001188_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___054292_));
    vlSelfRef.scalerv_core__DOT___139098_ = (((IData)(vlSelfRef.scalerv_core__DOT___088324_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139094_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___139095_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___139096_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___054292_));
    vlSelfRef.scalerv_core__DOT___139150_ = (((IData)(vlSelfRef.scalerv_core__DOT___011171_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___122485_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139145_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139148_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139078_)));
    vlSelfRef.scalerv_core__DOT___139128_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139078_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139118_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___122485_)));
    vlSelfRef.scalerv_core__DOT___138644_ = (((IData)(vlSelfRef.scalerv_core__DOT___011181_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___235876_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138626_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138641_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138643_)));
    vlSelfRef.scalerv_core__DOT___138701_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138641_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138697_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___235876_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___138845_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034141_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138845_)))));
    vlSelfRef.scalerv_core__DOT___138844_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034143_));
    vlSelfRef.scalerv_core__DOT___138689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034143_)) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.scalerv_core__DOT___337311___DOT__int_fwire_1) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___138672_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___235879_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___136630_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054555_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136630_)))));
    vlSelfRef.scalerv_core__DOT___136629_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___054556_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b323__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___121164_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001385_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136464_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___136625_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136625_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___136464_))));
    vlSelfRef.scalerv_core__DOT___136482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011073_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136457_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136481_));
    vlSelfRef.scalerv_core__DOT___136454_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011073_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136433_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136453_));
    vlSelfRef.scalerv_core__DOT___136525_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136474_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136519_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136433_)));
    vlSelfRef.scalerv_core__DOT___136500_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136474_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136494_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136433_)));
    vlSelfRef.scalerv_core__DOT___136475_ = ((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136474_)));
    vlSelfRef.scalerv_core__DOT___136524_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___136438_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136523_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136519_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136523_)))));
    vlSelfRef.scalerv_core__DOT___136466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011073_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136438_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136465_));
    vlSelfRef.scalerv_core__DOT___137730_ = ((IData)(vlSelfRef.scalerv_core__DOT___001177_) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011048_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___137525_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___336194___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___137734_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001177_)) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b18__05d__02emag_w__05b0__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034031_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034031_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b18__05d__02emag_w__05b0__05d))));
    vlSelfRef.scalerv_core__DOT___034032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034031_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b18__05d__02emag_w__05b0__05d)));
    vlSelfRef.scalerv_core__DOT___137529_ = (((IData)(vlSelfRef.scalerv_core__DOT___011048_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137525_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137528_));
    vlSelfRef.scalerv_core__DOT___137558_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011048_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137556_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137557_));
    vlSelfRef.scalerv_core__DOT___137537_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011048_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137535_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137536_));
    vlSelfRef.scalerv_core__DOT___137374_ = (((IData)(vlSelfRef.scalerv_core__DOT___011053_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137317_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137325_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137291_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137420_ = ((IData)(vlSelfRef.scalerv_core__DOT___137310_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137272_));
    vlSelfRef.scalerv_core__DOT___137375_ = (((IData)(vlSelfRef.scalerv_core__DOT___011053_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137317_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137332_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137310_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137334_ = (((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137310_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137332_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137333_)));
    vlSelfRef.scalerv_core__DOT___137299_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011052_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___137278_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___137297_)))));
    vlSelfRef.scalerv_core__DOT___137345_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137297_))));
    vlSelfRef.scalerv_core__DOT___137483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137400_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___137342_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137309_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137341_));
    vlSelfRef.scalerv_core__DOT___137980_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011038_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137977_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137979_));
    vlSelfRef.scalerv_core__DOT___137655_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___137562_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___137515_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___137507_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___137562_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137507_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___137515_)))))));
    vlSelfRef.scalerv_core__DOT___137516_ = (((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137507_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137511_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137515_)));
    vlSelfRef.scalerv_core__DOT___137564_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137507_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137562_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137515_)));
    vlSelfRef.scalerv_core__DOT___137546_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011048_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___137494_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137545_));
    vlSelfRef.scalerv_core__DOT___137587_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___137572_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___137494_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___137521_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___137494_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___137511_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___137572_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137511_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___137521_)))))));
    vlSelfRef.scalerv_core__DOT___137568_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___137521_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137562_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___137494_)))));
    vlSelfRef.scalerv_core__DOT___137659_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137566_));
    vlSelfRef.scalerv_core__DOT___336166___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___137566_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011050_));
    vlSelfRef.scalerv_core__DOT___137600_ = ((IData)(vlSelfRef.scalerv_core__DOT___137595_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137541_));
    vlSelfRef.scalerv_core__DOT___137575_ = (((IData)(vlSelfRef.scalerv_core__DOT___011048_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137572_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137525_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137541_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137574_)));
    vlSelfRef.scalerv_core__DOT___137543_ = (((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137541_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011048_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___137525_))));
    vlSelfRef.scalerv_core__DOT___137687_ = ((IData)(vlSelfRef.scalerv_core__DOT___336012___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137551_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137574_)));
    vlSelfRef.scalerv_core__DOT___137554_ = (((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137551_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___104292_)));
    vlSelfRef.scalerv_core__DOT___137424_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137305_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137272_))));
    vlSelfRef.scalerv_core__DOT___137321_ = (((IData)(vlSelfRef.scalerv_core__DOT___011053_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___107089_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137317_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137319_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137305_)));
    vlSelfRef.scalerv_core__DOT___137336_ = (((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137305_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137333_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107089_)));
    vlSelfRef.scalerv_core__DOT___137479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137340_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137348_))));
    vlSelfRef.scalerv_core__DOT___137373_ = (((IData)(vlSelfRef.scalerv_core__DOT___137317_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137348_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137285_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137361_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137348_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137285_)));
    vlSelfRef.scalerv_core__DOT___137385_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137354_));
    vlSelfRef.scalerv_core__DOT___137355_ = ((IData)(vlSelfRef.scalerv_core__DOT___011055_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137354_));
    vlSelfRef.scalerv_core__DOT___137477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137350_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___137400_))));
    vlSelfRef.scalerv_core__DOT___137327_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137290_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137326_));
    vlSelfRef.scalerv_core__DOT___138017_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011038_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138015_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138016_));
    vlSelfRef.scalerv_core__DOT___138156_ = ((IData)(vlSelfRef.scalerv_core__DOT___137992_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137990_));
    vlSelfRef.scalerv_core__DOT___138048_ = (((IData)(vlSelfRef.scalerv_core__DOT___011039_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137990_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138015_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138044_)));
    vlSelfRef.scalerv_core__DOT___138027_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011039_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137990_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137999_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138015_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b603__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___095182_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001179_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138002_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___138076_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001179_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138076_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___138002_))));
    vlSelfRef.scalerv_core__DOT___138047_ = (((IData)(vlSelfRef.scalerv_core__DOT___011038_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138002_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138032_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138044_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137998_)));
    vlSelfRef.scalerv_core__DOT___138077_ = (((IData)(vlSelfRef.scalerv_core__DOT___138002_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138076_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___095182_));
    vlSelfRef.scalerv_core__DOT___138003_ = (((IData)(vlSelfRef.scalerv_core__DOT___137998_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137999_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138001_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138002_)));
    vlSelfRef.scalerv_core__DOT___138011_ = ((IData)(vlSelfRef.scalerv_core__DOT___011038_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138002_));
    vlSelfRef.scalerv_core__DOT___136742_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136652_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136726_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136741_)));
    vlSelfRef.scalerv_core__DOT___136697_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___136652_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136696_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136695_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136696_)))));
    vlSelfRef.scalerv_core__DOT___136713_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___011066_) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___011067_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136665_)))));
    vlSelfRef.scalerv_core__DOT___136666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136665_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___137486_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060273_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137486_)))));
    vlSelfRef.scalerv_core__DOT___137485_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___060274_));
    vlSelfRef.scalerv_core__DOT___137344_ = (((IData)(vlSelfRef.scalerv_core__DOT___106918_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137332_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___060274_));
    vlSelfRef.scalerv_core__DOT___137949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035321_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001178_)));
    vlSelfRef.scalerv_core__DOT___137769_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011043_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137761_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137768_));
    vlSelfRef.scalerv_core__DOT___137947_ = ((IData)(vlSelfRef.scalerv_core__DOT___090809_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137804_));
    vlSelfRef.scalerv_core__DOT___137843_ = (((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137804_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137829_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137761_)));
    vlSelfRef.scalerv_core__DOT___137815_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011044_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137804_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137812_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137761_)));
    vlSelfRef.scalerv_core__DOT___137790_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011043_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137779_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137789_));
    vlSelfRef.scalerv_core__DOT___137938_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001178_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___035321_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___137808_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___137810_))));
    vlSelfRef.scalerv_core__DOT___137863_ = ((IData)(vlSelfRef.scalerv_core__DOT___090811_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b17__05d__02emag_w__05b0__05d) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137810_)));
    vlSelfRef.scalerv_core__DOT___137798_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011043_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137753_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137797_));
    vlSelfRef.scalerv_core__DOT___137833_ = (((IData)(vlSelfRef.scalerv_core__DOT___011043_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___090806_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137831_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137776_)));
    vlSelfRef.scalerv_core__DOT___137823_ = (((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137776_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137816_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___090806_)));
    vlSelfRef.scalerv_core__DOT___137939_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137804_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001178_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137806_)));
    vlSelfRef.scalerv_core__DOT___137842_ = (((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137806_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137829_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137774_)));
    vlSelfRef.scalerv_core__DOT___137813_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011044_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137806_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137812_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137774_)));
    vlSelfRef.scalerv_core__DOT___137851_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137817_));
    vlSelfRef.scalerv_core__DOT___137818_ = ((IData)(vlSelfRef.scalerv_core__DOT___011045_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137817_));
    vlSelfRef.scalerv_core__DOT___137879_ = ((IData)(vlSelfRef.scalerv_core__DOT___137740_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137755_));
    vlSelfRef.scalerv_core__DOT___137832_ = (((IData)(vlSelfRef.scalerv_core__DOT___011043_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137796_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137831_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137755_)));
    vlSelfRef.scalerv_core__DOT___137819_ = (((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137755_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137796_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137816_)));
    vlSelfRef.scalerv_core__DOT___136840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136762_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001172_)));
    vlSelfRef.scalerv_core__DOT___136834_ = ((IData)(vlSelfRef.scalerv_core__DOT___136709_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136762_));
    vlSelfRef.scalerv_core__DOT___136654_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136645_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136653_));
    vlSelfRef.scalerv_core__DOT___136838_ = ((IData)(vlSelfRef.scalerv_core__DOT___136705_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136689_));
    vlSelfRef.scalerv_core__DOT___136740_ = (((IData)(vlSelfRef.scalerv_core__DOT___136689_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136726_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136692_)));
    vlSelfRef.scalerv_core__DOT___136694_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136689_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136692_)));
    vlSelfRef.scalerv_core__DOT___136716_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011067_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___136681_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136677_)))));
    vlSelfRef.scalerv_core__DOT___136678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011068_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136677_))));
    vlSelfRef.scalerv_core__DOT___138046_ = (((IData)(vlSelfRef.scalerv_core__DOT___011039_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137986_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138044_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138025_)));
    vlSelfRef.scalerv_core__DOT___138026_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011039_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137986_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137999_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138025_)));
    vlSelfRef.scalerv_core__DOT___137991_ = ((IData)(vlSelfRef.scalerv_core__DOT___137986_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137990_));
    vlSelfRef.scalerv_core__DOT___138035_ = (((IData)(vlSelfRef.scalerv_core__DOT___011038_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___109287_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138032_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138033_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138009_)));
    vlSelfRef.scalerv_core__DOT___138010_ = (((IData)(vlSelfRef.scalerv_core__DOT___109287_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138001_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138009_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011039_)));
    vlSelfRef.scalerv_core__DOT___138034_ = (((IData)(vlSelfRef.scalerv_core__DOT___011038_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137978_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138032_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138033_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138006_)));
    vlSelfRef.scalerv_core__DOT___138007_ = (((IData)(vlSelfRef.scalerv_core__DOT___137978_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138001_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011039_)));
    vlSelfRef.scalerv_core__DOT___444964___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055321_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001179_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___138162_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058810_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138162_)))));
    vlSelfRef.scalerv_core__DOT___138161_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001179_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___058811_));
    vlSelfRef.scalerv_core__DOT___137970_ = (((IData)(vlSelfRef.scalerv_core__DOT___095182_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137964_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___137966_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___137968_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___058811_));
    vlSelfRef.scalerv_core__DOT___137115_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137114_));
    vlSelfRef.scalerv_core__DOT___137263_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137121_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137119_))));
    vlSelfRef.scalerv_core__DOT___137142_ = (((IData)(vlSelfRef.scalerv_core__DOT___137070_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137139_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137141_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137119_)));
    vlSelfRef.scalerv_core__DOT___137132_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011059_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137119_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011059_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137070_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___121072_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001175_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137100_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___137180_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137180_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___137100_))));
    vlSelfRef.scalerv_core__DOT___137181_ = (((IData)(vlSelfRef.scalerv_core__DOT___137100_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137180_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___121072_));
    vlSelfRef.scalerv_core__DOT___137125_ = (((IData)(vlSelfRef.scalerv_core__DOT___137088_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137100_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___011059_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___137067_))));
    vlSelfRef.scalerv_core__DOT___137101_ = ((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137100_));
    vlSelfRef.scalerv_core__DOT___137095_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011057_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___137057_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___137093_)))));
    vlSelfRef.scalerv_core__DOT___137116_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137093_))));
    vlSelfRef.scalerv_core__DOT___137071_ = ((IData)(vlSelfRef.scalerv_core__DOT___137143_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137070_));
    vlSelfRef.scalerv_core__DOT___137144_ = (((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137100_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137141_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137143_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137139_)));
    vlSelfRef.scalerv_core__DOT___137198_ = ((IData)(vlSelfRef.scalerv_core__DOT___137081_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137052_));
    vlSelfRef.scalerv_core__DOT___137145_ = (((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137086_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137141_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137139_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137081_)));
    vlSelfRef.scalerv_core__DOT___137089_ = (((IData)(vlSelfRef.scalerv_core__DOT___011059_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137081_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137086_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137088_)));
    vlSelfRef.scalerv_core__DOT___137204_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137107_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137052_))));
    vlSelfRef.scalerv_core__DOT___137147_ = (((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___122167_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137141_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137139_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137107_)));
    vlSelfRef.scalerv_core__DOT___137108_ = (((IData)(vlSelfRef.scalerv_core__DOT___122167_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137088_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137107_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011059_)));
    vlSelfRef.scalerv_core__DOT___136931_ = (((IData)(vlSelfRef.scalerv_core__DOT___011063_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136871_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136929_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136930_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136866_)));
    vlSelfRef.scalerv_core__DOT___136874_ = (((IData)(vlSelfRef.scalerv_core__DOT___011064_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136866_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136871_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136873_)));
    vlSelfRef.scalerv_core__DOT___134982_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134966_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134981_));
    vlSelfRef.scalerv_core__DOT___135118_ = ((IData)(vlSelfRef.scalerv_core__DOT___135105_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134964_));
    vlSelfRef.scalerv_core__DOT___135007_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134966_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134996_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134994_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134964_)));
    vlSelfRef.scalerv_core__DOT___134967_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011109_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134964_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134966_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134947_)));
    vlSelfRef.scalerv_core__DOT___134969_ = ((IData)(vlSelfRef.scalerv_core__DOT___332936___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134953_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___091545_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b43__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091545_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001182_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134920_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___135035_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001182_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135035_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___134920_))));
    vlSelfRef.scalerv_core__DOT___135036_ = ((IData)(vlSelfRef.scalerv_core__DOT___332936___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135035_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___091545_)));
    vlSelfRef.scalerv_core__DOT___134955_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134951_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134954_));
    vlSelfRef.scalerv_core__DOT___134986_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134944_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___134939_)))));
    vlSelfRef.scalerv_core__DOT___134940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134939_))));
    vlSelfRef.scalerv_core__DOT___135048_ = ((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134911_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___134928_)));
    vlSelfRef.scalerv_core__DOT___134995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___134928_))));
    vlSelfRef.scalerv_core__DOT___134976_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___134928_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134947_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134975_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134920_)));
    vlSelfRef.scalerv_core__DOT___134929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134928_))));
    vlSelfRef.scalerv_core__DOT___134998_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134953_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134994_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134996_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134979_)));
    vlSelfRef.scalerv_core__DOT___134980_ = (((IData)(vlSelfRef.scalerv_core__DOT___134953_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134975_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134979_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011109_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___137269_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048707_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137269_)))));
    vlSelfRef.scalerv_core__DOT___137268_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048708_));
    vlSelfRef.scalerv_core__DOT___137113_ = (((IData)(vlSelfRef.scalerv_core__DOT___121072_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137083_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___137085_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___137099_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048708_));
    vlSelfRef.scalerv_core__DOT___136998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136846_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136881_))));
    vlSelfRef.scalerv_core__DOT___136932_ = (((IData)(vlSelfRef.scalerv_core__DOT___011063_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___117355_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136929_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136930_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136881_)));
    vlSelfRef.scalerv_core__DOT___136882_ = (((IData)(vlSelfRef.scalerv_core__DOT___117355_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136873_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136881_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011064_)));
    vlSelfRef.scalerv_core__DOT___136941_ = (((IData)(vlSelfRef.scalerv_core__DOT___011064_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136920_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136854_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136939_)));
    vlSelfRef.scalerv_core__DOT___136926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___136854_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136887_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136920_)));
    vlSelfRef.scalerv_core__DOT___136886_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011063_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136863_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136885_));
    vlSelfRef.scalerv_core__DOT___136910_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011063_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136898_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136909_));
    vlSelfRef.scalerv_core__DOT___137045_ = ((IData)(vlSelfRef.scalerv_core__DOT___136922_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136894_));
    vlSelfRef.scalerv_core__DOT___136943_ = (((IData)(vlSelfRef.scalerv_core__DOT___011064_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136894_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136898_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136939_)));
    vlSelfRef.scalerv_core__DOT___136899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136894_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136898_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136887_)));
    vlSelfRef.scalerv_core__DOT___136921_ = ((IData)(vlSelfRef.scalerv_core__DOT___136894_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136920_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091419_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001173_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136903_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___136972_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001173_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136972_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___136903_))));
    vlSelfRef.scalerv_core__DOT___136942_ = (((IData)(vlSelfRef.scalerv_core__DOT___011063_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136903_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136929_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136939_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136901_)));
    vlSelfRef.scalerv_core__DOT___136973_ = (((IData)(vlSelfRef.scalerv_core__DOT___136903_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136972_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___091419_));
    vlSelfRef.scalerv_core__DOT___136904_ = (((IData)(vlSelfRef.scalerv_core__DOT___136887_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136901_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136873_)));
    vlSelfRef.scalerv_core__DOT___136906_ = ((IData)(vlSelfRef.scalerv_core__DOT___011063_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136903_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001173_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___137050_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055023_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137050_)))));
    vlSelfRef.scalerv_core__DOT___137049_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001173_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___055024_));
    vlSelfRef.scalerv_core__DOT___136918_ = (((IData)(vlSelfRef.scalerv_core__DOT___091419_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136868_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___136870_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___136902_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___055024_));
    vlSelfRef.scalerv_core__DOT___136788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136636_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136719_))));
    vlSelfRef.scalerv_core__DOT___136730_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___122317_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136726_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136719_)));
    vlSelfRef.scalerv_core__DOT___136720_ = (((IData)(vlSelfRef.scalerv_core__DOT___122317_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136695_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136719_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011069_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___136843_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060535_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136843_)))));
    vlSelfRef.scalerv_core__DOT___136842_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___060536_));
    vlSelfRef.scalerv_core__DOT___136707_ = (((IData)(vlSelfRef.scalerv_core__DOT___114732_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136661_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___060536_));
    vlSelfRef.scalerv_core__DOT___334821___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___136421_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136448_));
    vlSelfRef.scalerv_core__DOT___136510_ = (((IData)(vlSelfRef.scalerv_core__DOT___011073_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___121279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136507_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136508_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136448_)));
    vlSelfRef.scalerv_core__DOT___136490_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136448_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136486_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___121279_)));
    vlSelfRef.scalerv_core__DOT___136522_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136478_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136429_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136519_)));
    vlSelfRef.scalerv_core__DOT___136502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011072_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136428_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136494_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011074_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136478_)));
    vlSelfRef.scalerv_core__DOT___136479_ = ((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136478_)));
    vlSelfRef.scalerv_core__DOT___136534_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136495_));
    vlSelfRef.scalerv_core__DOT___136496_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136495_));
    vlSelfRef.scalerv_core__DOT___136509_ = (((IData)(vlSelfRef.scalerv_core__DOT___011073_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136471_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136507_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136508_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136460_)));
    vlSelfRef.scalerv_core__DOT___136487_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136460_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136471_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136486_)));
    vlSelfRef.scalerv_core__DOT___135171_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011102_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___135169_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135144_)))));
    vlSelfRef.scalerv_core__DOT___135145_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135144_))));
    vlSelfRef.scalerv_core__DOT___135338_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135155_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135153_))));
    vlSelfRef.scalerv_core__DOT___135224_ = (((IData)(vlSelfRef.scalerv_core__DOT___135153_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135207_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135197_)));
    vlSelfRef.scalerv_core__DOT___135199_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011104_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135153_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011104_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135197_)));
    vlSelfRef.scalerv_core__DOT___135222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135176_))));
    vlSelfRef.scalerv_core__DOT___135202_ = (((IData)(vlSelfRef.scalerv_core__DOT___135158_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135166_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___135176_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011104_))));
    vlSelfRef.scalerv_core__DOT___135177_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135176_))));
    vlSelfRef.scalerv_core__DOT___135164_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_467) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___011102_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135138_)))));
    vlSelfRef.scalerv_core__DOT___135139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011103_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135138_))));
    vlSelfRef.scalerv_core__DOT___136291_ = (((IData)(vlSelfRef.scalerv_core__DOT___011078_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136231_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136289_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136290_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136253_)));
    vlSelfRef.scalerv_core__DOT___136256_ = (((IData)(vlSelfRef.scalerv_core__DOT___011079_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136253_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136255_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136231_)));
    vlSelfRef.scalerv_core__DOT___136292_ = (((IData)(vlSelfRef.scalerv_core__DOT___011078_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___108034_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136289_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136290_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136271_)));
    vlSelfRef.scalerv_core__DOT___136272_ = (((IData)(vlSelfRef.scalerv_core__DOT___108034_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136255_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136271_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011079_)));
    vlSelfRef.scalerv_core__DOT___136304_ = (((IData)(vlSelfRef.scalerv_core__DOT___011079_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136239_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136217_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136302_)));
    vlSelfRef.scalerv_core__DOT___136279_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011079_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136239_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136217_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136275_)));
    vlSelfRef.scalerv_core__DOT___136233_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011078_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136226_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136232_));
    vlSelfRef.scalerv_core__DOT___136267_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011078_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136265_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136266_));
    vlSelfRef.scalerv_core__DOT___136411_ = ((IData)(vlSelfRef.scalerv_core__DOT___136246_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136244_));
    vlSelfRef.scalerv_core__DOT___136306_ = (((IData)(vlSelfRef.scalerv_core__DOT___011079_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136244_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136265_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136302_)));
    vlSelfRef.scalerv_core__DOT___136281_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011079_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136244_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136265_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136275_)));
    vlSelfRef.scalerv_core__DOT___136245_ = ((IData)(vlSelfRef.scalerv_core__DOT___136239_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136244_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107356_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001183_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136261_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___136333_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001183_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136333_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___136261_))));
    vlSelfRef.scalerv_core__DOT___136305_ = (((IData)(vlSelfRef.scalerv_core__DOT___011078_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136261_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136289_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136302_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136260_)));
    vlSelfRef.scalerv_core__DOT___136334_ = (((IData)(vlSelfRef.scalerv_core__DOT___136261_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136333_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107356_));
    vlSelfRef.scalerv_core__DOT___136282_ = (((IData)(vlSelfRef.scalerv_core__DOT___136261_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136255_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136260_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136275_)));
    vlSelfRef.scalerv_core__DOT___136262_ = ((IData)(vlSelfRef.scalerv_core__DOT___011078_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136261_));
    vlSelfRef.scalerv_core__DOT___135373_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135372_))));
    vlSelfRef.scalerv_core__DOT___135425_ = (((IData)(vlSelfRef.scalerv_core__DOT___135384_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135399_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___135372_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011099_))));
    vlSelfRef.scalerv_core__DOT___135400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135372_))));
    vlSelfRef.scalerv_core__DOT___135365_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___011097_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135362_)))));
    vlSelfRef.scalerv_core__DOT___135407_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135362_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001290_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___136209_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054718_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136209_)))));
    vlSelfRef.scalerv_core__DOT___136208_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001290_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___054719_));
    vlSelfRef.scalerv_core__DOT___136088_ = (((IData)(vlSelfRef.scalerv_core__DOT___092857_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136035_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___136034_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___136050_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___054719_));
    vlSelfRef.scalerv_core__DOT___136053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011083_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136049_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136052_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___092857_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001290_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136036_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___136126_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001290_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136126_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___136036_))));
    vlSelfRef.scalerv_core__DOT___136066_ = (((IData)(vlSelfRef.scalerv_core__DOT___011083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136036_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136065_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136054_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136032_)));
    vlSelfRef.scalerv_core__DOT___136127_ = (((IData)(vlSelfRef.scalerv_core__DOT___136036_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136126_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___092857_));
    vlSelfRef.scalerv_core__DOT___136083_ = (((IData)(vlSelfRef.scalerv_core__DOT___136036_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136046_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136082_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136032_)));
    vlSelfRef.scalerv_core__DOT___136037_ = ((IData)(vlSelfRef.scalerv_core__DOT___011083_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136036_));
    vlSelfRef.scalerv_core__DOT___136028_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011083_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136022_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136027_));
    vlSelfRef.scalerv_core__DOT___136064_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136063_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136054_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136022_)));
    vlSelfRef.scalerv_core__DOT___136095_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136063_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136082_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136022_)));
    vlSelfRef.scalerv_core__DOT___136085_ = ((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136063_)));
    vlSelfRef.scalerv_core__DOT___136061_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136059_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136008_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136054_)));
    vlSelfRef.scalerv_core__DOT___136094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136059_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136008_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136082_)));
    vlSelfRef.scalerv_core__DOT___136086_ = ((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136059_)));
    vlSelfRef.scalerv_core__DOT___136117_ = ((IData)(vlSelfRef.scalerv_core__DOT___136041_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136068_));
    vlSelfRef.scalerv_core__DOT___136070_ = (((IData)(vlSelfRef.scalerv_core__DOT___011083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136051_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136065_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136068_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136069_)));
    vlSelfRef.scalerv_core__DOT___136077_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136068_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136046_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136051_)));
    vlSelfRef.scalerv_core__DOT___136071_ = (((IData)(vlSelfRef.scalerv_core__DOT___011083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___092854_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136065_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136017_)));
    vlSelfRef.scalerv_core__DOT___136078_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136017_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136046_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092854_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001183_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___136416_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039827_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136416_)))));
    vlSelfRef.scalerv_core__DOT___136415_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001183_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___039828_));
    vlSelfRef.scalerv_core__DOT___136250_ = (((IData)(vlSelfRef.scalerv_core__DOT___107356_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136228_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___136230_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___136248_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___039828_));
    vlSelfRef.scalerv_core__DOT___135933_ = ((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135912_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135811_)));
    vlSelfRef.scalerv_core__DOT___135894_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135811_))));
    vlSelfRef.scalerv_core__DOT___135812_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135811_))));
    vlSelfRef.scalerv_core__DOT___334062___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___135790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135858_));
    vlSelfRef.scalerv_core__DOT___135880_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135825_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135878_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135879_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135858_)));
    vlSelfRef.scalerv_core__DOT___135859_ = (((IData)(vlSelfRef.scalerv_core__DOT___011089_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135858_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135825_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135848_)));
    vlSelfRef.scalerv_core__DOT___135873_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___135798_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135835_)))));
    vlSelfRef.scalerv_core__DOT___135836_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135835_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___135997_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046380_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135997_)))));
    vlSelfRef.scalerv_core__DOT___135996_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046381_));
    vlSelfRef.scalerv_core__DOT___135866_ = (((IData)(vlSelfRef.scalerv_core__DOT___112600_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135804_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135801_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___135824_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046381_));
    vlSelfRef.scalerv_core__DOT___135621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011093_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135617_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135620_));
    vlSelfRef.scalerv_core__DOT___135827_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135823_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135826_));
    vlSelfRef.scalerv_core__DOT___135869_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011088_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135845_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135868_));
    vlSelfRef.scalerv_core__DOT___135991_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135863_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135843_))));
    vlSelfRef.scalerv_core__DOT___135893_ = (((IData)(vlSelfRef.scalerv_core__DOT___011089_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135843_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135845_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135890_)));
    vlSelfRef.scalerv_core__DOT___135846_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011089_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135843_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135845_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135819_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___112600_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001185_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135805_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___135916_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135916_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___135805_))));
    vlSelfRef.scalerv_core__DOT___135917_ = (((IData)(vlSelfRef.scalerv_core__DOT___135805_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135916_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112600_));
    vlSelfRef.scalerv_core__DOT___135849_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___135819_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135805_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___135819_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___135848_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___135805_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___135848_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___135811_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001386_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___135783_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056350_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135783_)))));
    vlSelfRef.scalerv_core__DOT___135782_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001386_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___056351_));
    vlSelfRef.scalerv_core__DOT___135645_ = (((IData)(vlSelfRef.scalerv_core__DOT___100043_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135595_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___135592_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___135618_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___056351_));
    vlSelfRef.scalerv_core__DOT___135636_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011093_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135632_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135635_));
    vlSelfRef.scalerv_core__DOT___135778_ = ((IData)(vlSelfRef.scalerv_core__DOT___135649_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135647_));
    vlSelfRef.scalerv_core__DOT___135678_ = (((IData)(vlSelfRef.scalerv_core__DOT___011094_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135647_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135673_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135632_)));
    vlSelfRef.scalerv_core__DOT___135656_ = (((IData)(vlSelfRef.scalerv_core__DOT___135611_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135632_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135647_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___100043_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001386_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135596_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___135702_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001386_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135702_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___135596_))));
    vlSelfRef.scalerv_core__DOT___135676_ = ((IData)(vlSelfRef.scalerv_core__DOT___011093_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___135596_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135660_)));
    vlSelfRef.scalerv_core__DOT___135703_ = (((IData)(vlSelfRef.scalerv_core__DOT___135596_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135702_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100043_));
    vlSelfRef.scalerv_core__DOT___135652_ = (((IData)(vlSelfRef.scalerv_core__DOT___135590_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135611_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135629_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135596_)));
    vlSelfRef.scalerv_core__DOT___135597_ = ((IData)(vlSelfRef.scalerv_core__DOT___011093_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135596_));
    vlSelfRef.scalerv_core__DOT___135675_ = (((IData)(vlSelfRef.scalerv_core__DOT___011094_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135610_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135673_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135582_)));
    vlSelfRef.scalerv_core__DOT___135612_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011094_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135610_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135611_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135582_)));
    vlSelfRef.scalerv_core__DOT___135648_ = ((IData)(vlSelfRef.scalerv_core__DOT___135610_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135647_));
    vlSelfRef.scalerv_core__DOT___333770___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___135628_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135575_));
    vlSelfRef.scalerv_core__DOT___135662_ = (((IData)(vlSelfRef.scalerv_core__DOT___011093_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135619_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135660_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135661_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135628_)));
    vlSelfRef.scalerv_core__DOT___135630_ = (((IData)(vlSelfRef.scalerv_core__DOT___011094_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135628_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135629_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135619_)));
    vlSelfRef.scalerv_core__DOT___135663_ = (((IData)(vlSelfRef.scalerv_core__DOT___011093_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100039_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135660_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135661_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135640_)));
    vlSelfRef.scalerv_core__DOT___135641_ = (((IData)(vlSelfRef.scalerv_core__DOT___100039_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135629_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135640_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011094_)));
    vlSelfRef.scalerv_core__DOT___135288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135183_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135230_))));
    vlSelfRef.scalerv_core__DOT___135211_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___095079_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135207_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135183_)));
    vlSelfRef.scalerv_core__DOT___135184_ = (((IData)(vlSelfRef.scalerv_core__DOT___095079_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135166_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135183_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011104_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b83__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___094151_) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___135340_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___135158_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135158_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___135340_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b81__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001291_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___135344_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049002_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135344_)))));
    vlSelfRef.scalerv_core__DOT___135343_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001291_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___049003_));
    vlSelfRef.scalerv_core__DOT___135160_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049003_)) 
                                                   & (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___135129_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___135158_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___094151_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b121__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001377_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___135572_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044629_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135572_)))));
    vlSelfRef.scalerv_core__DOT___135571_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001377_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044630_));
    vlSelfRef.scalerv_core__DOT___135391_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___011097_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___135352_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135389_)))));
    vlSelfRef.scalerv_core__DOT___135409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011098_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135389_))));
    vlSelfRef.scalerv_core__DOT___135503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135427_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135346_))));
    vlSelfRef.scalerv_core__DOT___135442_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___117371_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135403_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135436_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135427_)));
    vlSelfRef.scalerv_core__DOT___135428_ = (((IData)(vlSelfRef.scalerv_core__DOT___117371_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135384_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135427_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011099_)));
    vlSelfRef.scalerv_core__DOT___135567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135419_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135417_))));
    vlSelfRef.scalerv_core__DOT___135438_ = (((IData)(vlSelfRef.scalerv_core__DOT___135370_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135436_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135403_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135417_)));
    vlSelfRef.scalerv_core__DOT___135432_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011099_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135417_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011099_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135370_)));
    vlSelfRef.scalerv_core__DOT___135413_ = (((IData)(vlSelfRef.scalerv_core__DOT___135382_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___117375_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___333456___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b123__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___117375_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001377_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135399_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___135475_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001377_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135475_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___135399_))));
    vlSelfRef.scalerv_core__DOT___135476_ = ((IData)(vlSelfRef.scalerv_core__DOT___333456___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135475_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___117375_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001182_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___135123_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049810_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135123_)))));
    vlSelfRef.scalerv_core__DOT___135122_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001182_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___049811_));
    vlSelfRef.scalerv_core__DOT___134908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050378_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001174_)));
    vlSelfRef.scalerv_core__DOT___134794_ = (((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134733_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134776_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134777_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134751_)));
    vlSelfRef.scalerv_core__DOT___134772_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134751_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134759_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134733_)));
    vlSelfRef.scalerv_core__DOT___134817_ = ((IData)(vlSelfRef.scalerv_core__DOT___094660_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b31__05d__02emag_w__05b0__05d) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___134757_)));
    vlSelfRef.scalerv_core__DOT___134749_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011113_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134726_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134748_));
    vlSelfRef.scalerv_core__DOT___134721_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011113_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134715_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134720_));
    vlSelfRef.scalerv_core__DOT___134898_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001174_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134751_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001174_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134753_)));
    vlSelfRef.scalerv_core__DOT___134906_ = ((IData)(vlSelfRef.scalerv_core__DOT___094658_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134753_));
    vlSelfRef.scalerv_core__DOT___134778_ = (((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134715_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134776_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134777_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134753_)));
    vlSelfRef.scalerv_core__DOT___134770_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134759_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___134715_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___134753_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___134759_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134753_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___134715_)))))));
    vlSelfRef.scalerv_core__DOT___134897_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001174_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___050378_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___134755_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___134757_))));
    vlSelfRef.scalerv_core__DOT___134713_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011113_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134705_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134712_));
    vlSelfRef.scalerv_core__DOT___134809_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___134733_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134808_));
    vlSelfRef.scalerv_core__DOT___134801_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001412_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134760_));
    vlSelfRef.scalerv_core__DOT___134761_ = ((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134760_));
    vlSelfRef.scalerv_core__DOT___332775___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___134695_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134728_));
    vlSelfRef.scalerv_core__DOT___134781_ = (((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134728_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134739_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134779_)));
    vlSelfRef.scalerv_core__DOT___134742_ = (((IData)(vlSelfRef.scalerv_core__DOT___011114_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134728_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134739_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134741_)));
    vlSelfRef.scalerv_core__DOT___134782_ = (((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134735_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134779_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___094657_)));
    vlSelfRef.scalerv_core__DOT___134744_ = (((IData)(vlSelfRef.scalerv_core__DOT___011114_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134735_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134741_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___094657_)));
    vlSelfRef.scalerv_core__DOT___390590___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059214_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059213_));
    vlSelfRef.scalerv_core__DOT___390828___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047804_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047803_));
    vlSelfRef.scalerv_core__DOT___390339___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033302_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033301_));
    vlSelfRef.scalerv_core__DOT___390637___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059146_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059145_));
    vlSelfRef.scalerv_core__DOT___390390___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029366_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029365_));
    vlSelfRef.scalerv_core__DOT___181836_ = ((IData)(vlSelfRef.scalerv_core__DOT___059146_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029275_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029276_)));
    vlSelfRef.scalerv_core__DOT___390651___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029277_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029276_));
    vlSelfRef.scalerv_core__DOT___152931_ = (((IData)(vlSelfRef.scalerv_core__DOT___029309_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036426_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036425_));
    vlSelfRef.scalerv_core__DOT___391110___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056849_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056848_));
    vlSelfRef.scalerv_core__DOT___390405___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042724_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042723_));
    vlSelfRef.scalerv_core__DOT___181628_ = ((IData)(vlSelfRef.scalerv_core__DOT___029366_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033371_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042723_)));
    vlSelfRef.scalerv_core__DOT___181880_ = (((IData)(vlSelfRef.scalerv_core__DOT___059250_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059238_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___059249_));
    vlSelfRef.scalerv_core__DOT___181882_ = ((IData)(vlSelfRef.scalerv_core__DOT___029276_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___059145_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___059321_)));
    vlSelfRef.scalerv_core__DOT___390584___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059322_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059321_));
    vlSelfRef.scalerv_core__DOT___182075_ = (((IData)(vlSelfRef.scalerv_core__DOT___047808_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033880_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047807_));
    vlSelfRef.scalerv_core__DOT___181676_ = (((IData)(vlSelfRef.scalerv_core__DOT___049073_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055405_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___049072_));
    vlSelfRef.scalerv_core__DOT___181678_ = ((IData)(vlSelfRef.scalerv_core__DOT___029367_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___042723_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029365_)));
    vlSelfRef.scalerv_core__DOT___390333___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029368_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029367_));
    vlSelfRef.scalerv_core__DOT___391058___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036337_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036336_));
    vlSelfRef.scalerv_core__DOT___182271_ = (((IData)(vlSelfRef.scalerv_core__DOT___037724_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042074_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042073_));
    vlSelfRef.scalerv_core__DOT___355108___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046896_));
    vlSelfRef.scalerv_core__DOT___355098___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029314_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029313_));
    vlSelfRef.scalerv_core__DOT___390813___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035785_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035784_));
    vlSelfRef.scalerv_core__DOT___390861___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043414_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043413_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_698 = ((IData)(vlSelfRef.scalerv_core__DOT___043413_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___035784_));
    vlSelfRef.scalerv_core__DOT___390576___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___057858_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___057857_));
    vlSelfRef.scalerv_core__DOT___355245___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___054102_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___054101_));
    vlSelfRef.scalerv_core__DOT___391097___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039028_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039029_));
    vlSelfRef.scalerv_core__DOT___152917_ = (((IData)(vlSelfRef.scalerv_core__DOT___059344_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___059343_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059343_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029315_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029316_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_562 = ((IData)(vlSelfRef.scalerv_core__DOT___029316_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___059383_));
    vlSelfRef.scalerv_core__DOT___390569___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059325_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059324_));
    vlSelfRef.scalerv_core__DOT___390317___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056290_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056289_));
    vlSelfRef.scalerv_core__DOT___390927___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044809_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044808_));
    vlSelfRef.scalerv_core__DOT___182015_ = ((IData)(vlSelfRef.scalerv_core__DOT___044802_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044808_));
    vlSelfRef.scalerv_core__DOT___390451___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056284_));
    vlSelfRef.scalerv_core__DOT___390691___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059162_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059161_));
    vlSelfRef.scalerv_core__DOT___390623___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059167_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059168_));
    vlSelfRef.scalerv_core__DOT___390375___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029372_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029371_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_694 = ((IData)(vlSelfRef.scalerv_core__DOT___060412_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___029371_));
    vlSelfRef.scalerv_core__DOT___181659_ = ((IData)(vlSelfRef.scalerv_core__DOT___038065_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___038066_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___029373_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029374_))));
    vlSelfRef.scalerv_core__DOT___152904_ = ((IData)(vlSelfRef.scalerv_core__DOT___029318_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029320_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___059387_)));
    vlSelfRef.scalerv_core__DOT___152905_ = ((IData)(vlSelfRef.scalerv_core__DOT___029318_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059387_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029319_)));
    vlSelfRef.scalerv_core__DOT___355085___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029320_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029319_));
    vlSelfRef.scalerv_core__DOT___181662_ = (((IData)(vlSelfRef.scalerv_core__DOT___056284_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___056289_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___056285_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044169_));
    vlSelfRef.scalerv_core__DOT___181664_ = ((IData)(vlSelfRef.scalerv_core__DOT___044168_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___048890_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029371_)));
    vlSelfRef.scalerv_core__DOT___181611_ = ((IData)(vlSelfRef.scalerv_core__DOT___048891_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___056284_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___044169_)));
    vlSelfRef.scalerv_core__DOT___152913_ = (((IData)(vlSelfRef.scalerv_core__DOT___054101_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___059339_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___054102_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___059383_));
    vlSelfRef.scalerv_core__DOT___355091___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059340_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059339_));
    vlSelfRef.scalerv_core__DOT___355147___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059434_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059435_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_561 = ((IData)(vlSelfRef.scalerv_core__DOT___059434_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___059345_));
    vlSelfRef.scalerv_core__DOT___390692___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029279_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029278_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_696 = ((IData)(vlSelfRef.scalerv_core__DOT___059167_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___059329_));
    vlSelfRef.scalerv_core__DOT___390693___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059330_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059329_));
    vlSelfRef.scalerv_core__DOT___181820_ = ((IData)(vlSelfRef.scalerv_core__DOT___059330_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059161_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029279_)));
    vlSelfRef.scalerv_core__DOT___390806___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047816_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047815_));
    vlSelfRef.scalerv_core__DOT___391165___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041506_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041505_));
    vlSelfRef.scalerv_core__DOT___182209_ = ((IData)(vlSelfRef.scalerv_core__DOT___040283_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041505_));
    vlSelfRef.scalerv_core__DOT___106280_ = ((IData)(vlSelfRef.scalerv_core__DOT___060950_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___355604___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___391042___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035655_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035654_));
    vlSelfRef.scalerv_core__DOT___390803___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036053_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036052_));
    vlSelfRef.scalerv_core__DOT___115889_ = ((IData)(vlSelfRef.scalerv_core__DOT___060966_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___106287_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___115888_)));
    vlSelfRef.scalerv_core__DOT___355084___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055404_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055403_));
    vlSelfRef.scalerv_core__DOT___181656_ = ((IData)(vlSelfRef.scalerv_core__DOT___038065_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___035304_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029373_)));
    vlSelfRef.scalerv_core__DOT___390314___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035305_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035304_));
    vlSelfRef.scalerv_core__DOT___182057_ = ((IData)(vlSelfRef.scalerv_core__DOT___044799_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___036021_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036052_)));
    vlSelfRef.scalerv_core__DOT___390854___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036022_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036021_));
    vlSelfRef.scalerv_core__DOT___355083___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038717_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038716_));
    vlSelfRef.scalerv_core__DOT___391039___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056857_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056856_));
    vlSelfRef.scalerv_core__DOT___355082___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059420_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059419_));
    vlSelfRef.scalerv_core__DOT___355081___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056315_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056314_));
    vlSelfRef.scalerv_core__DOT___390802___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044132_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044131_));
    vlSelfRef.scalerv_core__DOT___391040___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041504_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041503_));
    vlSelfRef.scalerv_core__DOT___182251_ = ((IData)(vlSelfRef.scalerv_core__DOT___056854_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___056856_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041503_)));
    vlSelfRef.scalerv_core__DOT___391090___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056855_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056854_));
    vlSelfRef.scalerv_core__DOT___355080___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033680_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033679_));
    vlSelfRef.scalerv_core__DOT___390564___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030052_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030051_));
    vlSelfRef.scalerv_core__DOT___355079___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033332_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033331_));
    vlSelfRef.scalerv_core__DOT___390313___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029376_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029375_));
    vlSelfRef.scalerv_core__DOT___391038___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037051_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037050_));
    vlSelfRef.scalerv_core__DOT___355078___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059424_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059423_));
    vlSelfRef.scalerv_core__DOT___390801___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029473_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029472_));
    vlSelfRef.scalerv_core__DOT___355077___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029322_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029321_));
    vlSelfRef.scalerv_core__DOT___355076___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033297_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033296_));
    vlSelfRef.scalerv_core__DOT___390312___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047053_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047052_));
    vlSelfRef.scalerv_core__DOT___390800___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___051037_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___051036_));
    vlSelfRef.scalerv_core__DOT___391037___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038425_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038424_));
    vlSelfRef.scalerv_core__DOT___355075___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029324_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029323_));
    vlSelfRef.scalerv_core__DOT___390563___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056135_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056134_));
    vlSelfRef.scalerv_core__DOT___355074___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034159_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034158_));
    vlSelfRef.scalerv_core__DOT___390311___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044862_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044861_));
    vlSelfRef.scalerv_core__DOT___390799___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___049471_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___049470_));
    vlSelfRef.scalerv_core__DOT___391036___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038420_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038419_));
    vlSelfRef.scalerv_core__DOT___390562___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031873_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031872_));
    vlSelfRef.scalerv_core__DOT___355073___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059437_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059436_));
    vlSelfRef.scalerv_core__DOT___390310___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047901_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047900_));
    vlSelfRef.scalerv_core__DOT___390798___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___054074_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___054073_));
    vlSelfRef.scalerv_core__DOT___391035___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039693_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039692_));
    vlSelfRef.scalerv_core__DOT___390561___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032120_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032119_));
    vlSelfRef.scalerv_core__DOT___390309___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033593_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033592_));
    vlSelfRef.scalerv_core__DOT___390797___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036055_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036054_));
    vlSelfRef.scalerv_core__DOT___391034___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040890_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040889_));
    vlSelfRef.scalerv_core__DOT___390560___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059064_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059063_));
    vlSelfRef.scalerv_core__DOT___390308___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033287_));
    vlSelfRef.scalerv_core__DOT___390796___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036389_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036388_));
    vlSelfRef.scalerv_core__DOT___391033___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056859_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056858_));
    vlSelfRef.scalerv_core__DOT___390559___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___057871_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___057870_));
    vlSelfRef.scalerv_core__DOT___390341___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046348_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046347_));
    vlSelfRef.scalerv_core__DOT___390340___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055396_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055395_));
    vlSelfRef.scalerv_core__DOT___390307___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029378_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029377_));
    vlSelfRef.scalerv_core__DOT___390795___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036139_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036138_));
    vlSelfRef.scalerv_core__DOT___391032___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039688_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039687_));
    vlSelfRef.scalerv_core__DOT___390558___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031386_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031385_));
    vlSelfRef.scalerv_core__DOT___390306___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___050285_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___050284_));
    vlSelfRef.scalerv_core__DOT___390794___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047806_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047805_));
    vlSelfRef.scalerv_core__DOT___391031___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056861_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056860_));
    vlSelfRef.scalerv_core__DOT___390557___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032139_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032138_));
    vlSelfRef.scalerv_core__DOT___390305___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029380_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029379_));
    vlSelfRef.scalerv_core__DOT___390793___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035876_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035875_));
    vlSelfRef.scalerv_core__DOT___391030___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042072_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042071_));
    vlSelfRef.scalerv_core__DOT___390556___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040795_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040794_));
    vlSelfRef.scalerv_core__DOT___391063___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___040276_) 
             & ((IData)(vlSelfRef.scalerv_core__DOT___056848_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___040277_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___056843_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056842_));
    vlSelfRef.scalerv_core__DOT___391111___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040277_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040276_));
    vlSelfRef.scalerv_core__DOT___390304___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056320_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056319_));
    vlSelfRef.scalerv_core__DOT___390792___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046274_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046273_));
    vlSelfRef.scalerv_core__DOT___391029___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036339_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036338_));
    vlSelfRef.scalerv_core__DOT___390555___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042370_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042369_));
    vlSelfRef.scalerv_core__DOT___390303___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055768_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055767_));
    vlSelfRef.scalerv_core__DOT___390791___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035883_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035882_));
    vlSelfRef.scalerv_core__DOT___391028___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036333_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036332_));
    vlSelfRef.scalerv_core__DOT___390554___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059048_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___059047_));
    vlSelfRef.scalerv_core__DOT___390302___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___034044_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034043_));
    vlSelfRef.scalerv_core__DOT___390790___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046127_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046126_));
    vlSelfRef.scalerv_core__DOT___391027___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037729_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037728_));
    vlSelfRef.scalerv_core__DOT___390553___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___052317_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___052316_));
    vlSelfRef.scalerv_core__DOT___182032_ = ((IData)(vlSelfRef.scalerv_core__DOT___035779_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048671_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___035780_)));
    vlSelfRef.scalerv_core__DOT___390887___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035781_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035780_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_700 = ((IData)(vlSelfRef.scalerv_core__DOT___048670_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___035780_));
    vlSelfRef.scalerv_core__DOT___390822___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045592_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045591_));
    vlSelfRef.scalerv_core__DOT___390301___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043042_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043041_));
    vlSelfRef.scalerv_core__DOT___390789___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036175_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036174_));
    vlSelfRef.scalerv_core__DOT___391026___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039031_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039030_));
    vlSelfRef.scalerv_core__DOT___390552___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030500_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030499_));
    vlSelfRef.scalerv_core__DOT___390300___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044857_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044856_));
    vlSelfRef.scalerv_core__DOT___391025___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056863_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056862_));
    vlSelfRef.scalerv_core__DOT___390788___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044181_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044180_));
    vlSelfRef.scalerv_core__DOT___390551___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032215_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032214_));
    vlSelfRef.scalerv_core__DOT___390299___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029382_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029381_));
    vlSelfRef.scalerv_core__DOT___182022_ = ((IData)(vlSelfRef.scalerv_core__DOT___035783_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046284_));
    vlSelfRef.scalerv_core__DOT___391024___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037727_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037726_));
    vlSelfRef.scalerv_core__DOT___181618_ = ((IData)(vlSelfRef.scalerv_core__DOT___029369_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046343_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_697 = ((IData)(vlSelfRef.scalerv_core__DOT___059247_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___059147_));
    vlSelfRef.scalerv_core__DOT___181873_ = ((IData)(vlSelfRef.scalerv_core__DOT___029281_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___057857_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___059164_)));
    vlSelfRef.scalerv_core__DOT___391104___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038422_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038423_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_702 = ((IData)(vlSelfRef.scalerv_core__DOT___038422_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___039685_));
    vlSelfRef.scalerv_core__DOT___182216_ = ((IData)(vlSelfRef.scalerv_core__DOT___056851_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036334_));
    vlSelfRef.scalerv_core__DOT___177368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001104_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154507_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___357135___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___154510_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___053299_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001105_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053298_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___357135___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___152927_ = (((IData)(vlSelfRef.scalerv_core__DOT___029312_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059337_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___029311_));
    vlSelfRef.scalerv_core__DOT___152920_ = ((IData)(vlSelfRef.scalerv_core__DOT___042716_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___035169_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029313_)));
    vlSelfRef.scalerv_core__DOT___152865_ = ((IData)(vlSelfRef.scalerv_core__DOT___045596_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042715_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___035169_)));
    vlSelfRef.scalerv_core__DOT___023286_ = ((IData)(vlSelfRef.scalerv_core__DOT___445360___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___051041_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029096_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025059_))));
    vlSelfRef.scalerv_core__DOT___390787___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036181_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036180_));
    vlSelfRef.scalerv_core__DOT___028291_ = ((IData)(vlSelfRef.scalerv_core__DOT___446610___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038992_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026804_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016975_))));
    vlSelfRef.scalerv_core__DOT___390550___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030291_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030290_));
    vlSelfRef.scalerv_core__DOT___023582_ = ((IData)(vlSelfRef.scalerv_core__DOT___445428___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___055437_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023127_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024680_))));
    vlSelfRef.scalerv_core__DOT___390298___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055408_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055407_));
    vlSelfRef.scalerv_core__DOT___018305_ = ((IData)(vlSelfRef.scalerv_core__DOT___444377___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041508_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027720_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027724_))));
    vlSelfRef.scalerv_core__DOT___391023___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056865_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056864_));
    vlSelfRef.scalerv_core__DOT___029233_ = ((IData)(vlSelfRef.scalerv_core__DOT___446900___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029326_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023187_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028586_))));
    vlSelfRef.scalerv_core__DOT___355072___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055766_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055765_));
    vlSelfRef.scalerv_core__DOT___355071___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046339_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046338_));
    vlSelfRef.scalerv_core__DOT___177364_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___384806___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001105_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___177248_)))));
    vlSelfRef.scalerv_core__DOT___177250_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038421_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001106_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053299_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___384806___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___083623_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001104_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___083537_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001104_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___083537_)))));
    vlSelfRef.scalerv_core__DOT___083539_ = ((IData)(vlSelfRef.scalerv_core__DOT___267741___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267740___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083537_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___049492_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036270_)));
    vlSelfRef.scalerv_core__DOT___083585_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083500_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001105_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001105_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___083500_)));
    vlSelfRef.scalerv_core__DOT___083502_ = ((IData)(vlSelfRef.scalerv_core__DOT___267742___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267741___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083500_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036270_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030607_)));
    vlSelfRef.scalerv_core__DOT___234077_ = (((IData)(vlSelfRef.scalerv_core__DOT___234067_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___234069_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___234076_));
    vlSelfRef.scalerv_core__DOT__net40095 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___234076_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___234067_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234069_)))));
    vlSelfRef.scalerv_core__DOT___154003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154001_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___154002_))));
    vlSelfRef.scalerv_core__DOT___154007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154002_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___154006_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___138622_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___052700_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138622_)))));
    vlSelfRef.scalerv_core__DOT___138621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___052702_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001181_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001240_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___139941_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051442_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139941_)))));
    vlSelfRef.scalerv_core__DOT___139940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___051443_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001240_)));
    vlSelfRef.scalerv_core__DOT___139922_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___051443_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139845_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___138389_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036950_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138389_)))));
    vlSelfRef.scalerv_core__DOT___138388_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036952_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001180_)));
    vlSelfRef.scalerv_core__DOT___153355_ = ((IData)(vlSelfRef.scalerv_core__DOT___355762___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___355761___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___153353_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043923_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040781_)));
    vlSelfRef.scalerv_core__DOT___153362_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043924_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___153353_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043924_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___153353_)))));
    vlSelfRef.scalerv_core__DOT___138516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138475_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011188_)));
    vlSelfRef.scalerv_core__DOT___138476_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138475_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_477 = ((IData)(vlSelfRef.scalerv_core__DOT___138457_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138522_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b684__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___138459_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___052702_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___138613_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001181_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138613_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138459_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___109321_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___138459_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___052702_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b685__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___138457_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001181_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138525_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138522_)))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001181_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___138457_))) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138522_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___138525_))));
    vlSelfRef.scalerv_core__DOT___138618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138525_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001181_)));
    vlSelfRef.scalerv_core__DOT___138496_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138390_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138484_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138483_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138454_)));
    vlSelfRef.scalerv_core__DOT___138467_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138454_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138390_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___011187_))));
    vlSelfRef.scalerv_core__DOT___445532___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033361_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141013_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141014_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141013_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141014_)))));
    vlSelfRef.scalerv_core__DOT___141010_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140865_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001335_)));
    vlSelfRef.scalerv_core__DOT___140965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140853_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011134_)));
    vlSelfRef.scalerv_core__DOT___140992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140853_))));
    vlSelfRef.scalerv_core__DOT___140896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140859_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011134_)));
    vlSelfRef.scalerv_core__DOT___140905_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140875_));
    vlSelfRef.scalerv_core__DOT___140876_ = ((IData)(vlSelfRef.scalerv_core__DOT___011134_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140875_));
    vlSelfRef.scalerv_core__DOT___140898_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140867_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140880_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140889_)));
    vlSelfRef.scalerv_core__DOT___140890_ = (((IData)(vlSelfRef.scalerv_core__DOT___140889_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140832_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011133_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140867_)));
    vlSelfRef.scalerv_core__DOT___140949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140827_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140825_))));
    vlSelfRef.scalerv_core__DOT___140828_ = (((IData)(vlSelfRef.scalerv_core__DOT___140814_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140825_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140827_));
    vlSelfRef.scalerv_core__DOT___140887_ = (((IData)(vlSelfRef.scalerv_core__DOT___011132_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___115971_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140882_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140884_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140825_)));
    vlSelfRef.scalerv_core__DOT___140857_ = (((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140825_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140843_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___115971_)));
    vlSelfRef.scalerv_core__DOT___140962_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140833_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011134_)));
    vlSelfRef.scalerv_core__DOT___140988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140833_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1126__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140871_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___140867_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001335_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140865_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___140870_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001335_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___140865_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140871_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___140867_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___140871_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140867_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___140870_))))));
    vlSelfRef.scalerv_core__DOT___140872_ = (((IData)(vlSelfRef.scalerv_core__DOT___140867_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140870_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140871_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1125__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140871_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___140869_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001335_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140831_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___140925_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___141009_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___140925_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001335_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___140869_)))));
    vlSelfRef.scalerv_core__DOT___140906_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140844_));
    vlSelfRef.scalerv_core__DOT___140845_ = ((IData)(vlSelfRef.scalerv_core__DOT___011134_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140844_));
    vlSelfRef.scalerv_core__DOT___140855_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011132_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140838_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140854_));
    vlSelfRef.scalerv_core__DOT___138385_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138295_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001180_)));
    vlSelfRef.scalerv_core__DOT___138296_ = ((IData)(vlSelfRef.scalerv_core__DOT___138224_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138229_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138295_)));
    vlSelfRef.scalerv_core__DOT___138269_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138198_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138200_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138268_)));
    vlSelfRef.scalerv_core__DOT___138202_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138198_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138200_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138199_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b644__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___138224_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___036952_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___138380_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001180_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138224_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138380_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___095051_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___138224_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___036952_)))));
    vlSelfRef.scalerv_core__DOT___138232_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138231_));
    vlSelfRef.scalerv_core__DOT___138239_ = ((IData)(vlSelfRef.scalerv_core__DOT___001411_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138231_));
    vlSelfRef.scalerv_core__DOT___138326_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138165_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138184_))));
    vlSelfRef.scalerv_core__DOT___138369_ = ((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138184_));
    vlSelfRef.scalerv_core__DOT___138267_ = ((IData)(vlSelfRef.scalerv_core__DOT___138184_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138255_));
    vlSelfRef.scalerv_core__DOT___138348_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138184_));
    vlSelfRef.scalerv_core__DOT___336940___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138184_));
    vlSelfRef.scalerv_core__DOT___139005_ = ((IData)(vlSelfRef.scalerv_core__DOT___138958_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138916_));
    vlSelfRef.scalerv_core__DOT___138962_ = ((IData)(vlSelfRef.scalerv_core__DOT___138910_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138916_));
    vlSelfRef.scalerv_core__DOT___138933_ = (((IData)(vlSelfRef.scalerv_core__DOT___011176_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100030_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138927_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138916_)));
    vlSelfRef.scalerv_core__DOT___138917_ = (((IData)(vlSelfRef.scalerv_core__DOT___100030_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138898_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138916_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011177_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b765__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___138884_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001187_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___138874_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___138880_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___138975_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___337750___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___138874_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___138975_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___139057_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001187_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___138884_)))));
    vlSelfRef.scalerv_core__DOT___139041_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138894_))));
    vlSelfRef.scalerv_core__DOT___138954_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138894_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138874_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139061_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138874_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139061_)))));
    vlSelfRef.scalerv_core__DOT___041827_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d))));
    vlSelfRef.scalerv_core__DOT___451460___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d));
    vlSelfRef.scalerv_core__DOT___445532___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141229_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141230_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141229_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141230_)))));
    vlSelfRef.scalerv_core__DOT___141207_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141079_))));
    vlSelfRef.scalerv_core__DOT___141121_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141079_));
    vlSelfRef.scalerv_core__DOT___141109_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141086_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011129_)));
    vlSelfRef.scalerv_core__DOT___141171_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141053_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011129_)));
    vlSelfRef.scalerv_core__DOT___141096_ = ((IData)(vlSelfRef.scalerv_core__DOT___011129_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141053_));
    vlSelfRef.scalerv_core__DOT___141157_ = ((IData)(vlSelfRef.scalerv_core__DOT___141019_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141081_));
    vlSelfRef.scalerv_core__DOT___141125_ = ((IData)(vlSelfRef.scalerv_core__DOT___141081_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141085_));
    vlSelfRef.scalerv_core__DOT___141104_ = (((IData)(vlSelfRef.scalerv_core__DOT___011127_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___104112_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141098_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141101_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141081_)));
    vlSelfRef.scalerv_core__DOT___141082_ = (((IData)(vlSelfRef.scalerv_core__DOT___104112_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141073_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141081_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011128_)));
    vlSelfRef.scalerv_core__DOT___141172_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141072_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011129_)));
    vlSelfRef.scalerv_core__DOT___141202_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141072_))));
    vlSelfRef.scalerv_core__DOT___141120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141072_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141119_));
    vlSelfRef.scalerv_core__DOT___141217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040986_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___141094_))));
    vlSelfRef.scalerv_core__DOT___141162_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141019_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141036_))));
    vlSelfRef.scalerv_core__DOT___141181_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141036_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141098_))));
    vlSelfRef.scalerv_core__DOT___340109___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___141019_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___141036_));
    vlSelfRef.scalerv_core__DOT___141214_ = ((IData)(vlSelfRef.scalerv_core__DOT___141213_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141036_));
    vlSelfRef.scalerv_core__DOT___141105_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011128_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141036_));
    vlSelfRef.scalerv_core__DOT___033304_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d)))));
    vlSelfRef.scalerv_core__DOT___033303_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1165__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___141213_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___141046_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001349_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141069_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___141140_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___141226_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___141140_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001349_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___141046_)))));
    vlSelfRef.scalerv_core__DOT___141111_ = (((IData)(vlSelfRef.scalerv_core__DOT___011128_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141060_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141099_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141054_)));
    vlSelfRef.scalerv_core__DOT___141061_ = (((IData)(vlSelfRef.scalerv_core__DOT___141054_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141047_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011128_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141060_)));
    vlSelfRef.scalerv_core__DOT___141093_ = (((IData)(vlSelfRef.scalerv_core__DOT___141060_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___141092_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141213_));
    vlSelfRef.scalerv_core__DOT___446228___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045021_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140152_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140153_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140152_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140153_)))));
    vlSelfRef.scalerv_core__DOT___140150_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001289_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139971_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001289_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139975_)));
    vlSelfRef.scalerv_core__DOT___140103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140007_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001574_)));
    vlSelfRef.scalerv_core__DOT___140008_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140007_));
    vlSelfRef.scalerv_core__DOT___140037_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140011_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001574_)));
    vlSelfRef.scalerv_core__DOT___140051_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139993_));
    vlSelfRef.scalerv_core__DOT___139994_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139993_));
    vlSelfRef.scalerv_core__DOT___140094_ = ((IData)(vlSelfRef.scalerv_core__DOT___140050_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140016_));
    vlSelfRef.scalerv_core__DOT___140059_ = ((IData)(vlSelfRef.scalerv_core__DOT___140010_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140016_));
    vlSelfRef.scalerv_core__DOT___140029_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140016_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140025_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___105623_)));
    vlSelfRef.scalerv_core__DOT___140017_ = (((IData)(vlSelfRef.scalerv_core__DOT___105623_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140002_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140016_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011153_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b965__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___139985_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001289_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___139975_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___139981_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___140071_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___339033___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___139975_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___140071_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___140147_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001289_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___139985_)))));
    vlSelfRef.scalerv_core__DOT___140111_ = ((IData)(vlSelfRef.scalerv_core__DOT___140042_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140043_));
    vlSelfRef.scalerv_core__DOT___140100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139999_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001574_)));
    vlSelfRef.scalerv_core__DOT___140131_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139999_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_483 = ((IData)(vlSelfRef.scalerv_core__DOT___139975_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___139986_));
    vlSelfRef.scalerv_core__DOT___140053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139999_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140052_));
    vlSelfRef.scalerv_core__DOT___140095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140050_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140013_))));
    vlSelfRef.scalerv_core__DOT___140032_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140013_));
    vlSelfRef.scalerv_core__DOT___338872___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011153_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140013_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139975_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140151_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139975_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140151_)))));
    vlSelfRef.scalerv_core__DOT___140041_ = (((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140030_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140023_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139969_)));
    vlSelfRef.scalerv_core__DOT___140031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139969_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140030_)));
    vlSelfRef.scalerv_core__DOT___139970_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011153_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139969_)));
    vlSelfRef.scalerv_core__DOT___444741___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___052479_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140582_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140583_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140582_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140583_)))));
    vlSelfRef.scalerv_core__DOT___140579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140383_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001333_)));
    vlSelfRef.scalerv_core__DOT___140448_ = (((IData)(vlSelfRef.scalerv_core__DOT___011142_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___140423_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140445_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140446_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140447_)));
    vlSelfRef.scalerv_core__DOT___140434_ = (((IData)(vlSelfRef.scalerv_core__DOT___011142_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140423_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140433_));
    vlSelfRef.scalerv_core__DOT___140476_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140428_));
    vlSelfRef.scalerv_core__DOT___140429_ = ((IData)(vlSelfRef.scalerv_core__DOT___011144_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140428_));
    vlSelfRef.scalerv_core__DOT___140459_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140432_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011144_)));
    vlSelfRef.scalerv_core__DOT___140473_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140412_));
    vlSelfRef.scalerv_core__DOT___140413_ = ((IData)(vlSelfRef.scalerv_core__DOT___011144_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140412_));
    vlSelfRef.scalerv_core__DOT___140462_ = (((IData)(vlSelfRef.scalerv_core__DOT___011143_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140394_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140461_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140452_)));
    vlSelfRef.scalerv_core__DOT___140453_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140394_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140410_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140452_)));
    vlSelfRef.scalerv_core__DOT___140524_ = ((IData)(vlSelfRef.scalerv_core__DOT___140470_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140437_));
    vlSelfRef.scalerv_core__DOT___140482_ = ((IData)(vlSelfRef.scalerv_core__DOT___140431_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140437_));
    vlSelfRef.scalerv_core__DOT___140451_ = (((IData)(vlSelfRef.scalerv_core__DOT___011142_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___108914_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140445_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140446_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140437_)));
    vlSelfRef.scalerv_core__DOT___140438_ = (((IData)(vlSelfRef.scalerv_core__DOT___108914_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140422_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140437_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011143_)));
    vlSelfRef.scalerv_core__DOT___140539_ = ((IData)(vlSelfRef.scalerv_core__DOT___140463_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140464_));
    vlSelfRef.scalerv_core__DOT___140558_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140418_))));
    vlSelfRef.scalerv_core__DOT___140474_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140418_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1046__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140406_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___140394_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001333_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140383_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___140405_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001333_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___140383_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140406_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___140394_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___140406_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___140394_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___140405_))))));
    vlSelfRef.scalerv_core__DOT___140407_ = (((IData)(vlSelfRef.scalerv_core__DOT___140394_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140405_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140406_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1045__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140406_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___140404_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001333_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140400_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___140495_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___140578_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___140495_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001333_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___140404_)))));
    vlSelfRef.scalerv_core__DOT___140475_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140424_));
    vlSelfRef.scalerv_core__DOT___140425_ = ((IData)(vlSelfRef.scalerv_core__DOT___011144_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140424_));
    vlSelfRef.scalerv_core__DOT___032400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d))));
    vlSelfRef.scalerv_core__DOT___447951___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d));
    vlSelfRef.scalerv_core__DOT___446228___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140364_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140365_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140364_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140365_)))));
    vlSelfRef.scalerv_core__DOT___339280___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140237_));
    vlSelfRef.scalerv_core__DOT___140260_ = ((IData)(vlSelfRef.scalerv_core__DOT___140258_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140259_));
    vlSelfRef.scalerv_core__DOT___140324_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140227_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011149_)));
    vlSelfRef.scalerv_core__DOT___140228_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140224_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140227_)));
    vlSelfRef.scalerv_core__DOT___140206_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140205_));
    vlSelfRef.scalerv_core__DOT___140247_ = ((IData)(vlSelfRef.scalerv_core__DOT___011149_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140205_));
    vlSelfRef.scalerv_core__DOT___140308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140233_))));
    vlSelfRef.scalerv_core__DOT___140267_ = ((IData)(vlSelfRef.scalerv_core__DOT___140223_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140226_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140233_)));
    vlSelfRef.scalerv_core__DOT___140234_ = (((IData)(vlSelfRef.scalerv_core__DOT___011147_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100004_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140229_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140230_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140233_)));
    vlSelfRef.scalerv_core__DOT___140243_ = (((IData)(vlSelfRef.scalerv_core__DOT___100004_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140214_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140233_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011148_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1005__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140204_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001299_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___140210_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___140239_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___140281_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___339283___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___140239_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___140281_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___140359_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___140204_)))));
    vlSelfRef.scalerv_core__DOT___140315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140213_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011149_)));
    vlSelfRef.scalerv_core__DOT___140342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140213_))));
    vlSelfRef.scalerv_core__DOT___140217_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140213_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140216_));
    vlSelfRef.scalerv_core__DOT___140249_ = (((IData)(vlSelfRef.scalerv_core__DOT___011149_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140213_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140248_));
    vlSelfRef.scalerv_core__DOT___140309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140182_))));
    vlSelfRef.scalerv_core__DOT___140325_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140182_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140229_))));
    vlSelfRef.scalerv_core__DOT___140352_ = ((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011149_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140182_)));
    vlSelfRef.scalerv_core__DOT___140235_ = ((IData)(vlSelfRef.scalerv_core__DOT___140182_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140230_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140239_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140363_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140239_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140363_)))));
    vlSelfRef.scalerv_core__DOT___140255_ = (((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140194_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140197_)));
    vlSelfRef.scalerv_core__DOT___140198_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011148_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140194_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140195_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140197_)));
    vlSelfRef.scalerv_core__DOT___140238_ = ((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011149_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140194_)));
    vlSelfRef.scalerv_core__DOT___138800_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138626_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138666_))));
    vlSelfRef.scalerv_core__DOT___138768_ = ((IData)(vlSelfRef.scalerv_core__DOT___138728_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138666_));
    vlSelfRef.scalerv_core__DOT___138829_ = ((IData)(vlSelfRef.scalerv_core__DOT___138686_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138666_));
    vlSelfRef.scalerv_core__DOT___138667_ = ((IData)(vlSelfRef.scalerv_core__DOT___138643_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138666_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b725__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___138686_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___138682_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001184_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138684_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138748_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___138686_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___138684_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___138748_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___138682_)))));
    vlSelfRef.scalerv_core__DOT___138713_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138674_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138712_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138678_)));
    vlSelfRef.scalerv_core__DOT___138679_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011182_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138674_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138678_)));
    vlSelfRef.scalerv_core__DOT___139876_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139745_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139780_))));
    vlSelfRef.scalerv_core__DOT___139891_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139780_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139800_))));
    vlSelfRef.scalerv_core__DOT___139918_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092254_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139780_))));
    vlSelfRef.scalerv_core__DOT___139807_ = ((IData)(vlSelfRef.scalerv_core__DOT___139780_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139803_));
    vlSelfRef.scalerv_core__DOT___139938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139847_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001240_)));
    vlSelfRef.scalerv_core__DOT___338771___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___139763_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___092254_));
    vlSelfRef.scalerv_core__DOT___139812_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139763_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139801_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139787_)));
    vlSelfRef.scalerv_core__DOT___139788_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139763_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139786_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139787_)));
    vlSelfRef.scalerv_core__DOT___051819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d))));
    vlSelfRef.scalerv_core__DOT___455483___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d));
    vlSelfRef.scalerv_core__DOT___444741___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140796_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140797_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140796_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140797_)))));
    vlSelfRef.scalerv_core__DOT___140787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140654_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001334_)));
    vlSelfRef.scalerv_core__DOT___140708_ = ((IData)(vlSelfRef.scalerv_core__DOT___001334_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140608_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140706_)));
    vlSelfRef.scalerv_core__DOT___140776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140662_))));
    vlSelfRef.scalerv_core__DOT___140696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140662_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011139_)));
    vlSelfRef.scalerv_core__DOT___339719___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___140625_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140627_));
    vlSelfRef.scalerv_core__DOT___140676_ = (((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___123180_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140673_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140674_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140627_)));
    vlSelfRef.scalerv_core__DOT___140663_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140627_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140659_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___123180_)));
    vlSelfRef.scalerv_core__DOT___140616_ = (((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___123180_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140615_));
    vlSelfRef.scalerv_core__DOT___140687_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140604_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140686_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140608_)));
    vlSelfRef.scalerv_core__DOT___140609_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011138_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140604_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140606_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140608_)));
    vlSelfRef.scalerv_core__DOT___140748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140625_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140636_))));
    vlSelfRef.scalerv_core__DOT___339711___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___140636_));
    vlSelfRef.scalerv_core__DOT___140677_ = (((IData)(vlSelfRef.scalerv_core__DOT___011137_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101312_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140673_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140674_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140636_)));
    vlSelfRef.scalerv_core__DOT___140664_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140636_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140659_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101312_)));
    vlSelfRef.scalerv_core__DOT___140652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140651_))));
    vlSelfRef.scalerv_core__DOT___140670_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___140651_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011139_));
    vlSelfRef.scalerv_core__DOT___050830_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d)))));
    vlSelfRef.scalerv_core__DOT___050829_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d))));
    vlSelfRef.scalerv_core__DOT___140695_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140660_));
    vlSelfRef.scalerv_core__DOT___140661_ = ((IData)(vlSelfRef.scalerv_core__DOT___011139_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140660_));
    vlSelfRef.scalerv_core__DOT___140645_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140641_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140644_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1242__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141666_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141667_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141666_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141667_)))));
    vlSelfRef.scalerv_core__DOT___141663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141472_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001378_)));
    vlSelfRef.scalerv_core__DOT___141619_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141508_));
    vlSelfRef.scalerv_core__DOT___141609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141531_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011119_)));
    vlSelfRef.scalerv_core__DOT___141532_ = ((IData)(vlSelfRef.scalerv_core__DOT___011119_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141531_));
    vlSelfRef.scalerv_core__DOT___141540_ = (((IData)(vlSelfRef.scalerv_core__DOT___011118_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141482_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141525_)));
    vlSelfRef.scalerv_core__DOT___141526_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011118_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141482_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141501_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141525_)));
    vlSelfRef.scalerv_core__DOT___141605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141457_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141514_))));
    vlSelfRef.scalerv_core__DOT___141594_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141507_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141514_)));
    vlSelfRef.scalerv_core__DOT___141547_ = (((IData)(vlSelfRef.scalerv_core__DOT___011117_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___119446_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141537_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141544_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141514_)));
    vlSelfRef.scalerv_core__DOT___141515_ = (((IData)(vlSelfRef.scalerv_core__DOT___119446_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141503_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141514_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011118_)));
    vlSelfRef.scalerv_core__DOT___141560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___141529_))));
    vlSelfRef.scalerv_core__DOT___141530_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___141529_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011119_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1246__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___141494_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___141482_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001378_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141472_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___141493_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___141472_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___141494_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___141482_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___141494_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___141482_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___141493_))))));
    vlSelfRef.scalerv_core__DOT___141495_ = (((IData)(vlSelfRef.scalerv_core__DOT___141482_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141493_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141494_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1245__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___141494_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___141488_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001378_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141492_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___141577_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___141662_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___141577_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001378_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___141488_)))));
    vlSelfRef.scalerv_core__DOT___141642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141505_))));
    vlSelfRef.scalerv_core__DOT___141555_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141505_));
    vlSelfRef.scalerv_core__DOT___141510_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011117_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141500_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141509_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b882__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139570_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139712_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139570_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139712_)))));
    vlSelfRef.scalerv_core__DOT___139613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139575_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139579_))));
    vlSelfRef.scalerv_core__DOT___139589_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___113770_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139586_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139579_)));
    vlSelfRef.scalerv_core__DOT___139580_ = (((IData)(vlSelfRef.scalerv_core__DOT___113770_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139534_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139579_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011162_)));
    vlSelfRef.scalerv_core__DOT___139545_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___113770_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139544_));
    vlSelfRef.scalerv_core__DOT___139660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139560_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011163_)));
    vlSelfRef.scalerv_core__DOT___139687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139560_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b884__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139701_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139710_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139701_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139710_)))));
    vlSelfRef.scalerv_core__DOT___139706_ = ((IData)(vlSelfRef.scalerv_core__DOT___139568_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139625_));
    vlSelfRef.scalerv_core__DOT___139711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139625_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001239_)));
    vlSelfRef.scalerv_core__DOT___139157_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139105_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139146_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139133_)));
    vlSelfRef.scalerv_core__DOT___139134_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139105_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139131_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139133_)));
    vlSelfRef.scalerv_core__DOT___139167_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139138_));
    vlSelfRef.scalerv_core__DOT___139139_ = ((IData)(vlSelfRef.scalerv_core__DOT___011173_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139138_));
    vlSelfRef.scalerv_core__DOT___139124_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011171_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139121_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139123_));
    vlSelfRef.scalerv_core__DOT___046924_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d))));
    vlSelfRef.scalerv_core__DOT___453458___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d));
    vlSelfRef.scalerv_core__DOT___445310___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035187_));
    vlSelfRef.scalerv_core__DOT___445310___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1202__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141453_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141454_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141453_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141454_)))));
    vlSelfRef.scalerv_core__DOT___141451_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001370_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141311_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001370_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141312_)));
    vlSelfRef.scalerv_core__DOT___141388_ = ((IData)(vlSelfRef.scalerv_core__DOT___141260_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141233_));
    vlSelfRef.scalerv_core__DOT___141332_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___141303_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141329_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141328_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141260_)));
    vlSelfRef.scalerv_core__DOT___141318_ = (((IData)(vlSelfRef.scalerv_core__DOT___141303_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141297_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141260_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011123_)));
    vlSelfRef.scalerv_core__DOT___141305_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141303_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141304_));
    vlSelfRef.scalerv_core__DOT___141391_ = ((IData)(vlSelfRef.scalerv_core__DOT___141266_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141233_));
    vlSelfRef.scalerv_core__DOT___141273_ = ((IData)(vlSelfRef.scalerv_core__DOT___141260_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141266_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141272_)));
    vlSelfRef.scalerv_core__DOT___141333_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___083087_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___141329_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141328_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141266_)));
    vlSelfRef.scalerv_core__DOT___141320_ = (((IData)(vlSelfRef.scalerv_core__DOT___083087_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141297_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141266_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011123_)));
    vlSelfRef.scalerv_core__DOT___141289_ = (((IData)(vlSelfRef.scalerv_core__DOT___011122_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___083087_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141288_));
    vlSelfRef.scalerv_core__DOT___141440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011124_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141321_))));
    vlSelfRef.scalerv_core__DOT___141342_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011124_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141321_));
    vlSelfRef.scalerv_core__DOT___141400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141296_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011124_)));
    vlSelfRef.scalerv_core__DOT___141432_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011124_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141296_))));
    vlSelfRef.scalerv_core__DOT___141301_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011124_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141296_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141300_));
    vlSelfRef.scalerv_core__DOT___141408_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141283_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141329_))));
    vlSelfRef.scalerv_core__DOT___141361_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141283_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141233_))));
    vlSelfRef.scalerv_core__DOT___141441_ = ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011124_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141283_)));
    vlSelfRef.scalerv_core__DOT___141335_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011123_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141283_));
    vlSelfRef.scalerv_core__DOT___141322_ = (((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141283_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141321_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1203__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141312_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141452_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141312_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141452_)))));
    vlSelfRef.scalerv_core__DOT___139434_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139389_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139351_))));
    vlSelfRef.scalerv_core__DOT___139401_ = ((IData)(vlSelfRef.scalerv_core__DOT___139345_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139351_));
    vlSelfRef.scalerv_core__DOT___139365_ = (((IData)(vlSelfRef.scalerv_core__DOT___011166_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101320_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139361_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139362_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139351_)));
    vlSelfRef.scalerv_core__DOT___139352_ = (((IData)(vlSelfRef.scalerv_core__DOT___101320_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139332_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139351_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011167_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___139321_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001238_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___139311_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___139317_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___139413_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___338256___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___139311_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___139413_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___139487_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___139321_)))));
    vlSelfRef.scalerv_core__DOT___139382_ = ((IData)(vlSelfRef.scalerv_core__DOT___139380_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139381_));
    vlSelfRef.scalerv_core__DOT___139444_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139331_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011168_)));
    vlSelfRef.scalerv_core__DOT___139471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139331_))));
    vlSelfRef.scalerv_core__DOT___139440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139389_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139348_))));
    vlSelfRef.scalerv_core__DOT___139452_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139348_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139361_))));
    vlSelfRef.scalerv_core__DOT___139480_ = ((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139348_)));
    vlSelfRef.scalerv_core__DOT___139369_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139348_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139311_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139491_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139311_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139491_)))));
    vlSelfRef.scalerv_core__DOT___139377_ = (((IData)(vlSelfRef.scalerv_core__DOT___139305_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139361_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139362_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139366_)));
    vlSelfRef.scalerv_core__DOT___139368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139305_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139366_)));
    vlSelfRef.scalerv_core__DOT___139306_ = ((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139305_)));
    vlSelfRef.scalerv_core__DOT___153360_ = ((IData)(vlSelfRef.scalerv_core__DOT___355762___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___153359_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040781_)));
    vlSelfRef.scalerv_core__DOT___153361_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040782_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___153359_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040782_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___153359_)))));
    vlSelfRef.scalerv_core__DOT___153624_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153523_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153623_));
    vlSelfRef.scalerv_core__DOT___153649_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153648_));
    vlSelfRef.scalerv_core__DOT___153402_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153394_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153401_));
    vlSelfRef.scalerv_core__DOT___153458_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153452_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153457_));
    vlSelfRef.scalerv_core__DOT___153519_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153513_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153518_));
    vlSelfRef.scalerv_core__DOT___153567_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153563_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153566_));
    vlSelfRef.scalerv_core__DOT___153589_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153400_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153588_));
    vlSelfRef.scalerv_core__DOT___153609_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153456_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153608_));
    vlSelfRef.scalerv_core__DOT___153619_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153517_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153618_));
    vlSelfRef.scalerv_core__DOT___153644_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153565_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153643_));
    vlSelfRef.scalerv_core__DOT___153379_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153377_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153378_));
    vlSelfRef.scalerv_core__DOT___153506_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153500_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153505_));
    vlSelfRef.scalerv_core__DOT___153617_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153490_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153616_));
    vlSelfRef.scalerv_core__DOT___153444_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153438_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153443_));
    vlSelfRef.scalerv_core__DOT___153558_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153554_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153557_));
    vlSelfRef.scalerv_core__DOT___153642_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153548_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153641_));
    vlSelfRef.scalerv_core__DOT___114159_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114148_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___114158_));
    vlSelfRef.scalerv_core__DOT___153605_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153604_));
    vlSelfRef.scalerv_core__DOT___153371_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114157_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153370_));
    vlSelfRef.scalerv_core__DOT___153552_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153548_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153551_));
    vlSelfRef.scalerv_core__DOT___153496_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153490_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153495_));
    vlSelfRef.scalerv_core__DOT___153434_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153428_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153433_));
    vlSelfRef.scalerv_core__DOT___114139_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___114138_));
    vlSelfRef.scalerv_core__DOT___153598_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153483_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153597_));
    vlSelfRef.scalerv_core__DOT___153479_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153473_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153478_));
    vlSelfRef.scalerv_core__DOT___153635_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153494_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153634_));
    vlSelfRef.scalerv_core__DOT___153603_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153432_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153602_));
    vlSelfRef.scalerv_core__DOT___153656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153579_))));
    vlSelfRef.scalerv_core__DOT___153580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___153579_))));
    vlSelfRef.scalerv_core__DOT___153417_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___114099_))));
    vlSelfRef.scalerv_core__DOT___114100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___114099_))));
    vlSelfRef.scalerv_core__DOT___153541_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153535_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153540_));
    vlSelfRef.scalerv_core__DOT___153637_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153543_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153636_));
    vlSelfRef.scalerv_core__DOT___153660_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153659_));
    vlSelfRef.scalerv_core__DOT___153421_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___153420_));
    vlSelfRef.scalerv_core__DOT___154937_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___154604_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001079_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001079_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154604_)));
    vlSelfRef.scalerv_core__DOT___154873_ = ((IData)(vlSelfRef.scalerv_core__DOT___154611_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___154870_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154872_)));
    vlSelfRef.scalerv_core__DOT___154599_ = ((IData)(vlSelfRef.scalerv_core__DOT___001079_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___001077_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___001078_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___154598_))));
    vlSelfRef.scalerv_core__DOT___154606_ = ((IData)(vlSelfRef.scalerv_core__DOT___001077_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154598_));
    vlSelfRef.scalerv_core__DOT___154667_ = (((IData)(vlSelfRef.scalerv_core__DOT___154626_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154628_)) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___154647_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_572))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154789_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___154690_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___154754_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_589)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___154699_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___357423___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154788_));
    vlSelfRef.scalerv_core__DOT___154805_ = (((IData)(vlSelfRef.scalerv_core__DOT___001338_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011245_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___109374_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___154754_))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_582)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___109368_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___357439___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042083_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154804_));
    vlSelfRef.scalerv_core__DOT___154832_ = (((((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___109368_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___357467___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___154814_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042083_));
    vlSelfRef.scalerv_core__DOT___154896_ = (((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154674_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___154817_));
    vlSelfRef.scalerv_core__DOT___154819_ = (((IData)(vlSelfRef.scalerv_core__DOT___154674_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___154817_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154818_));
    vlSelfRef.scalerv_core__DOT___154688_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042083_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___154674_)) 
                                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___154647_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015028_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___154678_)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011269_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___357318___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___357321___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001160_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154895_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011258_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154840_)));
    vlSelfRef.scalerv_core__DOT___155046_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011254_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154700_)));
    vlSelfRef.scalerv_core__DOT___357555___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___154700_) 
                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_591)) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
                                 | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011269_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___357548___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011270_)) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___357550___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                & ((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_584)))))))));
    vlSelfRef.scalerv_core__DOT___154725_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042083_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___154700_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_577)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___015028_) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___154678_)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011267_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___357351___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___357358___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011270_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154894_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011253_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154815_)));
    vlSelfRef.scalerv_core__DOT___154816_ = ((IData)(vlSelfRef.scalerv_core__DOT___154700_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154815_));
    vlSelfRef.scalerv_core__DOT___154854_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042083_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___154815_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___040128_) 
                                                        & (((IData)(vlSelfRef.scalerv_core__DOT___039874_) 
                                                            | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_581)) 
                                                           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
                                                              | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011267_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___357482___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011266_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___357485___DOT____VdfgRegularize_h469bbfae_0_0)))))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
                                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_580)))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011269_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154893_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011259_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___154837_));
    vlSelfRef.scalerv_core__DOT___001073_ = ((IData)(vlSelfRef.scalerv_core__DOT___154902_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011247_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___154903_)));
    vlSelfRef.scalerv_core__DOT___154890_ = (((IData)(vlSelfRef.scalerv_core__DOT___109356_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154829_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___154833_));
    vlSelfRef.scalerv_core__DOT___139875_ = ((IData)(vlSelfRef.scalerv_core__DOT___139745_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139744_));
    vlSelfRef.scalerv_core__DOT___139806_ = (((IData)(vlSelfRef.scalerv_core__DOT___092261_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139800_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139803_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139744_)));
    vlSelfRef.scalerv_core__DOT___139775_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139744_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092261_)));
    vlSelfRef.scalerv_core__DOT___139909_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139791_))));
    vlSelfRef.scalerv_core__DOT___139821_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139791_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b925__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092254_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139765_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001240_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139928_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___139847_)))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001240_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___139765_))) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___092254_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139928_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___139847_))));
    vlSelfRef.scalerv_core__DOT___139770_ = ((IData)(vlSelfRef.scalerv_core__DOT___139765_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139928_));
    vlSelfRef.scalerv_core__DOT___139746_ = (((IData)(vlSelfRef.scalerv_core__DOT___139733_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139744_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139745_));
    vlSelfRef.scalerv_core__DOT___139824_ = (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139733_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092265_)));
    vlSelfRef.scalerv_core__DOT___139805_ = (((IData)(vlSelfRef.scalerv_core__DOT___092265_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139800_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139803_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139733_)));
    vlSelfRef.scalerv_core__DOT___139782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___139733_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___139780_))));
    vlSelfRef.scalerv_core__DOT___139894_ = ((IData)(vlSelfRef.scalerv_core__DOT___139813_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139814_));
    vlSelfRef.scalerv_core__DOT___139907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139790_))));
    vlSelfRef.scalerv_core__DOT___139819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139790_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT___139795_ = (((IData)(vlSelfRef.scalerv_core__DOT___011158_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139791_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139794_));
    vlSelfRef.scalerv_core__DOT___139835_ = (((IData)(vlSelfRef.scalerv_core__DOT___139832_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139737_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___139777_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139834_));
    vlSelfRef.scalerv_core__DOT___139822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139760_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT___139761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139760_))));
    vlSelfRef.scalerv_core__DOT___138515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138479_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011188_)));
    vlSelfRef.scalerv_core__DOT___138480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138479_))));
    vlSelfRef.scalerv_core__DOT___138498_ = (((IData)(vlSelfRef.scalerv_core__DOT___011186_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138436_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138483_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138484_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138470_)));
    vlSelfRef.scalerv_core__DOT___138471_ = ((IData)(vlSelfRef.scalerv_core__DOT___011187_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138470_));
    vlSelfRef.scalerv_core__DOT___138440_ = (((IData)(vlSelfRef.scalerv_core__DOT___011186_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138436_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138439_));
    vlSelfRef.scalerv_core__DOT___138492_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138417_));
    vlSelfRef.scalerv_core__DOT___138418_ = ((IData)(vlSelfRef.scalerv_core__DOT___011188_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138417_));
    vlSelfRef.scalerv_core__DOT___138508_ = (((IData)(vlSelfRef.scalerv_core__DOT___138470_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138506_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138507_));
    vlSelfRef.scalerv_core__DOT___138568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138433_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011188_)));
    vlSelfRef.scalerv_core__DOT___139375_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139346_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011168_)));
    vlSelfRef.scalerv_core__DOT___139392_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139357_));
    vlSelfRef.scalerv_core__DOT___139358_ = ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139357_));
    vlSelfRef.scalerv_core__DOT___139216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139091_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139088_))));
    vlSelfRef.scalerv_core__DOT___139092_ = (((IData)(vlSelfRef.scalerv_core__DOT___139078_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139088_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139091_));
    vlSelfRef.scalerv_core__DOT___139151_ = (((IData)(vlSelfRef.scalerv_core__DOT___011171_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___088321_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139145_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139148_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139088_)));
    vlSelfRef.scalerv_core__DOT___139126_ = (((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139088_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139118_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___088321_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___139111_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139107_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001188_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139109_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___139190_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___139275_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___139190_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001188_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___139107_)))));
    vlSelfRef.scalerv_core__DOT___139251_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139137_))));
    vlSelfRef.scalerv_core__DOT___139166_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139137_));
    vlSelfRef.scalerv_core__DOT___139177_ = ((IData)(vlSelfRef.scalerv_core__DOT___337876___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___139082_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___139121_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139175_)));
    vlSelfRef.scalerv_core__DOT___337867___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139119_));
    vlSelfRef.scalerv_core__DOT___139160_ = ((IData)(vlSelfRef.scalerv_core__DOT___139158_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139159_));
    vlSelfRef.scalerv_core__DOT___139165_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139135_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011173_)));
    vlSelfRef.scalerv_core__DOT___139136_ = ((IData)(vlSelfRef.scalerv_core__DOT___011173_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139135_));
    vlSelfRef.scalerv_core__DOT___139112_ = (((IData)(vlSelfRef.scalerv_core__DOT___139105_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139110_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139111_));
    vlSelfRef.scalerv_core__DOT___138942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138911_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011178_)));
    vlSelfRef.scalerv_core__DOT___138948_ = ((IData)(vlSelfRef.scalerv_core__DOT___138946_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138947_));
    vlSelfRef.scalerv_core__DOT___139012_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138923_));
    vlSelfRef.scalerv_core__DOT___138924_ = ((IData)(vlSelfRef.scalerv_core__DOT___011178_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138923_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_479 = ((IData)(vlSelfRef.scalerv_core__DOT___138874_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138885_));
    vlSelfRef.scalerv_core__DOT___138930_ = (((IData)(vlSelfRef.scalerv_core__DOT___011176_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138873_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138927_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138929_)));
    vlSelfRef.scalerv_core__DOT___138955_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138899_));
    vlSelfRef.scalerv_core__DOT___138900_ = ((IData)(vlSelfRef.scalerv_core__DOT___011178_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138899_));
    vlSelfRef.scalerv_core__DOT___138913_ = (((IData)(vlSelfRef.scalerv_core__DOT___011176_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138873_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138912_));
    vlSelfRef.scalerv_core__DOT___139014_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138904_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011178_)));
    vlSelfRef.scalerv_core__DOT___138905_ = ((IData)(vlSelfRef.scalerv_core__DOT___011178_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138904_));
    vlSelfRef.scalerv_core__DOT___139038_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138935_))));
    vlSelfRef.scalerv_core__DOT___337621___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138935_));
    vlSelfRef.scalerv_core__DOT___138977_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138874_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138885_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___138869_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___138975_))))));
    vlSelfRef.scalerv_core__DOT___138782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138728_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138654_))));
    vlSelfRef.scalerv_core__DOT___138771_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138641_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138654_)));
    vlSelfRef.scalerv_core__DOT___138655_ = (((IData)(vlSelfRef.scalerv_core__DOT___011181_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___235978_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138626_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138643_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138654_)));
    vlSelfRef.scalerv_core__DOT___138699_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138654_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138697_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___235978_)));
    vlSelfRef.scalerv_core__DOT___138732_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138695_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.scalerv_core__DOT___138696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138695_))));
    vlSelfRef.scalerv_core__DOT___138804_ = ((IData)(vlSelfRef.scalerv_core__DOT___138716_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138717_));
    vlSelfRef.scalerv_core__DOT___337429___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138705_));
    vlSelfRef.scalerv_core__DOT___138731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138693_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.scalerv_core__DOT___138694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138693_))));
    vlSelfRef.scalerv_core__DOT___138687_ = (((IData)(vlSelfRef.scalerv_core__DOT___138674_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___138685_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138686_));
    vlSelfRef.scalerv_core__DOT___138317_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___138242_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138246_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)))));
    vlSelfRef.scalerv_core__DOT___138281_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___138206_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138246_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___138242_))));
    vlSelfRef.scalerv_core__DOT___138321_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138165_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138242_))));
    vlSelfRef.scalerv_core__DOT___138351_ = ((IData)(vlSelfRef.scalerv_core__DOT___336809___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138256_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138242_)));
    vlSelfRef.scalerv_core__DOT___138244_ = (((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138242_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102281_)));
    vlSelfRef.scalerv_core__DOT___138340_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138272_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138271_)));
    vlSelfRef.scalerv_core__DOT___138329_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138228_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001411_)));
    vlSelfRef.scalerv_core__DOT___138359_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138228_))));
    vlSelfRef.scalerv_core__DOT___138209_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138208_));
    vlSelfRef.scalerv_core__DOT___138240_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138208_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b646__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___138198_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001180_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036952_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138236_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___036952_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___095051_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___138198_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___138198_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___138236_))))));
    vlSelfRef.scalerv_core__DOT___138238_ = (((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138236_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___138198_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036952_));
    vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011192_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138247_));
    vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___095060_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138247_));
    vlSelfRef.scalerv_core__DOT___139603_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139525_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139586_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139602_)));
    vlSelfRef.scalerv_core__DOT___139564_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139563_));
    vlSelfRef.scalerv_core__DOT___139572_ = ((IData)(vlSelfRef.scalerv_core__DOT___011163_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139563_));
    vlSelfRef.scalerv_core__DOT___139531_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139525_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139530_));
    vlSelfRef.scalerv_core__DOT___338428___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___139521_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139537_));
    vlSelfRef.scalerv_core__DOT___139588_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139505_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___139586_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139537_)));
    vlSelfRef.scalerv_core__DOT___139538_ = (((IData)(vlSelfRef.scalerv_core__DOT___139505_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139534_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139537_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011162_)));
    vlSelfRef.scalerv_core__DOT___139516_ = (((IData)(vlSelfRef.scalerv_core__DOT___011161_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139505_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139515_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139062_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139063_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139062_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139063_)))));
    vlSelfRef.scalerv_core__DOT___139060_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138870_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001187_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138874_)));
    vlSelfRef.scalerv_core__DOT___139696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139576_))));
    vlSelfRef.scalerv_core__DOT___139597_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139576_));
    vlSelfRef.scalerv_core__DOT___139394_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139331_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139393_));
    vlSelfRef.scalerv_core__DOT___139447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139339_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011168_)));
    vlSelfRef.scalerv_core__DOT___139340_ = ((IData)(vlSelfRef.scalerv_core__DOT___011168_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139339_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139492_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139493_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139492_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139493_)))));
    vlSelfRef.scalerv_core__DOT___139490_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139307_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139311_)));
    vlSelfRef.scalerv_core__DOT___139323_ = ((IData)(vlSelfRef.scalerv_core__DOT___139307_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139311_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139322_)));
    vlSelfRef.scalerv_core__DOT___046081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d))));
    vlSelfRef.scalerv_core__DOT___453120___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d));
    vlSelfRef.scalerv_core__DOT___446140___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032605_));
    vlSelfRef.scalerv_core__DOT___446140___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139279_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139280_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139279_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139280_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b806__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___139111_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139105_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001188_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139098_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___139110_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001188_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___139098_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139111_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___139105_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___139111_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139105_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___139110_))))));
    vlSelfRef.scalerv_core__DOT___139276_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139098_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001188_)));
    vlSelfRef.scalerv_core__DOT___139229_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139128_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011173_)));
    vlSelfRef.scalerv_core__DOT___138795_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138701_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_478 = ((IData)(vlSelfRef.scalerv_core__DOT___138701_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___138705_));
    vlSelfRef.scalerv_core__DOT___032640_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d))));
    vlSelfRef.scalerv_core__DOT___446018___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034274_));
    vlSelfRef.scalerv_core__DOT___448035___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d));
    vlSelfRef.scalerv_core__DOT___446018___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138843_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138844_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138843_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138844_)))));
    vlSelfRef.scalerv_core__DOT___138832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___138686_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___138685_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138689_));
    vlSelfRef.scalerv_core__DOT___138834_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138689_))));
    vlSelfRef.scalerv_core__DOT___136624_ = ((IData)(vlSelfRef.scalerv_core__DOT___136629_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136472_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b322__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136628_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136629_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136628_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136629_)))));
    vlSelfRef.scalerv_core__DOT___136520_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136482_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136519_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136426_)));
    vlSelfRef.scalerv_core__DOT___136498_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011074_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136482_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136494_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136426_)));
    vlSelfRef.scalerv_core__DOT___136483_ = ((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136482_)));
    vlSelfRef.scalerv_core__DOT___136579_ = ((IData)(vlSelfRef.scalerv_core__DOT___136421_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136454_));
    vlSelfRef.scalerv_core__DOT___334813___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136454_));
    vlSelfRef.scalerv_core__DOT___136511_ = (((IData)(vlSelfRef.scalerv_core__DOT___011073_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___121169_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136507_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136508_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136454_)));
    vlSelfRef.scalerv_core__DOT___136488_ = (((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136454_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136486_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___121169_)));
    vlSelfRef.scalerv_core__DOT___136533_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136500_));
    vlSelfRef.scalerv_core__DOT___136501_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136500_));
    vlSelfRef.scalerv_core__DOT___136476_ = ((IData)(vlSelfRef.scalerv_core__DOT___136472_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136475_));
    vlSelfRef.scalerv_core__DOT___136527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136524_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___136525_)));
    vlSelfRef.scalerv_core__DOT___136469_ = ((IData)(vlSelfRef.scalerv_core__DOT___136421_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___136448_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___136454_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___136460_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___136466_)))));
    vlSelfRef.scalerv_core__DOT___136592_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136466_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136507_))));
    vlSelfRef.scalerv_core__DOT___136569_ = ((IData)(vlSelfRef.scalerv_core__DOT___136421_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136466_));
    vlSelfRef.scalerv_core__DOT___136616_ = ((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136466_)));
    vlSelfRef.scalerv_core__DOT___136512_ = ((IData)(vlSelfRef.scalerv_core__DOT___136466_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136508_));
    vlSelfRef.scalerv_core__DOT___334727___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011074_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136466_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___137528_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___137730_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137528_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137730_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001177_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___137734_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034031_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137734_)))));
    vlSelfRef.scalerv_core__DOT___137733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034032_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001177_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b524__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___137507_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001177_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034032_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___137529_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001177_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___034032_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102193_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___137507_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___137507_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___137529_))))));
    vlSelfRef.scalerv_core__DOT___137531_ = (((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137507_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___137521_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___137529_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034032_));
    vlSelfRef.scalerv_core__DOT___137611_ = ((IData)(vlSelfRef.scalerv_core__DOT___102202_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___104292_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___137507_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___137529_))));
    vlSelfRef.scalerv_core__DOT___137642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137595_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137558_))));
    vlSelfRef.scalerv_core__DOT___137675_ = ((IData)(vlSelfRef.scalerv_core__DOT___137572_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137558_));
    vlSelfRef.scalerv_core__DOT___137718_ = ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137558_));
    vlSelfRef.scalerv_core__DOT___137684_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137558_));
    vlSelfRef.scalerv_core__DOT___137559_ = ((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137558_));
    vlSelfRef.scalerv_core__DOT___137586_ = (((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137537_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137511_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137577_)));
    vlSelfRef.scalerv_core__DOT___137538_ = ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137537_));
    vlSelfRef.scalerv_core__DOT___137578_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137537_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137562_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137577_)));
    vlSelfRef.scalerv_core__DOT___137465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137334_))));
    vlSelfRef.scalerv_core__DOT___137368_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137334_));
    vlSelfRef.scalerv_core__DOT___137311_ = ((IData)(vlSelfRef.scalerv_core__DOT___137299_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137305_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137310_)));
    vlSelfRef.scalerv_core__DOT___137320_ = (((IData)(vlSelfRef.scalerv_core__DOT___011053_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___106915_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137317_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137299_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137335_ = (((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137299_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137333_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106915_)));
    vlSelfRef.scalerv_core__DOT___137346_ = (((IData)(vlSelfRef.scalerv_core__DOT___011053_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___106915_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137345_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137350_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137483_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137350_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137483_)))));
    vlSelfRef.scalerv_core__DOT___137371_ = (((IData)(vlSelfRef.scalerv_core__DOT___137317_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137342_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137314_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137358_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137342_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137314_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011054_)));
    vlSelfRef.scalerv_core__DOT___137343_ = ((IData)(vlSelfRef.scalerv_core__DOT___137340_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137342_));
    vlSelfRef.scalerv_core__DOT___138045_ = (((IData)(vlSelfRef.scalerv_core__DOT___011039_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137980_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138044_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137959_)));
    vlSelfRef.scalerv_core__DOT___138023_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011039_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137980_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137999_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137959_)));
    vlSelfRef.scalerv_core__DOT___336159___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___137655_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011050_));
    vlSelfRef.scalerv_core__DOT___137702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137564_))));
    vlSelfRef.scalerv_core__DOT___137651_ = ((IData)(vlSelfRef.scalerv_core__DOT___137564_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137566_));
    vlSelfRef.scalerv_core__DOT___137594_ = ((IData)(vlSelfRef.scalerv_core__DOT___137546_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137551_));
    vlSelfRef.scalerv_core__DOT___137576_ = (((IData)(vlSelfRef.scalerv_core__DOT___102202_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137572_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137546_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137574_)));
    vlSelfRef.scalerv_core__DOT___137548_ = (((IData)(vlSelfRef.scalerv_core__DOT___011049_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137546_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011049_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102202_)));
    vlSelfRef.scalerv_core__DOT___137650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137568_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011050_)));
    vlSelfRef.scalerv_core__DOT___336155___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___137568_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011050_));
    vlSelfRef.scalerv_core__DOT___137569_ = ((IData)(vlSelfRef.scalerv_core__DOT___137564_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137566_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137568_)));
    vlSelfRef.scalerv_core__DOT___137601_ = (((IData)(vlSelfRef.scalerv_core__DOT___137598_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137515_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137556_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137600_));
    vlSelfRef.scalerv_core__DOT___336117___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___137554_));
    vlSelfRef.scalerv_core__DOT___137717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137554_))));
    vlSelfRef.scalerv_core__DOT___137471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137336_))));
    vlSelfRef.scalerv_core__DOT___137369_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137336_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011055_)));
    vlSelfRef.scalerv_core__DOT___137376_ = ((IData)(vlSelfRef.scalerv_core__DOT___137373_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137374_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137375_)));
    vlSelfRef.scalerv_core__DOT___137436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137361_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011055_)));
    vlSelfRef.scalerv_core__DOT___137362_ = ((IData)(vlSelfRef.scalerv_core__DOT___011055_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137361_));
    vlSelfRef.scalerv_core__DOT___137386_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137361_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137385_));
    vlSelfRef.scalerv_core__DOT___137429_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137327_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137272_))));
    vlSelfRef.scalerv_core__DOT___137445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137317_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137327_))));
    vlSelfRef.scalerv_core__DOT___137472_ = ((IData)(vlSelfRef.scalerv_core__DOT___137340_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137327_));
    vlSelfRef.scalerv_core__DOT___137329_ = ((IData)(vlSelfRef.scalerv_core__DOT___137319_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137327_));
    vlSelfRef.scalerv_core__DOT___138097_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001179_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138009_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___138017_)))));
    vlSelfRef.scalerv_core__DOT___138106_ = ((IData)(vlSelfRef.scalerv_core__DOT___137954_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138017_));
    vlSelfRef.scalerv_core__DOT___138036_ = (((IData)(vlSelfRef.scalerv_core__DOT___011038_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___095187_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138032_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138033_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138017_)));
    vlSelfRef.scalerv_core__DOT___138018_ = (((IData)(vlSelfRef.scalerv_core__DOT___095187_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138001_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138017_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011039_)));
    vlSelfRef.scalerv_core__DOT___138054_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138027_));
    vlSelfRef.scalerv_core__DOT___138028_ = ((IData)(vlSelfRef.scalerv_core__DOT___011040_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138027_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b605__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___137992_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___137986_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001179_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137990_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___138077_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___138156_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___138077_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001179_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137986_)))));
    vlSelfRef.scalerv_core__DOT___138055_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138003_));
    vlSelfRef.scalerv_core__DOT___138004_ = ((IData)(vlSelfRef.scalerv_core__DOT___011040_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138003_));
    vlSelfRef.scalerv_core__DOT___138012_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011038_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137998_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138011_));
    vlSelfRef.scalerv_core__DOT___136698_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011070_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136697_))));
    vlSelfRef.scalerv_core__DOT___136702_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___136697_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011070_));
    vlSelfRef.scalerv_core__DOT___335063___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___136636_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136713_));
    vlSelfRef.scalerv_core__DOT___136728_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136661_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136726_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136713_)));
    vlSelfRef.scalerv_core__DOT___136714_ = (((IData)(vlSelfRef.scalerv_core__DOT___136695_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136661_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136713_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011069_)));
    vlSelfRef.scalerv_core__DOT___136667_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136661_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136666_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b482__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137484_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137485_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137484_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137485_)))));
    vlSelfRef.scalerv_core__DOT___335908___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___137344_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137810_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137949_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137810_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137949_)))));
    vlSelfRef.scalerv_core__DOT___137888_ = ((IData)(vlSelfRef.scalerv_core__DOT___137740_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137769_));
    vlSelfRef.scalerv_core__DOT___137777_ = ((IData)(vlSelfRef.scalerv_core__DOT___137755_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137769_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137776_)));
    vlSelfRef.scalerv_core__DOT___137834_ = (((IData)(vlSelfRef.scalerv_core__DOT___011043_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___105013_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137831_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137769_)));
    vlSelfRef.scalerv_core__DOT___137821_ = (((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137769_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137816_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___105013_)));
    vlSelfRef.scalerv_core__DOT___137925_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137815_))));
    vlSelfRef.scalerv_core__DOT___137850_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137815_));
    vlSelfRef.scalerv_core__DOT___137889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137740_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137790_))));
    vlSelfRef.scalerv_core__DOT___137904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137790_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137828_))));
    vlSelfRef.scalerv_core__DOT___137934_ = ((IData)(vlSelfRef.scalerv_core__DOT___090809_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137790_));
    vlSelfRef.scalerv_core__DOT___137835_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011044_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137790_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b564__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___137947_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___137938_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137938_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___137947_)));
    vlSelfRef.scalerv_core__DOT___137943_ = ((IData)(vlSelfRef.scalerv_core__DOT___137808_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137863_));
    vlSelfRef.scalerv_core__DOT___137948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137863_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001178_)));
    vlSelfRef.scalerv_core__DOT___336444___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___090809_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___137798_));
    vlSelfRef.scalerv_core__DOT___137841_ = (((IData)(vlSelfRef.scalerv_core__DOT___137743_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137831_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137828_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137798_)));
    vlSelfRef.scalerv_core__DOT___137800_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011044_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137798_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137743_)));
    vlSelfRef.scalerv_core__DOT___137809_ = (((IData)(vlSelfRef.scalerv_core__DOT___090809_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137798_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___137804_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___137806_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137808_));
    vlSelfRef.scalerv_core__DOT___137839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137823_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011045_)));
    vlSelfRef.scalerv_core__DOT___137906_ = ((IData)(vlSelfRef.scalerv_core__DOT___137842_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137843_));
    vlSelfRef.scalerv_core__DOT___137849_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137813_));
    vlSelfRef.scalerv_core__DOT___137814_ = ((IData)(vlSelfRef.scalerv_core__DOT___011045_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137813_));
    vlSelfRef.scalerv_core__DOT___137895_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137819_));
    vlSelfRef.scalerv_core__DOT___137820_ = ((IData)(vlSelfRef.scalerv_core__DOT___011045_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137819_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b363__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136709_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136840_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136709_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136840_)))));
    vlSelfRef.scalerv_core__DOT___136789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136636_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136654_))));
    vlSelfRef.scalerv_core__DOT___334949___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___136636_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136654_));
    vlSelfRef.scalerv_core__DOT___136830_ = ((IData)(vlSelfRef.scalerv_core__DOT___136705_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136654_));
    vlSelfRef.scalerv_core__DOT___136737_ = ((IData)(vlSelfRef.scalerv_core__DOT___136654_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136726_));
    vlSelfRef.scalerv_core__DOT___136731_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011069_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136654_));
    vlSelfRef.scalerv_core__DOT___136822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011070_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136694_))));
    vlSelfRef.scalerv_core__DOT___136793_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011070_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136694_));
    vlSelfRef.scalerv_core__DOT___136785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136636_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136716_))));
    vlSelfRef.scalerv_core__DOT___136781_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136716_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136719_)));
    vlSelfRef.scalerv_core__DOT___136751_ = ((IData)(vlSelfRef.scalerv_core__DOT___136713_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136716_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136719_)));
    vlSelfRef.scalerv_core__DOT___136729_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___114729_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136726_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136716_)));
    vlSelfRef.scalerv_core__DOT___136717_ = (((IData)(vlSelfRef.scalerv_core__DOT___114729_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136695_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136716_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011069_)));
    vlSelfRef.scalerv_core__DOT___136679_ = (((IData)(vlSelfRef.scalerv_core__DOT___011068_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114729_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136678_));
    vlSelfRef.scalerv_core__DOT___138049_ = ((IData)(vlSelfRef.scalerv_core__DOT___138046_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138047_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138048_)));
    vlSelfRef.scalerv_core__DOT___138133_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138026_))));
    vlSelfRef.scalerv_core__DOT___138059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011040_)));
    vlSelfRef.scalerv_core__DOT___137993_ = (((IData)(vlSelfRef.scalerv_core__DOT___137980_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137991_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137992_));
    vlSelfRef.scalerv_core__DOT___138042_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138010_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011040_)));
    vlSelfRef.scalerv_core__DOT___138139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138007_))));
    vlSelfRef.scalerv_core__DOT___138111_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138007_));
    vlSelfRef.scalerv_core__DOT___056526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d))));
    vlSelfRef.scalerv_core__DOT___457493___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d));
    vlSelfRef.scalerv_core__DOT___444964___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138160_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138161_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138160_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138161_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b606__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___137992_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___137980_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001179_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137970_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___137991_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001179_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___137970_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___137992_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___137980_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___137992_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___137980_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___137991_))))));
    vlSelfRef.scalerv_core__DOT___138157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137970_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001179_)));
    vlSelfRef.scalerv_core__DOT___137154_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___137073_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137139_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137141_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137115_)));
    vlSelfRef.scalerv_core__DOT___137129_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011059_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137115_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137073_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011059_)));
    vlSelfRef.scalerv_core__DOT___137214_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137132_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011060_)));
    vlSelfRef.scalerv_core__DOT___137133_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137132_))));
    vlSelfRef.scalerv_core__DOT___137163_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137125_));
    vlSelfRef.scalerv_core__DOT___137126_ = ((IData)(vlSelfRef.scalerv_core__DOT___011060_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137125_));
    vlSelfRef.scalerv_core__DOT___137102_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011058_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137067_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137101_));
    vlSelfRef.scalerv_core__DOT___137168_ = ((IData)(vlSelfRef.scalerv_core__DOT___137095_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137107_));
    vlSelfRef.scalerv_core__DOT___137146_ = (((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___121067_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___137141_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137139_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137095_)));
    vlSelfRef.scalerv_core__DOT___137096_ = (((IData)(vlSelfRef.scalerv_core__DOT___121067_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137088_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137095_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011059_)));
    vlSelfRef.scalerv_core__DOT___137117_ = (((IData)(vlSelfRef.scalerv_core__DOT___011058_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___121067_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137116_));
    vlSelfRef.scalerv_core__DOT___137072_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137058_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___137071_))));
    vlSelfRef.scalerv_core__DOT___137217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137089_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011060_)));
    vlSelfRef.scalerv_core__DOT___137245_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137089_))));
    vlSelfRef.scalerv_core__DOT___137250_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137108_))));
    vlSelfRef.scalerv_core__DOT___137152_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137108_));
    vlSelfRef.scalerv_core__DOT___137028_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136874_))));
    vlSelfRef.scalerv_core__DOT___136875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136874_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011065_)));
    vlSelfRef.scalerv_core__DOT___135061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134982_))));
    vlSelfRef.scalerv_core__DOT___135000_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___108918_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134994_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134996_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134982_)));
    vlSelfRef.scalerv_core__DOT___134983_ = (((IData)(vlSelfRef.scalerv_core__DOT___108918_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134975_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134982_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011109_)));
    vlSelfRef.scalerv_core__DOT___135094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134967_))));
    vlSelfRef.scalerv_core__DOT___134968_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134967_));
    vlSelfRef.scalerv_core__DOT___135109_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049811_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___134969_))));
    vlSelfRef.scalerv_core__DOT___135005_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___134910_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134996_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134994_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134955_)));
    vlSelfRef.scalerv_core__DOT___134956_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___134910_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134947_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011109_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134955_)));
    vlSelfRef.scalerv_core__DOT___135019_ = ((IData)(vlSelfRef.scalerv_core__DOT___134982_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134986_));
    vlSelfRef.scalerv_core__DOT___134999_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___091540_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134994_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134996_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134986_)));
    vlSelfRef.scalerv_core__DOT___134987_ = (((IData)(vlSelfRef.scalerv_core__DOT___091540_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134975_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134986_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011109_)));
    vlSelfRef.scalerv_core__DOT___134941_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___091540_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134940_));
    vlSelfRef.scalerv_core__DOT___134997_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134920_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134994_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134995_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134996_)));
    vlSelfRef.scalerv_core__DOT___135012_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134976_));
    vlSelfRef.scalerv_core__DOT___134977_ = ((IData)(vlSelfRef.scalerv_core__DOT___011110_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134976_));
    vlSelfRef.scalerv_core__DOT___134930_ = (((IData)(vlSelfRef.scalerv_core__DOT___011108_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___134920_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134929_));
    vlSelfRef.scalerv_core__DOT___135099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134980_))));
    vlSelfRef.scalerv_core__DOT___135013_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134980_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011110_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137267_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137268_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137267_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137268_)))));
    vlSelfRef.scalerv_core__DOT___137264_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137113_));
    vlSelfRef.scalerv_core__DOT___136883_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136882_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011065_)));
    vlSelfRef.scalerv_core__DOT___136951_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136926_));
    vlSelfRef.scalerv_core__DOT___136927_ = ((IData)(vlSelfRef.scalerv_core__DOT___011065_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136926_));
    vlSelfRef.scalerv_core__DOT___136940_ = (((IData)(vlSelfRef.scalerv_core__DOT___011064_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136886_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136939_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136851_)));
    vlSelfRef.scalerv_core__DOT___136888_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136886_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136887_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136851_)));
    vlSelfRef.scalerv_core__DOT___136999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136846_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136910_))));
    vlSelfRef.scalerv_core__DOT___136949_ = ((IData)(vlSelfRef.scalerv_core__DOT___136881_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136910_));
    vlSelfRef.scalerv_core__DOT___136933_ = (((IData)(vlSelfRef.scalerv_core__DOT___011063_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___091424_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136929_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136930_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136910_)));
    vlSelfRef.scalerv_core__DOT___136911_ = (((IData)(vlSelfRef.scalerv_core__DOT___091424_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136873_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136910_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011064_)));
    vlSelfRef.scalerv_core__DOT___137005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136899_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011065_)));
    vlSelfRef.scalerv_core__DOT___137024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136899_))));
    vlSelfRef.scalerv_core__DOT___136923_ = (((IData)(vlSelfRef.scalerv_core__DOT___136886_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136921_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136922_));
    vlSelfRef.scalerv_core__DOT___043954_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d)))));
    vlSelfRef.scalerv_core__DOT___043953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d))));
    vlSelfRef.scalerv_core__DOT___136944_ = ((IData)(vlSelfRef.scalerv_core__DOT___136942_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136943_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b405__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___136922_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___136920_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001173_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136894_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___136973_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___137045_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___136973_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001173_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136920_)))));
    vlSelfRef.scalerv_core__DOT___136952_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136904_));
    vlSelfRef.scalerv_core__DOT___136905_ = ((IData)(vlSelfRef.scalerv_core__DOT___011065_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136904_));
    vlSelfRef.scalerv_core__DOT___136907_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011063_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136901_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136906_));
    vlSelfRef.scalerv_core__DOT___043355_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d))));
    vlSelfRef.scalerv_core__DOT___444697___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137048_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137049_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137048_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137049_)))));
    vlSelfRef.scalerv_core__DOT___137037_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___136922_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136918_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136921_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136918_)))));
    vlSelfRef.scalerv_core__DOT___137039_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136918_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001173_)));
    vlSelfRef.scalerv_core__DOT___136801_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136720_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011070_)));
    vlSelfRef.scalerv_core__DOT___136829_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011070_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136720_))));
    vlSelfRef.scalerv_core__DOT___136721_ = (((IData)(vlSelfRef.scalerv_core__DOT___011069_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136654_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136720_));
    vlSelfRef.scalerv_core__DOT___059731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d))));
    vlSelfRef.scalerv_core__DOT___444847___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b362__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136841_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136842_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136841_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136842_)))));
    vlSelfRef.scalerv_core__DOT___136839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136707_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136709_)));
    vlSelfRef.scalerv_core__DOT___136517_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136490_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011075_)));
    vlSelfRef.scalerv_core__DOT___136491_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136490_));
    vlSelfRef.scalerv_core__DOT___136536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136502_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011075_)));
    vlSelfRef.scalerv_core__DOT___136503_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136502_));
    vlSelfRef.scalerv_core__DOT___136612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136487_))));
    vlSelfRef.scalerv_core__DOT___136537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136487_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011075_)));
    vlSelfRef.scalerv_core__DOT___135210_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___094146_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135207_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135171_)));
    vlSelfRef.scalerv_core__DOT___135172_ = (((IData)(vlSelfRef.scalerv_core__DOT___094146_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135166_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135171_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011104_)));
    vlSelfRef.scalerv_core__DOT___135146_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___094146_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135145_));
    vlSelfRef.scalerv_core__DOT___135319_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135199_))));
    vlSelfRef.scalerv_core__DOT___135233_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135199_));
    vlSelfRef.scalerv_core__DOT___135223_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135158_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135207_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135222_)));
    vlSelfRef.scalerv_core__DOT___135234_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135202_));
    vlSelfRef.scalerv_core__DOT___135203_ = ((IData)(vlSelfRef.scalerv_core__DOT___011105_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135202_));
    vlSelfRef.scalerv_core__DOT___135178_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135158_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135177_));
    vlSelfRef.scalerv_core__DOT___135281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135164_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135230_))));
    vlSelfRef.scalerv_core__DOT___135242_ = ((IData)(vlSelfRef.scalerv_core__DOT___135164_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135171_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135183_)));
    vlSelfRef.scalerv_core__DOT___135209_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135129_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135207_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135164_)));
    vlSelfRef.scalerv_core__DOT___135167_ = (((IData)(vlSelfRef.scalerv_core__DOT___011104_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135164_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135166_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135129_)));
    vlSelfRef.scalerv_core__DOT___135140_ = (((IData)(vlSelfRef.scalerv_core__DOT___011103_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135139_));
    vlSelfRef.scalerv_core__DOT___136369_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136256_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011080_)));
    vlSelfRef.scalerv_core__DOT___136393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136256_))));
    vlSelfRef.scalerv_core__DOT___136300_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136272_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011080_)));
    vlSelfRef.scalerv_core__DOT___136315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136279_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011080_)));
    vlSelfRef.scalerv_core__DOT___136280_ = ((IData)(vlSelfRef.scalerv_core__DOT___011080_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136279_));
    vlSelfRef.scalerv_core__DOT___136303_ = (((IData)(vlSelfRef.scalerv_core__DOT___011079_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136233_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136302_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136276_)));
    vlSelfRef.scalerv_core__DOT___136277_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011079_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136233_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136275_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136276_)));
    vlSelfRef.scalerv_core__DOT___136361_ = ((IData)(vlSelfRef.scalerv_core__DOT___136313_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136267_));
    vlSelfRef.scalerv_core__DOT___136322_ = ((IData)(vlSelfRef.scalerv_core__DOT___136267_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136271_));
    vlSelfRef.scalerv_core__DOT___136293_ = (((IData)(vlSelfRef.scalerv_core__DOT___011078_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___107351_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136289_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136290_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136267_)));
    vlSelfRef.scalerv_core__DOT___136268_ = (((IData)(vlSelfRef.scalerv_core__DOT___107351_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136255_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136267_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011079_)));
    vlSelfRef.scalerv_core__DOT___136390_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136281_))));
    vlSelfRef.scalerv_core__DOT___136316_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136281_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011080_)));
    vlSelfRef.scalerv_core__DOT___136247_ = (((IData)(vlSelfRef.scalerv_core__DOT___136233_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136245_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136246_));
    vlSelfRef.scalerv_core__DOT___136307_ = ((IData)(vlSelfRef.scalerv_core__DOT___136304_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136305_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136306_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b285__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___136246_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___136239_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001183_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136244_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___136334_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___136411_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___136334_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001183_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136239_)))));
    vlSelfRef.scalerv_core__DOT___136299_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136282_));
    vlSelfRef.scalerv_core__DOT___136283_ = ((IData)(vlSelfRef.scalerv_core__DOT___011080_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136282_));
    vlSelfRef.scalerv_core__DOT___136263_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011078_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136260_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136262_));
    vlSelfRef.scalerv_core__DOT___135439_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135399_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135403_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135373_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135436_)));
    vlSelfRef.scalerv_core__DOT___135518_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135425_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011100_)));
    vlSelfRef.scalerv_core__DOT___135401_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135399_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135400_));
    vlSelfRef.scalerv_core__DOT___135487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135365_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135373_))));
    vlSelfRef.scalerv_core__DOT___135374_ = ((IData)(vlSelfRef.scalerv_core__DOT___135365_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135370_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135373_)));
    vlSelfRef.scalerv_core__DOT___135498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135365_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135346_))));
    vlSelfRef.scalerv_core__DOT___135440_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135382_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135403_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135436_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135365_)));
    vlSelfRef.scalerv_core__DOT___135385_ = (((IData)(vlSelfRef.scalerv_core__DOT___011099_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135365_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135382_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135384_)));
    vlSelfRef.scalerv_core__DOT___135408_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135382_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135407_));
    vlSelfRef.scalerv_core__DOT___444831___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___053475_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b242__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136207_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136208_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136207_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136208_)))));
    vlSelfRef.scalerv_core__DOT___136204_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136088_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001290_)));
    vlSelfRef.scalerv_core__DOT___136057_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136053_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136054_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136056_)));
    vlSelfRef.scalerv_core__DOT___136093_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136053_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136082_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136056_)));
    vlSelfRef.scalerv_core__DOT___136090_ = ((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136053_)));
    vlSelfRef.scalerv_core__DOT___030691_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d)))));
    vlSelfRef.scalerv_core__DOT___030690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d))));
    vlSelfRef.scalerv_core__DOT___136105_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136083_));
    vlSelfRef.scalerv_core__DOT___136084_ = ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136083_));
    vlSelfRef.scalerv_core__DOT___136038_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011083_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136032_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136037_));
    vlSelfRef.scalerv_core__DOT___136072_ = (((IData)(vlSelfRef.scalerv_core__DOT___011083_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___094139_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___136065_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136028_)));
    vlSelfRef.scalerv_core__DOT___136047_ = (((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136028_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136046_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___094139_)));
    vlSelfRef.scalerv_core__DOT___136104_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136095_));
    vlSelfRef.scalerv_core__DOT___136096_ = ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136095_));
    vlSelfRef.scalerv_core__DOT___136203_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001290_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136085_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001290_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136127_)));
    vlSelfRef.scalerv_core__DOT___136187_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136094_))));
    vlSelfRef.scalerv_core__DOT___136103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136094_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011085_)));
    vlSelfRef.scalerv_core__DOT___136089_ = ((IData)(vlSelfRef.scalerv_core__DOT___136085_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136086_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136088_)));
    vlSelfRef.scalerv_core__DOT___136118_ = (((IData)(vlSelfRef.scalerv_core__DOT___136115_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136022_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___136032_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136117_));
    vlSelfRef.scalerv_core__DOT___136192_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136077_))));
    vlSelfRef.scalerv_core__DOT___136108_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136077_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011085_)));
    vlSelfRef.scalerv_core__DOT___136106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136078_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011085_)));
    vlSelfRef.scalerv_core__DOT___037654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d))));
    vlSelfRef.scalerv_core__DOT___449877___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d));
    vlSelfRef.scalerv_core__DOT___444831___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b282__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136414_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136415_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136414_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136415_)))));
    vlSelfRef.scalerv_core__DOT___136403_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___136246_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136250_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136245_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136250_)))));
    vlSelfRef.scalerv_core__DOT___136405_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136250_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001183_)));
    vlSelfRef.scalerv_core__DOT___135895_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___135805_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135878_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135879_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135894_)));
    vlSelfRef.scalerv_core__DOT___135813_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135805_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135812_));
    vlSelfRef.scalerv_core__DOT___135950_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135859_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011090_)));
    vlSelfRef.scalerv_core__DOT___135860_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135859_))));
    vlSelfRef.scalerv_core__DOT___135881_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___117366_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135878_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135879_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135873_)));
    vlSelfRef.scalerv_core__DOT___135874_ = (((IData)(vlSelfRef.scalerv_core__DOT___117366_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135848_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135873_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011089_)));
    vlSelfRef.scalerv_core__DOT___135837_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___117366_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135836_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b202__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135995_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135996_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135995_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135996_)))));
    vlSelfRef.scalerv_core__DOT___135992_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135866_));
    vlSelfRef.scalerv_core__DOT___135674_ = (((IData)(vlSelfRef.scalerv_core__DOT___011094_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135621_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135673_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135615_)));
    vlSelfRef.scalerv_core__DOT___135622_ = (((IData)(vlSelfRef.scalerv_core__DOT___135615_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135611_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011094_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135621_)));
    vlSelfRef.scalerv_core__DOT___135891_ = (((IData)(vlSelfRef.scalerv_core__DOT___011089_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135827_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135890_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135818_)));
    vlSelfRef.scalerv_core__DOT___135829_ = (((IData)(vlSelfRef.scalerv_core__DOT___135818_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135819_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135827_)));
    vlSelfRef.scalerv_core__DOT___135942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135790_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135869_))));
    vlSelfRef.scalerv_core__DOT___135934_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135869_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135873_)));
    vlSelfRef.scalerv_core__DOT___334029___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___135858_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___135869_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___135873_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135790_));
    vlSelfRef.scalerv_core__DOT___135882_ = (((IData)(vlSelfRef.scalerv_core__DOT___011088_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___112596_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135878_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135879_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135869_)));
    vlSelfRef.scalerv_core__DOT___135870_ = (((IData)(vlSelfRef.scalerv_core__DOT___112596_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135848_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135869_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011089_)));
    vlSelfRef.scalerv_core__DOT___135947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135846_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011090_)));
    vlSelfRef.scalerv_core__DOT___135975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135846_))));
    vlSelfRef.scalerv_core__DOT___135850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135849_))));
    vlSelfRef.scalerv_core__DOT___135854_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___135849_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011090_));
    vlSelfRef.scalerv_core__DOT___059613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d))));
    vlSelfRef.scalerv_core__DOT___458870___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d));
    vlSelfRef.scalerv_core__DOT___444872___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___053756_));
    vlSelfRef.scalerv_core__DOT___444872___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b162__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135781_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135782_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135781_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135782_)))));
    vlSelfRef.scalerv_core__DOT___135772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135645_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001386_)));
    vlSelfRef.scalerv_core__DOT___135725_ = ((IData)(vlSelfRef.scalerv_core__DOT___135575_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135636_));
    vlSelfRef.scalerv_core__DOT___135688_ = ((IData)(vlSelfRef.scalerv_core__DOT___135636_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135640_));
    vlSelfRef.scalerv_core__DOT___135664_ = (((IData)(vlSelfRef.scalerv_core__DOT___011093_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___118574_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135660_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135661_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135636_)));
    vlSelfRef.scalerv_core__DOT___135637_ = (((IData)(vlSelfRef.scalerv_core__DOT___118574_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135629_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135636_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011094_)));
    vlSelfRef.scalerv_core__DOT___135669_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135656_));
    vlSelfRef.scalerv_core__DOT___135657_ = ((IData)(vlSelfRef.scalerv_core__DOT___011095_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135656_));
    vlSelfRef.scalerv_core__DOT___030076_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d)))));
    vlSelfRef.scalerv_core__DOT___030075_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d))));
    vlSelfRef.scalerv_core__DOT___135677_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___135590_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135676_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135673_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135676_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b165__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___135649_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___135610_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001386_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135647_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___135703_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___135778_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___135703_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001386_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___135610_)))));
    vlSelfRef.scalerv_core__DOT___135670_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135652_));
    vlSelfRef.scalerv_core__DOT___135653_ = ((IData)(vlSelfRef.scalerv_core__DOT___011095_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135652_));
    vlSelfRef.scalerv_core__DOT___135598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011093_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135590_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135597_));
    vlSelfRef.scalerv_core__DOT___135755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135612_))));
    vlSelfRef.scalerv_core__DOT___135613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135612_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011095_)));
    vlSelfRef.scalerv_core__DOT___135770_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___135649_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135645_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135648_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135645_)))));
    vlSelfRef.scalerv_core__DOT___135650_ = (((IData)(vlSelfRef.scalerv_core__DOT___135621_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___135648_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135649_));
    vlSelfRef.scalerv_core__DOT___135734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135630_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011095_)));
    vlSelfRef.scalerv_core__DOT___135761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011095_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135630_))));
    vlSelfRef.scalerv_core__DOT___135671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135641_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011095_)));
    vlSelfRef.scalerv_core__DOT___135299_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135184_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011105_)));
    vlSelfRef.scalerv_core__DOT___135327_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135184_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b82__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135342_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135343_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135342_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135343_)))));
    vlSelfRef.scalerv_core__DOT___135331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001291_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135160_))));
    vlSelfRef.scalerv_core__DOT___060422_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b81__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b121__05d))));
    vlSelfRef.scalerv_core__DOT___446645___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b81__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b121__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b122__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135570_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135571_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135570_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135571_)))));
    vlSelfRef.scalerv_core__DOT___135501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135391_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135346_))));
    vlSelfRef.scalerv_core__DOT___135441_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___118570_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135403_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135436_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135391_)));
    vlSelfRef.scalerv_core__DOT___135392_ = (((IData)(vlSelfRef.scalerv_core__DOT___118570_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135384_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135391_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011099_)));
    vlSelfRef.scalerv_core__DOT___135410_ = (((IData)(vlSelfRef.scalerv_core__DOT___011098_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___118570_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135409_));
    vlSelfRef.scalerv_core__DOT___135555_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011100_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135428_))));
    vlSelfRef.scalerv_core__DOT___135450_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135428_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011100_)));
    vlSelfRef.scalerv_core__DOT___333570___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011100_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135432_));
    vlSelfRef.scalerv_core__DOT___135455_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135425_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135432_))));
    vlSelfRef.scalerv_core__DOT___135559_ = ((IData)(vlSelfRef.scalerv_core__DOT___135571_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001377_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135413_)));
    vlSelfRef.scalerv_core__DOT___033852_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b83__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b123__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b83__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b123__05d)))));
    vlSelfRef.scalerv_core__DOT___033851_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b83__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b123__05d))));
    vlSelfRef.scalerv_core__DOT___037331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d))));
    vlSelfRef.scalerv_core__DOT___444565___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b42__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135121_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___135122_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135121_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___135122_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b2__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___134757_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___134908_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134757_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___134908_)))));
    vlSelfRef.scalerv_core__DOT___134799_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001412_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134772_));
    vlSelfRef.scalerv_core__DOT___134773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001412_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134772_))));
    vlSelfRef.scalerv_core__DOT___134902_ = ((IData)(vlSelfRef.scalerv_core__DOT___134755_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134817_));
    vlSelfRef.scalerv_core__DOT___134907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134817_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001174_)));
    vlSelfRef.scalerv_core__DOT___332861___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___094658_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134749_));
    vlSelfRef.scalerv_core__DOT___134793_ = (((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134764_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134776_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134777_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134749_)));
    vlSelfRef.scalerv_core__DOT___134765_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134749_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134759_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134764_)));
    vlSelfRef.scalerv_core__DOT___134756_ = (((IData)(vlSelfRef.scalerv_core__DOT___094658_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___134749_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___134751_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___134753_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134755_));
    vlSelfRef.scalerv_core__DOT___134848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134695_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134721_))));
    vlSelfRef.scalerv_core__DOT___134840_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001174_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134721_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001174_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134735_)));
    vlSelfRef.scalerv_core__DOT___134784_ = ((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134721_)));
    vlSelfRef.scalerv_core__DOT___134745_ = (((IData)(vlSelfRef.scalerv_core__DOT___011114_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134721_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134741_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___117668_)));
    vlSelfRef.scalerv_core__DOT___134855_ = ((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134770_));
    vlSelfRef.scalerv_core__DOT___134771_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001412_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___134770_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b4__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___134906_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___134897_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134897_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___134906_)));
    vlSelfRef.scalerv_core__DOT___134722_ = ((IData)(vlSelfRef.scalerv_core__DOT___134713_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134721_));
    vlSelfRef.scalerv_core__DOT___134838_ = ((IData)(vlSelfRef.scalerv_core__DOT___134695_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134713_));
    vlSelfRef.scalerv_core__DOT___134893_ = ((IData)(vlSelfRef.scalerv_core__DOT___094658_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134713_));
    vlSelfRef.scalerv_core__DOT___134766_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011114_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134713_));
    vlSelfRef.scalerv_core__DOT___332675___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011114_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134713_));
    vlSelfRef.scalerv_core__DOT___134812_ = ((IData)(vlSelfRef.scalerv_core__DOT___001174_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134764_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___134809_)));
    vlSelfRef.scalerv_core__DOT___134802_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001412_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___134770_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___134801_)));
    vlSelfRef.scalerv_core__DOT___134858_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134742_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001412_)));
    vlSelfRef.scalerv_core__DOT___134743_ = ((IData)(vlSelfRef.scalerv_core__DOT___001412_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134742_));
    vlSelfRef.scalerv_core__DOT___134790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134744_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001412_)));
    vlSelfRef.scalerv_core__DOT___390589___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___029275_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___059145_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___181836_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029274_));
    vlSelfRef.scalerv_core__DOT___390338___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___033371_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___029365_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033370_));
    vlSelfRef.scalerv_core__DOT___181833_ = ((IData)(vlSelfRef.scalerv_core__DOT___390584___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059249_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___059321_)));
    vlSelfRef.scalerv_core__DOT___181625_ = (((IData)(vlSelfRef.scalerv_core__DOT___049072_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029367_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___390333___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___182223_ = ((IData)(vlSelfRef.scalerv_core__DOT___391058___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042073_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036336_)));
    vlSelfRef.scalerv_core__DOT___152872_ = ((IData)(vlSelfRef.scalerv_core__DOT___355108___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029311_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046896_)));
    vlSelfRef.scalerv_core__DOT___152862_ = ((IData)(vlSelfRef.scalerv_core__DOT___355098___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059344_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___059343_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029313_))));
    vlSelfRef.scalerv_core__DOT___182261_ = ((IData)(vlSelfRef.scalerv_core__DOT___391097___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___039028_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040280_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040281_))));
    vlSelfRef.scalerv_core__DOT___152857_ = ((IData)(vlSelfRef.scalerv_core__DOT___054101_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_562));
    vlSelfRef.scalerv_core__DOT___390811___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___044801_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___182015_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___050251_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___050250_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_698)));
    vlSelfRef.scalerv_core__DOT___182063_ = ((IData)(vlSelfRef.scalerv_core__DOT___182015_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___044802_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044809_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___047815_))));
    vlSelfRef.scalerv_core__DOT___181871_ = ((IData)(vlSelfRef.scalerv_core__DOT___390623___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059167_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___059329_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___059330_))));
    vlSelfRef.scalerv_core__DOT___181666_ = ((IData)(vlSelfRef.scalerv_core__DOT___390375___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048890_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048891_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029371_))));
    vlSelfRef.scalerv_core__DOT___152906_ = (((IData)(vlSelfRef.scalerv_core__DOT___029318_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059386_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___152905_));
    vlSelfRef.scalerv_core__DOT___390322___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___044168_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___048891_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___181611_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___048890_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_694)));
    vlSelfRef.scalerv_core__DOT___152855_ = ((IData)(vlSelfRef.scalerv_core__DOT___355091___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059339_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___355147___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___152910_ = ((IData)(vlSelfRef.scalerv_core__DOT___355147___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___059346_) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_561)));
    vlSelfRef.scalerv_core__DOT___152852_ = ((IData)(vlSelfRef.scalerv_core__DOT___059339_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_561));
    vlSelfRef.scalerv_core__DOT___390621___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___059161_) 
             & ((IData)(vlSelfRef.scalerv_core__DOT___059162_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___059324_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___029279_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___029278_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_696)));
    vlSelfRef.scalerv_core__DOT___390574___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___029278_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___059330_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___181820_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___057857_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_696)));
    vlSelfRef.scalerv_core__DOT___391047___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___040282_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___182209_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___040281_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___056852_) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___039028_) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___040280_))));
    vlSelfRef.scalerv_core__DOT___182257_ = ((IData)(vlSelfRef.scalerv_core__DOT___182209_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___041506_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___040283_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___035654_))));
    vlSelfRef.scalerv_core__DOT___355586___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106280_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106281_));
    vlSelfRef.scalerv_core__DOT___355512___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___115889_));
    vlSelfRef.scalerv_core__DOT___182060_ = ((IData)(vlSelfRef.scalerv_core__DOT___390854___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___044800_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044799_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___036021_))));
    vlSelfRef.scalerv_core__DOT___182254_ = ((IData)(vlSelfRef.scalerv_core__DOT___391090___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___056854_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391040___DOT__int_fwire_1)));
    vlSelfRef.scalerv_core__DOT___390827___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___035779_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___048670_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___182032_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035778_));
    vlSelfRef.scalerv_core__DOT___182077_ = ((IData)(vlSelfRef.scalerv_core__DOT___045591_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_700));
    vlSelfRef.scalerv_core__DOT___182029_ = ((IData)(vlSelfRef.scalerv_core__DOT___390822___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___047807_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045591_)));
    vlSelfRef.scalerv_core__DOT___060986_ = (1U & (~ 
                                                   (((IData)(vlSelfRef.scalerv_core__DOT___152832_) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___220370_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___220371_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___220370_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___220371_))))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___220373_))));
    vlSelfRef.scalerv_core__DOT___390864___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___035783_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___046285_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___035784_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___182022_));
    vlSelfRef.scalerv_core__DOT___181670_ = ((IData)(vlSelfRef.scalerv_core__DOT___181618_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___046343_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___060412_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029370_))));
    vlSelfRef.scalerv_core__DOT___181874_ = (((IData)(vlSelfRef.scalerv_core__DOT___029281_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059163_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181873_));
    vlSelfRef.scalerv_core__DOT___182265_ = ((IData)(vlSelfRef.scalerv_core__DOT___182216_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___036335_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___056852_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___056851_))));
    vlSelfRef.scalerv_core__DOT___357139___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___001106_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154510_));
    vlSelfRef.scalerv_core__DOT___152921_ = (((IData)(vlSelfRef.scalerv_core__DOT___042715_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___035169_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___152920_));
    vlSelfRef.scalerv_core__DOT___152866_ = (((IData)(vlSelfRef.scalerv_core__DOT___045596_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___035168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___152865_));
    vlSelfRef.scalerv_core__DOT___181995_ = ((IData)(vlSelfRef.scalerv_core__DOT___390788___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___390787___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___023286_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036180_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044180_)));
    vlSelfRef.scalerv_core__DOT___182041_ = ((IData)(vlSelfRef.scalerv_core__DOT___390787___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___051041_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029096_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025059_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___445360___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048659_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036180_)));
    vlSelfRef.scalerv_core__DOT___181800_ = ((IData)(vlSelfRef.scalerv_core__DOT___390551___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___028291_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___030290_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___390550___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032214_)));
    vlSelfRef.scalerv_core__DOT___181845_ = ((IData)(vlSelfRef.scalerv_core__DOT___390550___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___038992_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026804_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___016975_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___446610___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032216_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030290_)));
    vlSelfRef.scalerv_core__DOT___181591_ = ((IData)(vlSelfRef.scalerv_core__DOT___390299___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___390298___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___055407_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029381_)));
    vlSelfRef.scalerv_core__DOT___181640_ = ((IData)(vlSelfRef.scalerv_core__DOT___390298___DOT__int_fwire_1) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___023127_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024680_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___445428___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___055437_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029383_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___055407_)));
    vlSelfRef.scalerv_core__DOT___182189_ = ((IData)(vlSelfRef.scalerv_core__DOT___391024___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___391023___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___018305_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___056864_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037726_)));
    vlSelfRef.scalerv_core__DOT___182235_ = ((IData)(vlSelfRef.scalerv_core__DOT___391023___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___041508_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027720_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027724_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___444377___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040274_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056864_)));
    vlSelfRef.scalerv_core__DOT___152890_ = ((IData)(vlSelfRef.scalerv_core__DOT___355071___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___029326_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023187_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___028586_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___446900___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033542_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046338_)));
    vlSelfRef.scalerv_core__DOT___152836_ = ((IData)(vlSelfRef.scalerv_core__DOT___355072___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___029233_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___046338_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___355071___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___055765_)));
    vlSelfRef.scalerv_core__DOT___384808___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___001107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177250_));
    vlSelfRef.scalerv_core__DOT___083583_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001106_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___083539_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001106_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___083539_)))));
    vlSelfRef.scalerv_core__DOT___083541_ = ((IData)(vlSelfRef.scalerv_core__DOT___267743___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267742___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083539_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030607_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___051025_)));
    vlSelfRef.scalerv_core__DOT___083582_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___083502_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001107_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001107_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___083502_)));
    vlSelfRef.scalerv_core__DOT___083504_ = ((IData)(vlSelfRef.scalerv_core__DOT___267744___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___267743___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___083502_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___051025_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056534_)));
    vlSelfRef.scalerv_core__DOT___154249_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134649_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047765_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234077_)))));
    vlSelfRef.scalerv_core__DOT___356939___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___134647_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___234077_));
    vlSelfRef.scalerv_core__DOT___356948___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___134651_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___234077_));
    vlSelfRef.scalerv_core__DOT___154231_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___134645_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045515_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234077_)))));
    vlSelfRef.scalerv_core__DOT___154128_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b21__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046957_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234077_)))));
    vlSelfRef.scalerv_core__DOT___154179_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b16__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044771_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___234077_)))));
    vlSelfRef.scalerv_core__DOT___134670_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___234087_)));
    vlSelfRef.scalerv_core__DOT___154257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043374_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134651_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___234077_)));
    vlSelfRef.scalerv_core__DOT___154342_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015193_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___117433_)));
    vlSelfRef.scalerv_core__DOT___356947___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__net40095) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043374_));
    vlSelfRef.scalerv_core__DOT___154139_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048610_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b20__05d)));
    vlSelfRef.scalerv_core__DOT___154240_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___046240_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134647_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___234077_)));
    vlSelfRef.scalerv_core__DOT___154161_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___049435_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b18__05d)));
    vlSelfRef.scalerv_core__DOT___154324_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047768_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b2__05d)));
    vlSelfRef.scalerv_core__DOT___154087_ = (((IData)(vlSelfRef.scalerv_core__DOT___048616_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134633_)));
    vlSelfRef.scalerv_core__DOT___356872___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___049438_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net40095));
    vlSelfRef.scalerv_core__DOT___154190_ = (((IData)(vlSelfRef.scalerv_core__DOT___043371_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___234077_)));
    vlSelfRef.scalerv_core__DOT___154305_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045518_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b4__05d)));
    vlSelfRef.scalerv_core__DOT___154280_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___050209_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b6__05d)));
    vlSelfRef.scalerv_core__DOT___154292_ = (((IData)(vlSelfRef.scalerv_core__DOT___048613_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134656_)));
    vlSelfRef.scalerv_core__DOT___154221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___046954_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b12__05d)));
    vlSelfRef.scalerv_core__DOT___154171_ = (((IData)(vlSelfRef.scalerv_core__DOT___046237_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134640_)));
    vlSelfRef.scalerv_core__DOT___154150_ = (((IData)(vlSelfRef.scalerv_core__DOT___046951_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134637_)));
    vlSelfRef.scalerv_core__DOT___154211_ = (((IData)(vlSelfRef.scalerv_core__DOT___050206_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b13__05d)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___234077_)));
    vlSelfRef.scalerv_core__DOT___154332_ = (((IData)(vlSelfRef.scalerv_core__DOT___044774_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134661_)));
    vlSelfRef.scalerv_core__DOT___154201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044102_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b14__05d)));
    vlSelfRef.scalerv_core__DOT___154267_ = (((IData)(vlSelfRef.scalerv_core__DOT___051016_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134653_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b6__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___104315_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050820_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40095)))));
    vlSelfRef.scalerv_core__DOT___053709_ = (((IData)(vlSelfRef.scalerv_core__DOT___050820_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___104315_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b5__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___134629_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047762_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT__net40095)))));
    vlSelfRef.scalerv_core__DOT___058602_ = (((IData)(vlSelfRef.scalerv_core__DOT___047762_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134629_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b4__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044768_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134631_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)));
    vlSelfRef.scalerv_core__DOT___058680_ = (((IData)(vlSelfRef.scalerv_core__DOT___044768_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134631_)));
    vlSelfRef.scalerv_core__DOT___058313_ = (((IData)(vlSelfRef.scalerv_core__DOT___058454_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107655_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b3__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058454_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107655_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)));
    vlSelfRef.scalerv_core__DOT___058486_ = (((IData)(vlSelfRef.scalerv_core__DOT___044099_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___234077_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___118576_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b2__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044099_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___118576_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eey_f_3a__05b0__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___050212_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___104288_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___234077_)));
    vlSelfRef.scalerv_core__DOT___104289_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net40095)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___104288_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eex_3a__05b1__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044105_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___234077_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___234087_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT__net40095)));
    vlSelfRef.scalerv_core__DOT___154019_ = ((IData)(vlSelfRef.scalerv_core__DOT___154001_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___154007_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___154010_)));
    vlSelfRef.scalerv_core__DOT___154016_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___154007_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___154001_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154010_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154001_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b682__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138620_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138621_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138620_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138621_)))));
    vlSelfRef.scalerv_core__DOT___041712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d))));
    vlSelfRef.scalerv_core__DOT___451418___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d));
    vlSelfRef.scalerv_core__DOT___446227___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b922__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139772_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139940_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139772_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139940_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b924__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092254_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139766_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___139769_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___139922_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001240_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001240_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___051443_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___092254_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___139766_)))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___139845_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___139769_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___338783___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___051648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d))));
    vlSelfRef.scalerv_core__DOT___444723___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___050408_));
    vlSelfRef.scalerv_core__DOT___455418___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d));
    vlSelfRef.scalerv_core__DOT___444723___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b642__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138387_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138388_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138387_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138388_)))));
    vlSelfRef.scalerv_core__DOT___138526_ = (((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___138454_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_477))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138525_));
    vlSelfRef.scalerv_core__DOT___138461_ = ((IData)(vlSelfRef.scalerv_core__DOT___138455_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_477));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b683__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138618_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138619_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138618_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138619_)))));
    vlSelfRef.scalerv_core__DOT___138514_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138467_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011188_)));
    vlSelfRef.scalerv_core__DOT___138468_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138467_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1124__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141009_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141010_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141009_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141010_)))));
    vlSelfRef.scalerv_core__DOT___140900_ = ((IData)(vlSelfRef.scalerv_core__DOT___140898_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140899_));
    vlSelfRef.scalerv_core__DOT___140957_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140890_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011134_)));
    vlSelfRef.scalerv_core__DOT___140985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140890_))));
    vlSelfRef.scalerv_core__DOT___140997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140857_))));
    vlSelfRef.scalerv_core__DOT___140897_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140857_));
    vlSelfRef.scalerv_core__DOT___140873_ = ((IData)(vlSelfRef.scalerv_core__DOT___140865_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140872_));
    vlSelfRef.scalerv_core__DOT___140926_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140872_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140925_))));
    vlSelfRef.scalerv_core__DOT___140907_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011134_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140833_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140906_));
    vlSelfRef.scalerv_core__DOT___140953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140827_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140855_))));
    vlSelfRef.scalerv_core__DOT___140970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140855_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140882_))));
    vlSelfRef.scalerv_core__DOT___140998_ = ((IData)(vlSelfRef.scalerv_core__DOT___140871_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140855_));
    vlSelfRef.scalerv_core__DOT___140891_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011133_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140855_));
    vlSelfRef.scalerv_core__DOT___140860_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011133_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140855_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___140857_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140859_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011134_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b643__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___138229_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___138385_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138229_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___138385_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b645__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001180_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138215_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___138296_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138296_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___138215_))));
    vlSelfRef.scalerv_core__DOT___138298_ = ((IData)(vlSelfRef.scalerv_core__DOT___095051_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___138215_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___138198_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138296_))));
    vlSelfRef.scalerv_core__DOT___138356_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138202_))));
    vlSelfRef.scalerv_core__DOT___138203_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138202_));
    vlSelfRef.scalerv_core__DOT___336808___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138202_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___001411_));
    vlSelfRef.scalerv_core__DOT___056188_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b644__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b684__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b644__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b684__05d)))));
    vlSelfRef.scalerv_core__DOT___056187_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b644__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b684__05d))));
    vlSelfRef.scalerv_core__DOT___138233_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138228_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138232_));
    vlSelfRef.scalerv_core__DOT___138963_ = ((IData)(vlSelfRef.scalerv_core__DOT___138903_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138929_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138962_)));
    vlSelfRef.scalerv_core__DOT___139049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138917_))));
    vlSelfRef.scalerv_core__DOT___138943_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138917_));
    vlSelfRef.scalerv_core__DOT___051255_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d)))));
    vlSelfRef.scalerv_core__DOT___051254_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d))));
    vlSelfRef.scalerv_core__DOT___024022_ = ((IData)(vlSelfRef.scalerv_core__DOT___445532___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033361_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___445532___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___035828_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d)))));
    vlSelfRef.scalerv_core__DOT___035827_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d))));
    vlSelfRef.scalerv_core__DOT___141126_ = ((IData)(vlSelfRef.scalerv_core__DOT___340170___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141125_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141019_)));
    vlSelfRef.scalerv_core__DOT___141212_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141082_))));
    vlSelfRef.scalerv_core__DOT___141110_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141082_));
    vlSelfRef.scalerv_core__DOT___141087_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011128_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141036_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___141082_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141086_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011129_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_484 = ((IData)(vlSelfRef.scalerv_core__DOT___141120_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___141121_));
    vlSelfRef.scalerv_core__DOT___141225_ = ((IData)(vlSelfRef.scalerv_core__DOT___001349_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141217_));
    vlSelfRef.scalerv_core__DOT___141218_ = (((IData)(vlSelfRef.scalerv_core__DOT___141092_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141217_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001349_));
    vlSelfRef.scalerv_core__DOT___387995___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033304_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033303_));
    vlSelfRef.scalerv_core__DOT___036368_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1125__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1165__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1125__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1165__05d)))));
    vlSelfRef.scalerv_core__DOT___036367_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1125__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1165__05d))));
    vlSelfRef.scalerv_core__DOT___141114_ = ((IData)(vlSelfRef.scalerv_core__DOT___141111_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141112_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141113_)));
    vlSelfRef.scalerv_core__DOT___141200_ = ((IData)(vlSelfRef.scalerv_core__DOT___011129_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141061_));
    vlSelfRef.scalerv_core__DOT___141064_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141053_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011129_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141061_)));
    vlSelfRef.scalerv_core__DOT___141106_ = (((IData)(vlSelfRef.scalerv_core__DOT___141061_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141105_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011129_));
    vlSelfRef.scalerv_core__DOT___141205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141093_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___141140_))));
    vlSelfRef.scalerv_core__DOT___141095_ = ((IData)(vlSelfRef.scalerv_core__DOT___040986_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141093_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___141094_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b964__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___140150_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___140147_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140147_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___140150_)));
    vlSelfRef.scalerv_core__DOT___140060_ = ((IData)(vlSelfRef.scalerv_core__DOT___338914___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140059_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140050_)));
    vlSelfRef.scalerv_core__DOT___140139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140017_))));
    vlSelfRef.scalerv_core__DOT___140038_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140017_));
    vlSelfRef.scalerv_core__DOT___139987_ = ((IData)(vlSelfRef.scalerv_core__DOT___139971_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_483));
    vlSelfRef.scalerv_core__DOT___140054_ = ((IData)(vlSelfRef.scalerv_core__DOT___140051_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140053_));
    vlSelfRef.scalerv_core__DOT___140140_ = ((IData)(vlSelfRef.scalerv_core__DOT___001574_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___338872___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___140039_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___338872___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___140019_ = (((IData)(vlSelfRef.scalerv_core__DOT___140011_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___338872___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___140017_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___001574_));
    vlSelfRef.scalerv_core__DOT___140044_ = ((IData)(vlSelfRef.scalerv_core__DOT___140041_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140111_));
    vlSelfRef.scalerv_core__DOT___140097_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140031_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001574_)));
    vlSelfRef.scalerv_core__DOT___140125_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001574_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140031_))));
    vlSelfRef.scalerv_core__DOT___140033_ = (((IData)(vlSelfRef.scalerv_core__DOT___140031_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140032_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___001574_));
    vlSelfRef.scalerv_core__DOT___140129_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139975_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139986_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___139970_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___140071_))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1044__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140578_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140579_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140578_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140579_)))));
    vlSelfRef.scalerv_core__DOT___140516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140437_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140434_))));
    vlSelfRef.scalerv_core__DOT___140537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140434_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140445_))));
    vlSelfRef.scalerv_core__DOT___140471_ = ((IData)(vlSelfRef.scalerv_core__DOT___140470_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140434_));
    vlSelfRef.scalerv_core__DOT___140567_ = ((IData)(vlSelfRef.scalerv_core__DOT___140406_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140434_));
    vlSelfRef.scalerv_core__DOT___140454_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011143_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140434_));
    vlSelfRef.scalerv_core__DOT___140553_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140453_))));
    vlSelfRef.scalerv_core__DOT___140472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140453_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011144_)));
    vlSelfRef.scalerv_core__DOT___140484_ = ((IData)(vlSelfRef.scalerv_core__DOT___140470_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___140427_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___140447_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___140482_))));
    vlSelfRef.scalerv_core__DOT___140566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140438_))));
    vlSelfRef.scalerv_core__DOT___140460_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140438_));
    vlSelfRef.scalerv_core__DOT___140439_ = (((IData)(vlSelfRef.scalerv_core__DOT___011143_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140434_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140438_));
    vlSelfRef.scalerv_core__DOT___140465_ = ((IData)(vlSelfRef.scalerv_core__DOT___140462_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140539_));
    vlSelfRef.scalerv_core__DOT___140556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140407_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___140495_))));
    vlSelfRef.scalerv_core__DOT___140408_ = ((IData)(vlSelfRef.scalerv_core__DOT___140383_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140407_));
    vlSelfRef.scalerv_core__DOT___140477_ = ((IData)(vlSelfRef.scalerv_core__DOT___140475_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140476_));
    vlSelfRef.scalerv_core__DOT___026859_ = ((IData)(vlSelfRef.scalerv_core__DOT___446228___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045021_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446228___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___056149_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d)))));
    vlSelfRef.scalerv_core__DOT___056148_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d))));
    vlSelfRef.scalerv_core__DOT___140356_ = ((IData)(vlSelfRef.scalerv_core__DOT___339280___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140241_)));
    vlSelfRef.scalerv_core__DOT___140362_ = ((IData)(vlSelfRef.scalerv_core__DOT___339280___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001299_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140239_)));
    vlSelfRef.scalerv_core__DOT___140328_ = ((IData)(vlSelfRef.scalerv_core__DOT___140257_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140260_));
    vlSelfRef.scalerv_core__DOT___140269_ = ((IData)(vlSelfRef.scalerv_core__DOT___140158_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011147_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140174_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140267_)));
    vlSelfRef.scalerv_core__DOT___140291_ = (((IData)(vlSelfRef.scalerv_core__DOT___140182_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___140267_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___339186___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___140351_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140243_))));
    vlSelfRef.scalerv_core__DOT___140253_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140243_));
    vlSelfRef.scalerv_core__DOT___140244_ = (((IData)(vlSelfRef.scalerv_core__DOT___011148_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140182_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140243_));
    vlSelfRef.scalerv_core__DOT___054185_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b965__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1005__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b965__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1005__05d)))));
    vlSelfRef.scalerv_core__DOT___054184_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b965__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1005__05d))));
    vlSelfRef.scalerv_core__DOT___140218_ = ((IData)(vlSelfRef.scalerv_core__DOT___140206_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140217_));
    vlSelfRef.scalerv_core__DOT___140250_ = ((IData)(vlSelfRef.scalerv_core__DOT___140247_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140249_));
    vlSelfRef.scalerv_core__DOT___140236_ = ((IData)(vlSelfRef.scalerv_core__DOT___140231_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140234_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___140235_)));
    vlSelfRef.scalerv_core__DOT___029884_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d)))));
    vlSelfRef.scalerv_core__DOT___029883_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d))));
    vlSelfRef.scalerv_core__DOT___140310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140198_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011149_)));
    vlSelfRef.scalerv_core__DOT___140338_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140198_))));
    vlSelfRef.scalerv_core__DOT___140279_ = ((IData)(vlSelfRef.scalerv_core__DOT___140238_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140241_));
    vlSelfRef.scalerv_core__DOT___051187_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b725__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b765__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b725__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b765__05d)))));
    vlSelfRef.scalerv_core__DOT___051186_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b725__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b765__05d))));
    vlSelfRef.scalerv_core__DOT___138730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138679_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.scalerv_core__DOT___138680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138679_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b923__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139938_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139939_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139938_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139939_)))));
    vlSelfRef.scalerv_core__DOT___139877_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139788_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT___139789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139788_))));
    vlSelfRef.scalerv_core__DOT___020351_ = ((IData)(vlSelfRef.scalerv_core__DOT___444741___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___052479_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444741___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___053194_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d)))));
    vlSelfRef.scalerv_core__DOT___053193_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1084__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___140787_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___140793_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140787_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___140793_)))));
    vlSelfRef.scalerv_core__DOT___140682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140663_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011139_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1085__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___140656_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___140616_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001334_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___140650_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___140717_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___140793_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___140717_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___140616_)))));
    vlSelfRef.scalerv_core__DOT___140688_ = (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___140616_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140619_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140686_)));
    vlSelfRef.scalerv_core__DOT___140621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011138_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140616_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___140619_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140606_)));
    vlSelfRef.scalerv_core__DOT___140655_ = ((IData)(vlSelfRef.scalerv_core__DOT___140616_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___140650_));
    vlSelfRef.scalerv_core__DOT___140610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___140609_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011139_)));
    vlSelfRef.scalerv_core__DOT___140669_ = ((IData)(vlSelfRef.scalerv_core__DOT___011139_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140609_));
    vlSelfRef.scalerv_core__DOT___140739_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___140627_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___339711___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___140781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___140664_))));
    vlSelfRef.scalerv_core__DOT___140684_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140664_));
    vlSelfRef.scalerv_core__DOT___387759___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___050830_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___050829_));
    vlSelfRef.scalerv_core__DOT___140744_ = ((IData)(vlSelfRef.scalerv_core__DOT___339711___DOT__int_fwire_0) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001334_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___140645_)));
    vlSelfRef.scalerv_core__DOT___140647_ = ((IData)(vlSelfRef.scalerv_core__DOT___140625_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___140627_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___140636_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___140639_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___140645_)))));
    vlSelfRef.scalerv_core__DOT___140736_ = ((IData)(vlSelfRef.scalerv_core__DOT___140625_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140645_));
    vlSelfRef.scalerv_core__DOT___140782_ = ((IData)(vlSelfRef.scalerv_core__DOT___140656_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140645_));
    vlSelfRef.scalerv_core__DOT___140685_ = ((IData)(vlSelfRef.scalerv_core__DOT___140645_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140673_));
    vlSelfRef.scalerv_core__DOT___140678_ = ((IData)(vlSelfRef.scalerv_core__DOT___140645_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___140674_));
    vlSelfRef.scalerv_core__DOT___140666_ = (((IData)(vlSelfRef.scalerv_core__DOT___140663_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011138_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___140645_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___140664_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011139_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1244__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___141662_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___141663_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141662_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___141663_)))));
    vlSelfRef.scalerv_core__DOT___141556_ = ((IData)(vlSelfRef.scalerv_core__DOT___141619_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141521_)));
    vlSelfRef.scalerv_core__DOT___141558_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141526_));
    vlSelfRef.scalerv_core__DOT___141527_ = ((IData)(vlSelfRef.scalerv_core__DOT___011119_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141526_));
    vlSelfRef.scalerv_core__DOT___141620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141515_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011119_)));
    vlSelfRef.scalerv_core__DOT___141650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___141515_))));
    vlSelfRef.scalerv_core__DOT___141561_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011119_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141531_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141560_));
    vlSelfRef.scalerv_core__DOT___141638_ = ((IData)(vlSelfRef.scalerv_core__DOT___141530_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141532_));
    vlSelfRef.scalerv_core__DOT___141496_ = ((IData)(vlSelfRef.scalerv_core__DOT___141472_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141495_));
    vlSelfRef.scalerv_core__DOT___141578_ = ((IData)(vlSelfRef.scalerv_core__DOT___141495_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141577_));
    vlSelfRef.scalerv_core__DOT___141598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141514_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___141510_))));
    vlSelfRef.scalerv_core__DOT___141589_ = ((IData)(vlSelfRef.scalerv_core__DOT___141457_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___141507_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___141514_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___141510_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___141520_)))));
    vlSelfRef.scalerv_core__DOT___141592_ = ((IData)(vlSelfRef.scalerv_core__DOT___141457_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141510_));
    vlSelfRef.scalerv_core__DOT___141651_ = ((IData)(vlSelfRef.scalerv_core__DOT___141494_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141510_));
    vlSelfRef.scalerv_core__DOT___141538_ = ((IData)(vlSelfRef.scalerv_core__DOT___141510_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141537_));
    vlSelfRef.scalerv_core__DOT___141548_ = ((IData)(vlSelfRef.scalerv_core__DOT___141510_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141544_));
    vlSelfRef.scalerv_core__DOT___141516_ = (((IData)(vlSelfRef.scalerv_core__DOT___011118_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141510_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141515_));
    vlSelfRef.scalerv_core__DOT___139647_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001239_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139613_))));
    vlSelfRef.scalerv_core__DOT___338389___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___139536_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139613_));
    vlSelfRef.scalerv_core__DOT___139596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139580_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011163_)));
    vlSelfRef.scalerv_core__DOT___139702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001239_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139555_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001239_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139545_)));
    vlSelfRef.scalerv_core__DOT___139601_ = (((IData)(vlSelfRef.scalerv_core__DOT___139545_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139586_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139548_)));
    vlSelfRef.scalerv_core__DOT___139550_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011162_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139545_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011162_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139548_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b885__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107552_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139545_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001239_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139555_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___139706_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___107552_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___139555_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___139706_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001239_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___139545_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b883__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139568_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139711_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139568_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139711_)))));
    vlSelfRef.scalerv_core__DOT___139218_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139134_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011173_)));
    vlSelfRef.scalerv_core__DOT___139247_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139134_))));
    vlSelfRef.scalerv_core__DOT___139140_ = (((IData)(vlSelfRef.scalerv_core__DOT___011173_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139137_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139139_));
    vlSelfRef.scalerv_core__DOT___139217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139091_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139124_))));
    vlSelfRef.scalerv_core__DOT___139233_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139124_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139145_))));
    vlSelfRef.scalerv_core__DOT___139264_ = ((IData)(vlSelfRef.scalerv_core__DOT___139111_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139124_));
    vlSelfRef.scalerv_core__DOT___139152_ = ((IData)(vlSelfRef.scalerv_core__DOT___139124_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139148_));
    vlSelfRef.scalerv_core__DOT___023098_ = ((IData)(vlSelfRef.scalerv_core__DOT___445310___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035187_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___445310___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___036187_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1202__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1242__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1202__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1242__05d)))));
    vlSelfRef.scalerv_core__DOT___036186_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1202__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1242__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1204__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___141451_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___141448_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141448_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___141451_)));
    vlSelfRef.scalerv_core__DOT___141403_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141318_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011124_)));
    vlSelfRef.scalerv_core__DOT___141319_ = ((IData)(vlSelfRef.scalerv_core__DOT___011124_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___141318_));
    vlSelfRef.scalerv_core__DOT___141344_ = (((IData)(vlSelfRef.scalerv_core__DOT___141305_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141329_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141276_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141328_)));
    vlSelfRef.scalerv_core__DOT___141307_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011123_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141305_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___141276_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011123_)));
    vlSelfRef.scalerv_core__DOT___141310_ = ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011124_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141305_)));
    vlSelfRef.scalerv_core__DOT___141376_ = ((IData)(vlSelfRef.scalerv_core__DOT___141254_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___141273_));
    vlSelfRef.scalerv_core__DOT___141341_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___141320_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011124_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1205__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___141289_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001370_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___141312_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___141294_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___141364_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___340562___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___141312_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___141364_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___141448_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001370_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___141289_)))));
    vlSelfRef.scalerv_core__DOT___141345_ = (((IData)(vlSelfRef.scalerv_core__DOT___141241_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141328_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___141329_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141289_)));
    vlSelfRef.scalerv_core__DOT___141291_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011123_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___141289_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011123_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___141241_)));
    vlSelfRef.scalerv_core__DOT___141313_ = (((IData)(vlSelfRef.scalerv_core__DOT___141294_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141289_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___340562___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___141323_ = (((IData)(vlSelfRef.scalerv_core__DOT___141320_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___141322_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011124_));
    vlSelfRef.scalerv_core__DOT___035889_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1203__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1243__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1203__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1243__05d)))));
    vlSelfRef.scalerv_core__DOT___035888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1203__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1243__05d))));
    vlSelfRef.scalerv_core__DOT___139402_ = (((IData)(vlSelfRef.scalerv_core__DOT___139338_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139401_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139389_));
    vlSelfRef.scalerv_core__DOT___139479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139352_))));
    vlSelfRef.scalerv_core__DOT___139376_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139352_));
    vlSelfRef.scalerv_core__DOT___139354_ = (((IData)(vlSelfRef.scalerv_core__DOT___139346_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011167_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___139348_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___139352_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011168_));
    vlSelfRef.scalerv_core__DOT___139454_ = ((IData)(vlSelfRef.scalerv_core__DOT___139379_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139382_));
    vlSelfRef.scalerv_core__DOT___057312_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d)))));
    vlSelfRef.scalerv_core__DOT___057311_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d))));
    vlSelfRef.scalerv_core__DOT___139468_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139368_))));
    vlSelfRef.scalerv_core__DOT___139390_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139368_));
    vlSelfRef.scalerv_core__DOT___139370_ = (((IData)(vlSelfRef.scalerv_core__DOT___139368_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139369_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011168_));
    vlSelfRef.scalerv_core__DOT___139415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139311_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___139322_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___139306_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___139413_))))));
    vlSelfRef.scalerv_core__DOT___356021___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___153366_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___153609_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___153462_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___356018___DOT____VdfgRegularize_h469bbfae_0_0)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114164_));
    vlSelfRef.scalerv_core__DOT___153620_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153619_));
    vlSelfRef.scalerv_core__DOT___153645_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153644_));
    vlSelfRef.scalerv_core__DOT___153380_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153379_));
    vlSelfRef.scalerv_core__DOT___153507_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153506_));
    vlSelfRef.scalerv_core__DOT___153445_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153444_));
    vlSelfRef.scalerv_core__DOT___153559_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153558_));
    vlSelfRef.scalerv_core__DOT___114160_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___114159_));
    vlSelfRef.scalerv_core__DOT___153711_ = ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153371_));
    vlSelfRef.scalerv_core__DOT___356094___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___153366_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___153598_));
    vlSelfRef.scalerv_core__DOT___153719_ = (((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153479_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153434_)));
    vlSelfRef.scalerv_core__DOT___153485_ = (((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153479_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___153483_))));
    vlSelfRef.scalerv_core__DOT___153728_ = (((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153635_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153617_)));
    vlSelfRef.scalerv_core__DOT___356098___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___153366_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___153603_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___114116_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___153609_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___114164_));
    vlSelfRef.scalerv_core__DOT___153607_ = (((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153603_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153605_)));
    vlSelfRef.scalerv_core__DOT___153657_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153550_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153656_));
    vlSelfRef.scalerv_core__DOT___153581_ = (((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153577_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153580_));
    vlSelfRef.scalerv_core__DOT___153418_ = (((IData)(vlSelfRef.scalerv_core__DOT___114119_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114137_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153417_));
    vlSelfRef.scalerv_core__DOT___114101_ = (((IData)(vlSelfRef.scalerv_core__DOT___114082_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___114083_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___114100_));
    vlSelfRef.scalerv_core__DOT___153694_ = (((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153496_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153541_)));
    vlSelfRef.scalerv_core__DOT___153545_ = (((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153541_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114083_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___153543_))));
    vlSelfRef.scalerv_core__DOT___225938_ = ((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___153420_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___153603_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___153637_))));
    vlSelfRef.scalerv_core__DOT___153639_ = (((IData)(vlSelfRef.scalerv_core__DOT___114103_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___153635_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___114107_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___153637_)));
    vlSelfRef.scalerv_core__DOT___154607_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001078_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___154606_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001078_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154606_)))));
    vlSelfRef.scalerv_core__DOT___154668_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___011267_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154667_));
    vlSelfRef.scalerv_core__DOT___155007_ = ((IData)(vlSelfRef.scalerv_core__DOT___154762_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___154780_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154789_)));
    vlSelfRef.scalerv_core__DOT___154798_ = ((IData)(vlSelfRef.scalerv_core__DOT___154752_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___154762_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___154780_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___154789_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___154797_)))));
    vlSelfRef.scalerv_core__DOT___154892_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___154832_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011257_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001338_)));
    vlSelfRef.scalerv_core__DOT___154834_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___154829_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___154832_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011257_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154833_)));
    vlSelfRef.scalerv_core__DOT___154726_ = ((IData)(vlSelfRef.scalerv_core__DOT___154688_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154725_));
    vlSelfRef.scalerv_core__DOT___031708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134684_))));
    vlSelfRef.scalerv_core__DOT___139889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139775_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT___139917_ = ((IData)(vlSelfRef.scalerv_core__DOT___011158_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139775_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b926__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___092254_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___139763_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___139770_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___139922_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001240_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001240_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___051443_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___092254_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___139763_)))) 
                 | (((IData)(vlSelfRef.scalerv_core__DOT___139845_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___139770_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___338771___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___139771_ = (((IData)(vlSelfRef.scalerv_core__DOT___139763_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139770_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___092254_));
    vlSelfRef.scalerv_core__DOT___139916_ = ((IData)(vlSelfRef.scalerv_core__DOT___011158_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139824_));
    vlSelfRef.scalerv_core__DOT___139825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139824_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011158_)));
    vlSelfRef.scalerv_core__DOT___139808_ = ((IData)(vlSelfRef.scalerv_core__DOT___139805_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139806_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___139807_)));
    vlSelfRef.scalerv_core__DOT___139784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139775_)) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___011157_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___092265_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___139782_))))));
    vlSelfRef.scalerv_core__DOT___139815_ = ((IData)(vlSelfRef.scalerv_core__DOT___139812_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139894_));
    vlSelfRef.scalerv_core__DOT___139796_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139795_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139790_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___139795_)))));
    vlSelfRef.scalerv_core__DOT___337102___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138515_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138516_));
    vlSelfRef.scalerv_core__DOT___337066___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___138476_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138480_));
    vlSelfRef.scalerv_core__DOT___138573_ = ((IData)(vlSelfRef.scalerv_core__DOT___138498_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138499_));
    vlSelfRef.scalerv_core__DOT___138554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138458_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138471_));
    vlSelfRef.scalerv_core__DOT___138472_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___138471_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138458_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___138471_)))));
    vlSelfRef.scalerv_core__DOT___138552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138507_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138440_))));
    vlSelfRef.scalerv_core__DOT___138570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138440_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138483_))));
    vlSelfRef.scalerv_core__DOT___138511_ = ((IData)(vlSelfRef.scalerv_core__DOT___138507_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138440_));
    vlSelfRef.scalerv_core__DOT___138593_ = (((IData)(vlSelfRef.scalerv_core__DOT___011187_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138440_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138433_));
    vlSelfRef.scalerv_core__DOT___138604_ = ((IData)(vlSelfRef.scalerv_core__DOT___109321_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138440_));
    vlSelfRef.scalerv_core__DOT___138488_ = ((IData)(vlSelfRef.scalerv_core__DOT___138440_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138484_));
    vlSelfRef.scalerv_core__DOT___138449_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___138440_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___138448_))));
    vlSelfRef.scalerv_core__DOT___139231_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139126_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011173_)));
    vlSelfRef.scalerv_core__DOT___139263_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139126_))));
    vlSelfRef.scalerv_core__DOT___139129_ = ((((IData)(vlSelfRef.scalerv_core__DOT___011172_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___139124_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___139126_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139128_));
    vlSelfRef.scalerv_core__DOT___054569_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d)))));
    vlSelfRef.scalerv_core__DOT___054568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d))));
    vlSelfRef.scalerv_core__DOT___139168_ = ((IData)(vlSelfRef.scalerv_core__DOT___337867___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139128_)));
    vlSelfRef.scalerv_core__DOT___139161_ = ((IData)(vlSelfRef.scalerv_core__DOT___139157_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139160_));
    vlSelfRef.scalerv_core__DOT___139260_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139112_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___139190_))));
    vlSelfRef.scalerv_core__DOT___139113_ = ((IData)(vlSelfRef.scalerv_core__DOT___139098_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139112_));
    vlSelfRef.scalerv_core__DOT___138949_ = ((IData)(vlSelfRef.scalerv_core__DOT___138945_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138948_));
    vlSelfRef.scalerv_core__DOT___138886_ = ((IData)(vlSelfRef.scalerv_core__DOT___138870_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_479));
    vlSelfRef.scalerv_core__DOT___138956_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138904_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138955_));
    vlSelfRef.scalerv_core__DOT___138996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138916_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138913_))));
    vlSelfRef.scalerv_core__DOT___139022_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138927_))));
    vlSelfRef.scalerv_core__DOT___138959_ = ((IData)(vlSelfRef.scalerv_core__DOT___138958_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138913_));
    vlSelfRef.scalerv_core__DOT___139050_ = ((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011178_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___138913_)));
    vlSelfRef.scalerv_core__DOT___138937_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138913_));
    vlSelfRef.scalerv_core__DOT___138918_ = (((IData)(vlSelfRef.scalerv_core__DOT___011177_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138913_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138917_));
    vlSelfRef.scalerv_core__DOT___138960_ = ((IData)(vlSelfRef.scalerv_core__DOT___139012_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___337621___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___139052_ = ((IData)(vlSelfRef.scalerv_core__DOT___001187_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138977_));
    vlSelfRef.scalerv_core__DOT___138668_ = ((IData)(vlSelfRef.scalerv_core__DOT___138644_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___138655_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138667_)));
    vlSelfRef.scalerv_core__DOT___138797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138699_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011183_)));
    vlSelfRef.scalerv_core__DOT___138828_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138699_))));
    vlSelfRef.scalerv_core__DOT___138700_ = (((IData)(vlSelfRef.scalerv_core__DOT___011182_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138666_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138699_));
    vlSelfRef.scalerv_core__DOT___138718_ = ((IData)(vlSelfRef.scalerv_core__DOT___138715_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138804_));
    vlSelfRef.scalerv_core__DOT___138733_ = ((IData)(vlSelfRef.scalerv_core__DOT___138731_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138732_));
    vlSelfRef.scalerv_core__DOT___138691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138689_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___138687_)));
    vlSelfRef.scalerv_core__DOT___138749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138687_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138748_))));
    vlSelfRef.scalerv_core__DOT___138283_ = ((IData)(vlSelfRef.scalerv_core__DOT___138165_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138176_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___138281_)));
    vlSelfRef.scalerv_core__DOT___138335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138244_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001411_)));
    vlSelfRef.scalerv_core__DOT___138364_ = ((IData)(vlSelfRef.scalerv_core__DOT___336940___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138244_));
    vlSelfRef.scalerv_core__DOT___138368_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138244_))));
    vlSelfRef.scalerv_core__DOT___138274_ = ((IData)(vlSelfRef.scalerv_core__DOT___138270_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138340_));
    vlSelfRef.scalerv_core__DOT___336933___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___138238_));
    vlSelfRef.scalerv_core__DOT___138265_ = ((IData)(vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_1) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___138249_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001411_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138244_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___336940___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_1) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___095060_) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___138184_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___336812___DOT__int_fwire_0))))))));
    vlSelfRef.scalerv_core__DOT___139671_ = ((IData)(vlSelfRef.scalerv_core__DOT___139603_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139604_));
    vlSelfRef.scalerv_core__DOT___139565_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139560_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139564_));
    vlSelfRef.scalerv_core__DOT___139668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___139531_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___139586_))));
    vlSelfRef.scalerv_core__DOT___139532_ = ((IData)(vlSelfRef.scalerv_core__DOT___139521_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139531_));
    vlSelfRef.scalerv_core__DOT___139697_ = ((IData)(vlSelfRef.scalerv_core__DOT___107552_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139531_));
    vlSelfRef.scalerv_core__DOT___139591_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011162_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139531_));
    vlSelfRef.scalerv_core__DOT___139577_ = (((IData)(vlSelfRef.scalerv_core__DOT___011162_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139531_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139576_));
    vlSelfRef.scalerv_core__DOT___139539_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011163_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139538_));
    vlSelfRef.scalerv_core__DOT___139573_ = ((IData)(vlSelfRef.scalerv_core__DOT___011163_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139538_));
    vlSelfRef.scalerv_core__DOT___338511___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107552_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___139516_));
    vlSelfRef.scalerv_core__DOT___139600_ = (((IData)(vlSelfRef.scalerv_core__DOT___139516_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139586_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___139587_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___139599_)));
    vlSelfRef.scalerv_core__DOT___139519_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011162_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___139516_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139517_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011162_)));
    vlSelfRef.scalerv_core__DOT___139569_ = (((IData)(vlSelfRef.scalerv_core__DOT___107552_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___139516_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___139555_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___139545_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139568_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b764__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___139060_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___139057_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139057_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___139060_)));
    vlSelfRef.scalerv_core__DOT___139395_ = ((IData)(vlSelfRef.scalerv_core__DOT___139392_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139394_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b844__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___139490_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___139487_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139487_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___139490_)));
    vlSelfRef.scalerv_core__DOT___139484_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001238_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___139323_));
    vlSelfRef.scalerv_core__DOT___139324_ = ((IData)(vlSelfRef.scalerv_core__DOT___139306_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___139323_));
    vlSelfRef.scalerv_core__DOT___026512_ = ((IData)(vlSelfRef.scalerv_core__DOT___446140___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032605_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446140___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___060314_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d)))));
    vlSelfRef.scalerv_core__DOT___060313_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b804__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___139275_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___139276_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___139275_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___139276_)))));
    vlSelfRef.scalerv_core__DOT___138725_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___138698_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_478)));
    vlSelfRef.scalerv_core__DOT___026015_ = ((IData)(vlSelfRef.scalerv_core__DOT___446018___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034274_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446018___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___046125_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d)))));
    vlSelfRef.scalerv_core__DOT___046124_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b726__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___138686_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___138832_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138674_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___138832_))))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___138686_) 
                    & ((IData)(vlSelfRef.scalerv_core__DOT___138674_) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___138834_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___001184_)) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138685_)) 
                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___138834_))))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b724__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138834_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138840_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138834_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138840_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b324__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___136624_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___136475_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136475_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___136624_)));
    vlSelfRef.scalerv_core__DOT___136539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136498_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011075_)));
    vlSelfRef.scalerv_core__DOT___136499_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136498_));
    vlSelfRef.scalerv_core__DOT___136571_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136448_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334813___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___136576_ = ((IData)(vlSelfRef.scalerv_core__DOT___334813___DOT__int_fwire_0) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136466_)));
    vlSelfRef.scalerv_core__DOT___136617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136488_))));
    vlSelfRef.scalerv_core__DOT___136518_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011075_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136488_));
    vlSelfRef.scalerv_core__DOT___136535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136533_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136534_))));
    vlSelfRef.scalerv_core__DOT___136623_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001385_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136476_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136629_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_471 = ((IData)(vlSelfRef.scalerv_core__DOT___136476_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___136479_));
    vlSelfRef.scalerv_core__DOT___136594_ = ((IData)(vlSelfRef.scalerv_core__DOT___136522_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136527_));
    vlSelfRef.scalerv_core__DOT___136551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136440_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136469_))));
    vlSelfRef.scalerv_core__DOT___136513_ = ((IData)(vlSelfRef.scalerv_core__DOT___136510_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136511_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136512_)));
    vlSelfRef.scalerv_core__DOT___136614_ = ((IData)(vlSelfRef.scalerv_core__DOT___011075_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___334727___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136488_)));
    vlSelfRef.scalerv_core__DOT___038180_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d))));
    vlSelfRef.scalerv_core__DOT___444902___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b522__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137732_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137733_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137732_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137733_)))));
    vlSelfRef.scalerv_core__DOT___137721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137531_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001177_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b525__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001177_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137521_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___137611_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001177_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137611_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___137521_))));
    vlSelfRef.scalerv_core__DOT___137613_ = ((IData)(vlSelfRef.scalerv_core__DOT___102193_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___137521_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___137537_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___137611_))));
    vlSelfRef.scalerv_core__DOT___137560_ = ((IData)(vlSelfRef.scalerv_core__DOT___137554_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137559_));
    vlSelfRef.scalerv_core__DOT___137589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137587_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___137586_)));
    vlSelfRef.scalerv_core__DOT___137539_ = ((IData)(vlSelfRef.scalerv_core__DOT___137531_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137538_));
    vlSelfRef.scalerv_core__DOT___137693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137578_))));
    vlSelfRef.scalerv_core__DOT___336011___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___137578_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011050_));
    vlSelfRef.scalerv_core__DOT___335811___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___137311_));
    vlSelfRef.scalerv_core__DOT___137409_ = ((IData)(vlSelfRef.scalerv_core__DOT___137291_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137311_));
    vlSelfRef.scalerv_core__DOT___137442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137335_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011055_)));
    vlSelfRef.scalerv_core__DOT___137338_ = (((IData)(vlSelfRef.scalerv_core__DOT___137335_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___137327_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137336_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011055_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b485__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137340_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___137346_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___137348_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___137477_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001176_)))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                    & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___137340_) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___137346_)) 
                           | (IData)(vlSelfRef.scalerv_core__DOT___137477_))) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137346_)) 
                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___137479_)))))));
    vlSelfRef.scalerv_core__DOT___137372_ = (((IData)(vlSelfRef.scalerv_core__DOT___137317_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137346_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137279_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137319_)));
    vlSelfRef.scalerv_core__DOT___137364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137346_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011054_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137279_)));
    vlSelfRef.scalerv_core__DOT___137351_ = (((IData)(vlSelfRef.scalerv_core__DOT___137340_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___137346_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___137348_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137350_));
    vlSelfRef.scalerv_core__DOT___039724_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d)))));
    vlSelfRef.scalerv_core__DOT___039723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d))));
    vlSelfRef.scalerv_core__DOT___137383_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011055_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137358_));
    vlSelfRef.scalerv_core__DOT___137359_ = ((IData)(vlSelfRef.scalerv_core__DOT___011055_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137358_));
    vlSelfRef.scalerv_core__DOT___138058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138023_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011040_)));
    vlSelfRef.scalerv_core__DOT___138024_ = ((IData)(vlSelfRef.scalerv_core__DOT___011040_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138023_));
    vlSelfRef.scalerv_core__DOT___137596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137595_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137558_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___137594_)))));
    vlSelfRef.scalerv_core__DOT___137665_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137548_));
    vlSelfRef.scalerv_core__DOT___137592_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137569_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137578_)));
    vlSelfRef.scalerv_core__DOT___137330_ = ((IData)(vlSelfRef.scalerv_core__DOT___137320_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137321_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137329_)));
    vlSelfRef.scalerv_core__DOT___138116_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___138018_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011040_)));
    vlSelfRef.scalerv_core__DOT___138144_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011040_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___138018_))));
    vlSelfRef.scalerv_core__DOT___138029_ = (((IData)(vlSelfRef.scalerv_core__DOT___011040_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___138026_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138028_));
    vlSelfRef.scalerv_core__DOT___138100_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001179_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138017_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___138012_)))));
    vlSelfRef.scalerv_core__DOT___138062_ = ((IData)(vlSelfRef.scalerv_core__DOT___137954_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___138006_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___138009_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___138017_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___138012_)))));
    vlSelfRef.scalerv_core__DOT___138093_ = ((IData)(vlSelfRef.scalerv_core__DOT___137954_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138012_));
    vlSelfRef.scalerv_core__DOT___138145_ = ((IData)(vlSelfRef.scalerv_core__DOT___137992_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138012_));
    vlSelfRef.scalerv_core__DOT___138043_ = ((IData)(vlSelfRef.scalerv_core__DOT___138012_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138032_));
    vlSelfRef.scalerv_core__DOT___138037_ = ((IData)(vlSelfRef.scalerv_core__DOT___138012_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___138033_));
    vlSelfRef.scalerv_core__DOT___138020_ = (((IData)(vlSelfRef.scalerv_core__DOT___138010_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011039_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___138012_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___138018_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011040_));
    vlSelfRef.scalerv_core__DOT___136703_ = (((IData)(vlSelfRef.scalerv_core__DOT___011070_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136694_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136702_));
    vlSelfRef.scalerv_core__DOT___136796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136714_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011070_)));
    vlSelfRef.scalerv_core__DOT___136825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011070_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136714_))));
    vlSelfRef.scalerv_core__DOT___136738_ = (((IData)(vlSelfRef.scalerv_core__DOT___136667_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136726_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136669_)));
    vlSelfRef.scalerv_core__DOT___136671_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136667_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136669_)));
    vlSelfRef.scalerv_core__DOT___136706_ = ((IData)(vlSelfRef.scalerv_core__DOT___136705_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136667_));
    vlSelfRef.scalerv_core__DOT___137482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137350_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___335908___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___137781_ = (((IData)(vlSelfRef.scalerv_core__DOT___137777_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137780_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137740_));
    vlSelfRef.scalerv_core__DOT___137933_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137821_))));
    vlSelfRef.scalerv_core__DOT___137840_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137821_));
    vlSelfRef.scalerv_core__DOT___137824_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011044_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137790_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___137821_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137823_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011045_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b565__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___090809_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___137806_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001178_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137804_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___137943_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___137947_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___137943_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001178_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137806_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b563__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137808_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137948_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137808_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137948_)))));
    vlSelfRef.scalerv_core__DOT___137941_ = (((IData)(vlSelfRef.scalerv_core__DOT___137938_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137939_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___336444___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___137921_ = ((IData)(vlSelfRef.scalerv_core__DOT___011045_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137800_));
    vlSelfRef.scalerv_core__DOT___137801_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137800_));
    vlSelfRef.scalerv_core__DOT___137836_ = (((IData)(vlSelfRef.scalerv_core__DOT___137800_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___137835_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011045_));
    vlSelfRef.scalerv_core__DOT___137923_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137809_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___137863_))));
    vlSelfRef.scalerv_core__DOT___137811_ = ((IData)(vlSelfRef.scalerv_core__DOT___035321_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137809_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___137810_)));
    vlSelfRef.scalerv_core__DOT___137844_ = ((IData)(vlSelfRef.scalerv_core__DOT___137841_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137906_));
    vlSelfRef.scalerv_core__DOT___137852_ = ((IData)(vlSelfRef.scalerv_core__DOT___137895_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137851_));
    vlSelfRef.scalerv_core__DOT___053170_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b323__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b363__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b323__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b363__05d)))));
    vlSelfRef.scalerv_core__DOT___053169_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b323__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b363__05d))));
    vlSelfRef.scalerv_core__DOT___136699_ = ((IData)(vlSelfRef.scalerv_core__DOT___136793_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136698_));
    vlSelfRef.scalerv_core__DOT___136752_ = ((IData)(vlSelfRef.scalerv_core__DOT___136692_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136741_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___136751_)));
    vlSelfRef.scalerv_core__DOT___335056___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136751_));
    vlSelfRef.scalerv_core__DOT___136736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136717_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011070_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b365__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___136705_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___136679_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001172_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136689_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___136834_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___136838_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___136834_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___136679_)))));
    vlSelfRef.scalerv_core__DOT___136739_ = (((IData)(vlSelfRef.scalerv_core__DOT___136679_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136726_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136727_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136682_)));
    vlSelfRef.scalerv_core__DOT___136684_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011069_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136679_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011069_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136682_)));
    vlSelfRef.scalerv_core__DOT___136710_ = (((IData)(vlSelfRef.scalerv_core__DOT___136705_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___136679_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___136689_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136709_));
    vlSelfRef.scalerv_core__DOT___138118_ = ((IData)(vlSelfRef.scalerv_core__DOT___138045_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138049_));
    vlSelfRef.scalerv_core__DOT___138137_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137993_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___138077_))));
    vlSelfRef.scalerv_core__DOT___137994_ = ((IData)(vlSelfRef.scalerv_core__DOT___137970_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137993_));
    vlSelfRef.scalerv_core__DOT___138056_ = ((IData)(vlSelfRef.scalerv_core__DOT___138111_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___138055_));
    vlSelfRef.scalerv_core__DOT___021433_ = ((IData)(vlSelfRef.scalerv_core__DOT___444964___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___055321_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444964___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___053363_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d)))));
    vlSelfRef.scalerv_core__DOT___053362_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b604__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___138156_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___138157_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___138156_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___138157_)))));
    vlSelfRef.scalerv_core__DOT___137239_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137129_))));
    vlSelfRef.scalerv_core__DOT___137161_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137129_));
    vlSelfRef.scalerv_core__DOT___137164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011060_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137132_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137163_));
    vlSelfRef.scalerv_core__DOT___137206_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137102_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137052_))));
    vlSelfRef.scalerv_core__DOT___137226_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137102_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137141_))));
    vlSelfRef.scalerv_core__DOT___137236_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137102_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___137139_))));
    vlSelfRef.scalerv_core__DOT___137251_ = ((IData)(vlSelfRef.scalerv_core__DOT___137121_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___137102_));
    vlSelfRef.scalerv_core__DOT___137109_ = (((IData)(vlSelfRef.scalerv_core__DOT___011059_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137102_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137108_));
    vlSelfRef.scalerv_core__DOT___137169_ = ((IData)(vlSelfRef.scalerv_core__DOT___137198_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137168_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137052_)));
    vlSelfRef.scalerv_core__DOT___137232_ = ((IData)(vlSelfRef.scalerv_core__DOT___137146_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137147_));
    vlSelfRef.scalerv_core__DOT___137151_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___137096_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011060_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b445__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___137121_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___137117_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001175_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137119_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___137181_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___137121_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___137119_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___137181_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001175_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___137117_)))));
    vlSelfRef.scalerv_core__DOT___137155_ = (((IData)(vlSelfRef.scalerv_core__DOT___137058_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137139_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___137141_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137117_)));
    vlSelfRef.scalerv_core__DOT___137135_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011059_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___137117_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011059_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___137058_)));
    vlSelfRef.scalerv_core__DOT___137120_ = ((IData)(vlSelfRef.scalerv_core__DOT___137117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___137119_));
    vlSelfRef.scalerv_core__DOT___135070_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134983_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011110_)));
    vlSelfRef.scalerv_core__DOT___135104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134983_))));
    vlSelfRef.scalerv_core__DOT___135117_ = ((IData)(vlSelfRef.scalerv_core__DOT___001182_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135109_));
    vlSelfRef.scalerv_core__DOT___135089_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134956_))));
    vlSelfRef.scalerv_core__DOT___332926___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___134956_));
    vlSelfRef.scalerv_core__DOT___135021_ = ((IData)(vlSelfRef.scalerv_core__DOT___134913_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___134979_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___134995_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___135019_))));
    vlSelfRef.scalerv_core__DOT___135001_ = ((IData)(vlSelfRef.scalerv_core__DOT___134998_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134999_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___135000_)));
    vlSelfRef.scalerv_core__DOT___135004_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011110_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134987_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b45__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___135105_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___134941_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001182_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134964_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___135036_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___135118_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___135036_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001182_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___134941_)))));
    vlSelfRef.scalerv_core__DOT___135006_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011108_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___134944_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___134996_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___134994_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134941_)));
    vlSelfRef.scalerv_core__DOT___134948_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011109_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134941_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134944_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134947_)));
    vlSelfRef.scalerv_core__DOT___134971_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134941_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___134964_))));
    vlSelfRef.scalerv_core__DOT___135056_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001182_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___134930_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___134982_)))));
    vlSelfRef.scalerv_core__DOT___135072_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134930_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134994_))));
    vlSelfRef.scalerv_core__DOT___135085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___134930_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___134996_))));
    vlSelfRef.scalerv_core__DOT___134932_ = ((IData)(vlSelfRef.scalerv_core__DOT___134913_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134930_));
    vlSelfRef.scalerv_core__DOT___135106_ = ((IData)(vlSelfRef.scalerv_core__DOT___135105_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134930_));
    vlSelfRef.scalerv_core__DOT___134984_ = (((IData)(vlSelfRef.scalerv_core__DOT___011109_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___134930_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___134983_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b444__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137263_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137264_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137263_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137264_)))));
    vlSelfRef.scalerv_core__DOT___136884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136875_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136883_))));
    vlSelfRef.scalerv_core__DOT___137002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136888_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011065_)));
    vlSelfRef.scalerv_core__DOT___136889_ = ((IData)(vlSelfRef.scalerv_core__DOT___011065_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136888_));
    vlSelfRef.scalerv_core__DOT___137033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136911_))));
    vlSelfRef.scalerv_core__DOT___136938_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136911_));
    vlSelfRef.scalerv_core__DOT___136924_ = ((IData)(vlSelfRef.scalerv_core__DOT___136918_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136923_));
    vlSelfRef.scalerv_core__DOT___136974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136923_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136973_))));
    vlSelfRef.scalerv_core__DOT___389613___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043954_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043953_));
    vlSelfRef.scalerv_core__DOT___137011_ = ((IData)(vlSelfRef.scalerv_core__DOT___136941_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136944_));
    vlSelfRef.scalerv_core__DOT___136953_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011065_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136899_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136952_));
    vlSelfRef.scalerv_core__DOT___137000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136846_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136907_))));
    vlSelfRef.scalerv_core__DOT___137009_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136907_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136929_))));
    vlSelfRef.scalerv_core__DOT___335307___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___136907_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136846_));
    vlSelfRef.scalerv_core__DOT___137034_ = ((IData)(vlSelfRef.scalerv_core__DOT___136922_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136907_));
    vlSelfRef.scalerv_core__DOT___136934_ = ((IData)(vlSelfRef.scalerv_core__DOT___136907_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136930_));
    vlSelfRef.scalerv_core__DOT___136913_ = (((IData)(vlSelfRef.scalerv_core__DOT___136882_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011064_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___136907_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___136911_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011065_));
    vlSelfRef.scalerv_core__DOT___020127_ = ((IData)(vlSelfRef.scalerv_core__DOT___444697___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038654_)));
    vlSelfRef.scalerv_core__DOT___043688_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d)))));
    vlSelfRef.scalerv_core__DOT___043687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b406__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001173_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___136922_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___137037_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136886_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___137037_))))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___136922_) 
                    & ((IData)(vlSelfRef.scalerv_core__DOT___136886_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___137039_) 
                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___136921_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___001173_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b404__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___137039_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___137045_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___137039_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___137045_)))));
    vlSelfRef.scalerv_core__DOT___136722_ = (((IData)(vlSelfRef.scalerv_core__DOT___136717_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136721_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011070_));
    vlSelfRef.scalerv_core__DOT___020877_ = ((IData)(vlSelfRef.scalerv_core__DOT___444847___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032579_)));
    vlSelfRef.scalerv_core__DOT___039169_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b322__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b362__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b322__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b362__05d)))));
    vlSelfRef.scalerv_core__DOT___039168_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b322__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b362__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b364__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___136839_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___136838_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136838_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___136839_)));
    vlSelfRef.scalerv_core__DOT___135216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135172_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011105_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b85__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___135155_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___135146_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___135153_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___135260_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001291_)))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001291_)) 
                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___135260_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___135146_))) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135338_)) 
                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___135146_)))))));
    vlSelfRef.scalerv_core__DOT___135221_ = (((IData)(vlSelfRef.scalerv_core__DOT___135146_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135207_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135193_)));
    vlSelfRef.scalerv_core__DOT___135195_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011104_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135146_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011104_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135193_)));
    vlSelfRef.scalerv_core__DOT___135154_ = ((IData)(vlSelfRef.scalerv_core__DOT___135146_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135153_));
    vlSelfRef.scalerv_core__DOT___135204_ = (((IData)(vlSelfRef.scalerv_core__DOT___011105_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135199_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135203_));
    vlSelfRef.scalerv_core__DOT___135289_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135178_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135230_))));
    vlSelfRef.scalerv_core__DOT___135328_ = ((IData)(vlSelfRef.scalerv_core__DOT___135155_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135178_));
    vlSelfRef.scalerv_core__DOT___135217_ = ((IData)(vlSelfRef.scalerv_core__DOT___135178_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135207_));
    vlSelfRef.scalerv_core__DOT___135212_ = ((IData)(vlSelfRef.scalerv_core__DOT___135178_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135208_));
    vlSelfRef.scalerv_core__DOT___135186_ = (((IData)(vlSelfRef.scalerv_core__DOT___135172_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___011104_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___135178_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___135184_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011105_));
    vlSelfRef.scalerv_core__DOT___135275_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001291_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135178_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___135242_)))));
    vlSelfRef.scalerv_core__DOT___135270_ = ((IData)(vlSelfRef.scalerv_core__DOT___135222_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135242_));
    vlSelfRef.scalerv_core__DOT___135322_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135167_))));
    vlSelfRef.scalerv_core__DOT___135235_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011105_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135167_));
    vlSelfRef.scalerv_core__DOT___135220_ = (((IData)(vlSelfRef.scalerv_core__DOT___135140_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135207_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135208_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135219_)));
    vlSelfRef.scalerv_core__DOT___135191_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011104_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135140_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135189_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011104_)));
    vlSelfRef.scalerv_core__DOT___136386_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136277_))));
    vlSelfRef.scalerv_core__DOT___136314_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136277_));
    vlSelfRef.scalerv_core__DOT___136323_ = (((IData)(vlSelfRef.scalerv_core__DOT___136253_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136322_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136313_));
    vlSelfRef.scalerv_core__DOT___136372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136268_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011080_)));
    vlSelfRef.scalerv_core__DOT___136399_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011080_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136268_))));
    vlSelfRef.scalerv_core__DOT___136317_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136315_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136316_))));
    vlSelfRef.scalerv_core__DOT___136396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136247_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___136334_))));
    vlSelfRef.scalerv_core__DOT___136251_ = ((IData)(vlSelfRef.scalerv_core__DOT___136247_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136250_));
    vlSelfRef.scalerv_core__DOT___136374_ = ((IData)(vlSelfRef.scalerv_core__DOT___136303_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136307_));
    vlSelfRef.scalerv_core__DOT___136284_ = (((IData)(vlSelfRef.scalerv_core__DOT___011080_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136281_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136283_));
    vlSelfRef.scalerv_core__DOT___136362_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136313_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136263_))));
    vlSelfRef.scalerv_core__DOT___136400_ = ((IData)(vlSelfRef.scalerv_core__DOT___136246_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136263_));
    vlSelfRef.scalerv_core__DOT___136301_ = ((IData)(vlSelfRef.scalerv_core__DOT___136263_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136289_));
    vlSelfRef.scalerv_core__DOT___136294_ = ((IData)(vlSelfRef.scalerv_core__DOT___136263_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136290_));
    vlSelfRef.scalerv_core__DOT___136273_ = (((((IData)(vlSelfRef.scalerv_core__DOT___011079_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136263_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___136268_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___136272_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011080_));
    vlSelfRef.scalerv_core__DOT___135504_ = ((IData)(vlSelfRef.scalerv_core__DOT___135401_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135346_));
    vlSelfRef.scalerv_core__DOT___135462_ = ((IData)(vlSelfRef.scalerv_core__DOT___135427_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135401_));
    vlSelfRef.scalerv_core__DOT___135556_ = ((IData)(vlSelfRef.scalerv_core__DOT___135419_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135401_));
    vlSelfRef.scalerv_core__DOT___135404_ = ((IData)(vlSelfRef.scalerv_core__DOT___135401_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135403_));
    vlSelfRef.scalerv_core__DOT___135443_ = ((IData)(vlSelfRef.scalerv_core__DOT___135401_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135436_));
    vlSelfRef.scalerv_core__DOT___135429_ = (((IData)(vlSelfRef.scalerv_core__DOT___011099_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135401_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___135428_));
    vlSelfRef.scalerv_core__DOT___135375_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135353_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___135374_))));
    vlSelfRef.scalerv_core__DOT___333576___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011100_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135385_));
    vlSelfRef.scalerv_core__DOT___135550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011100_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135385_))));
    vlSelfRef.scalerv_core__DOT___135447_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___135376_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135436_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135403_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135408_)));
    vlSelfRef.scalerv_core__DOT___333501___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011099_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135408_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b244__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136085_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136204_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136085_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136204_)))));
    vlSelfRef.scalerv_core__DOT___136161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136093_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011085_)));
    vlSelfRef.scalerv_core__DOT___136185_ = ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136093_));
    vlSelfRef.scalerv_core__DOT___136128_ = ((IData)(vlSelfRef.scalerv_core__DOT___136085_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___136086_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___136090_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___136127_))));
    vlSelfRef.scalerv_core__DOT___389143___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030691_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030690_));
    vlSelfRef.scalerv_core__DOT___136160_ = ((IData)(vlSelfRef.scalerv_core__DOT___136041_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136038_));
    vlSelfRef.scalerv_core__DOT___136040_ = ((IData)(vlSelfRef.scalerv_core__DOT___136028_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136038_));
    vlSelfRef.scalerv_core__DOT___136196_ = ((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___136038_)));
    vlSelfRef.scalerv_core__DOT___136100_ = ((IData)(vlSelfRef.scalerv_core__DOT___136038_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136065_));
    vlSelfRef.scalerv_core__DOT___136182_ = ((IData)(vlSelfRef.scalerv_core__DOT___136038_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___136069_));
    vlSelfRef.scalerv_core__DOT___334241___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011084_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___136038_));
    vlSelfRef.scalerv_core__DOT___136170_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136047_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011085_)));
    vlSelfRef.scalerv_core__DOT___136197_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011085_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___136047_))));
    vlSelfRef.scalerv_core__DOT___136097_ = (((IData)(vlSelfRef.scalerv_core__DOT___011085_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___136094_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136096_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b245__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___136203_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___136086_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136086_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___136203_)));
    vlSelfRef.scalerv_core__DOT___136202_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___136089_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001290_)));
    vlSelfRef.scalerv_core__DOT___136091_ = ((IData)(vlSelfRef.scalerv_core__DOT___136089_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___136090_));
    vlSelfRef.scalerv_core__DOT___136110_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___136105_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136106_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___136108_)))));
    vlSelfRef.scalerv_core__DOT___020803_ = ((IData)(vlSelfRef.scalerv_core__DOT___444831___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___053475_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444831___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___054606_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b242__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b282__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b242__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b282__05d)))));
    vlSelfRef.scalerv_core__DOT___054605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b242__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b282__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b286__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001183_)) 
                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___136246_)) 
                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___136403_))) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136233_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___136403_))))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___136246_) 
                    & ((IData)(vlSelfRef.scalerv_core__DOT___136233_) 
                       & ((IData)(vlSelfRef.scalerv_core__DOT___136405_) 
                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___136245_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___001183_)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b284__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___136405_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___136411_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___136405_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___136411_)))));
    vlSelfRef.scalerv_core__DOT___135943_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135790_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___135813_))));
    vlSelfRef.scalerv_core__DOT___333953___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___135790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___135813_));
    vlSelfRef.scalerv_core__DOT___135982_ = ((IData)(vlSelfRef.scalerv_core__DOT___135863_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135813_));
    vlSelfRef.scalerv_core__DOT___135889_ = ((IData)(vlSelfRef.scalerv_core__DOT___135813_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135878_));
    vlSelfRef.scalerv_core__DOT___135883_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135813_));
    vlSelfRef.scalerv_core__DOT___135888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___135874_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011090_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b205__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___135863_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___135837_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001185_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___135843_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___135917_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___135863_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___135843_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___135917_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___135837_)))));
    vlSelfRef.scalerv_core__DOT___135892_ = (((IData)(vlSelfRef.scalerv_core__DOT___011089_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011090_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___135837_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___135798_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___135890_)));
}
