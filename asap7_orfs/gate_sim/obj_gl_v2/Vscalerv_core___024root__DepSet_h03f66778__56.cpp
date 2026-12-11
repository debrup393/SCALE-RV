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
    CData/*0:0*/ scalerv_core__DOT___179929_;
    scalerv_core__DOT___179929_ = 0;
    CData/*0:0*/ scalerv_core__DOT___356256___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___356256___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___179970_ = ((IData)(vlSelfRef.scalerv_core__DOT___388231___DOT__int_fwire_0) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___179926_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___179968_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___388310___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036393_)));
    vlSelfRef.scalerv_core__DOT___179986_ = ((IData)(vlSelfRef.scalerv_core__DOT___388327___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___179925_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___057200_)));
    scalerv_core__DOT___179929_ = (((IData)(vlSelfRef.scalerv_core__DOT___179925_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___179926_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___179928_));
    vlSelfRef.scalerv_core__DOT___153840_ = ((IData)(vlSelfRef.scalerv_core__DOT___153807_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___153818_));
    vlSelfRef.scalerv_core__DOT___155084_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___155082_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___155025_)));
    vlSelfRef.scalerv_core__DOT___181107_ = (((IData)(vlSelfRef.scalerv_core__DOT___050057_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___036524_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___181105_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036523_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___050056_));
    vlSelfRef.scalerv_core__DOT___181114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038275_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___181064_))));
    vlSelfRef.scalerv_core__DOT___181066_ = (((IData)(vlSelfRef.scalerv_core__DOT___036523_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___050556_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___050557_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___036524_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038275_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___036523_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___050556_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___181064_)))));
    vlSelfRef.scalerv_core__DOT___180159_ = ((IData)(vlSelfRef.scalerv_core__DOT___388496___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___388495___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___180157_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032667_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056528_)));
    vlSelfRef.scalerv_core__DOT___180116_ = (((IData)(vlSelfRef.scalerv_core__DOT___036013_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___388496___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___180114_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___056528_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036012_));
    vlSelfRef.scalerv_core__DOT___180678_ = ((IData)(vlSelfRef.scalerv_core__DOT___389181___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___389180___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___180676_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058095_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058289_)));
    vlSelfRef.scalerv_core__DOT___180535_ = (((IData)(vlSelfRef.scalerv_core__DOT___052428_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___053910_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___180533_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___053909_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___052427_));
    vlSelfRef.scalerv_core__DOT___180544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___054909_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180492_))));
    vlSelfRef.scalerv_core__DOT___180494_ = (((IData)(vlSelfRef.scalerv_core__DOT___053909_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___032818_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___032819_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___053910_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032818_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___053909_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___054909_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___180492_)))));
    vlSelfRef.scalerv_core__DOT___180348_ = (((IData)(vlSelfRef.scalerv_core__DOT___060417_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___033827_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___180346_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033826_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___060416_));
    vlSelfRef.scalerv_core__DOT___180355_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___033828_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___180305_))));
    vlSelfRef.scalerv_core__DOT___180307_ = ((IData)(vlSelfRef.scalerv_core__DOT___033826_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___388688___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___033827_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___054638_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___033828_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___180305_)))));
    vlSelfRef.scalerv_core__DOT___179588_ = (((IData)(vlSelfRef.scalerv_core__DOT___034488_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___387798___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___179586_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040775_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___034487_));
    vlSelfRef.scalerv_core__DOT___179972_ = (((IData)(vlSelfRef.scalerv_core__DOT___054100_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___036357_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___179970_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036356_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___054099_));
    vlSelfRef.scalerv_core__DOT___179979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___039891_)) 
                                                   | (~ (IData)(scalerv_core__DOT___179929_))));
    vlSelfRef.scalerv_core__DOT___179931_ = (((IData)(vlSelfRef.scalerv_core__DOT___036356_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___388231___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___036357_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___036393_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___036356_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___039891_) 
                                                      & (IData)(scalerv_core__DOT___179929_)))));
    vlSelfRef.scalerv_core__DOT___356288___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___153840_) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___153866_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153863_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___153663_))));
    scalerv_core__DOT___356256___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___153640_)) 
                | (IData)(vlSelfRef.scalerv_core__DOT___153837_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___356253___DOT____VdfgRegularize_h469bbfae_0_0))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___153840_));
    vlSelfRef.scalerv_core__DOT___155138_ = ((IData)(vlSelfRef.scalerv_core__DOT___155018_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___155022_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___155084_)));
    vlSelfRef.scalerv_core__DOT___153841_ = (((IData)(vlSelfRef.scalerv_core__DOT___153662_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___153823_)) 
                                             & (IData)(scalerv_core__DOT___356256___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___357788___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___155015_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155138_))));
    vlSelfRef.scalerv_core__DOT___155085_ = ((IData)(vlSelfRef.scalerv_core__DOT___155006_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___155015_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___155138_)));
    vlSelfRef.scalerv_core__DOT___356258___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___048616_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___153841_));
    vlSelfRef.scalerv_core__DOT___357776___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___155003_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155085_))));
    vlSelfRef.scalerv_core__DOT___155086_ = ((IData)(vlSelfRef.scalerv_core__DOT___154999_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___155003_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___155085_)));
    vlSelfRef.scalerv_core__DOT___155117_ = ((IData)(vlSelfRef.scalerv_core__DOT___154995_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___155086_));
    vlSelfRef.scalerv_core__DOT___357763___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___155117_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154981_));
    vlSelfRef.scalerv_core__DOT___155087_ = ((IData)(vlSelfRef.scalerv_core__DOT___154982_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___155117_));
    vlSelfRef.scalerv_core__DOT___155106_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___155087_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155105_));
    vlSelfRef.scalerv_core__DOT___155096_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154958_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___155087_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__16(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__16\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net65) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___062199_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__17(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__17\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5151) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063863_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__18(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__18\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013841_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5152) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063862_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__19(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__19\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013842_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5153) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063861_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__20(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__20\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013843_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5154) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063860_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__21(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__21\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013845_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5157) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063858_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__22(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__22\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net439) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061818_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__23(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__23\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001296_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5159) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___076493_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__24(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__24\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016239_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1044) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061274_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__25(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__25\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001408_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net29) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___437571___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___437571___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__26(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__26\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001407_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net91) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___437573___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___437573___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__27(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__27\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001294_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4834) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___076495_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__28(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__28\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net28) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351358___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351358___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__29(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__29\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net90) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385083___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385083___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__30(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__30\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011302_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5629) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383075___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383075___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__31(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__31\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5637) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___066463_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__32(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__32\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011294_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5620) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___176647_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383095___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__33(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__33\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net66) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___152686_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___152691_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___157113_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___220097_))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220099_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__34(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__34\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011305_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5632) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383067___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___176605_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___176633_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___383066___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__35(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__35\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011221_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net88) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385089___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385089___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__36(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__36\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013832_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5142) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063871_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__37(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__37\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013833_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5143) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063870_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__38(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__38\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013834_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5145) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063869_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__39(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__39\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013835_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5146) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063868_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__40(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__40\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net26) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351364___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351364___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__41(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__41\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011313_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5641) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383037___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___176605_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___176608_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___383048___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__42(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__42\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011311_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5639) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383046___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___176619_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___383040___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383040___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__43(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__43\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4845) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064110_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__44(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__44\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011316_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5644) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383021___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___383020___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176591_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___383020___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__45(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__45\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001164_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5645) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___439525___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___383020___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176641_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___383020___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__46(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__46\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011290_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5615) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___176654_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383106___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__47(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__47\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013837_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5148) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063866_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__48(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__48\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013844_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5156) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063859_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__49(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__49\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013846_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5158) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063857_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__50(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__50\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5195) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064104_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__51(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__51\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5643) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383024___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___383020___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176601_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___383020___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__52(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__52\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net87) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385091___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385091___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__53(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__53\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011274_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5638) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383190___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176727_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__54(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__54\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4956) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064109_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__55(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__55\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5067) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064108_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__56(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__56\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016497_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net25) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351366___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351366___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__57(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__57\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5184) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064105_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__58(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__58\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5134) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063879_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__59(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__59\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5135) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063878_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__60(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__60\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013826_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5136) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063877_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__61(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__61\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013827_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5137) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063876_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__62(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__62\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5173) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064106_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__63(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__63\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5649) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383169___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176697_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___176709_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__64(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__64\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013829_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5139) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063874_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__65(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__65\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5642) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383027___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___383020___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176603_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___383020___DOT____VdfgRegularize_h7e4a0fdf_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__66(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__66\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016496_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net24) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351368___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351368___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__67(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__67\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001261_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4131) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___438478___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___220791_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__68(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__68\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001265_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4167) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___438469___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___220786_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__69(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__69\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net86) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385093___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385093___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__70(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__70\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011295_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5621) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383094___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___159730_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176647_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383091___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__71(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__71\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011271_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5605) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383202___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___159730_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176734_))) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176727_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__72(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__72\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net23) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351369___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351369___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__73(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__73\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011291_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5617) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383105___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___159730_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176654_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383102___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__74(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__74\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013817_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5126) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063886_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__75(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__75\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013818_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5127) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063885_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__76(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__76\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5128) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063884_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__77(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__77\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011218_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net85) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385095___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385095___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__78(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__78\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1114) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061210_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__79(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__79\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net22) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351371___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351371___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__80(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__80\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013821_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5130) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063882_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__81(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__81\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2885) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___438577___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___220849_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__82(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__82\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2876) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___438579___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___220850_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__83(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__83\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015833_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net546) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061722_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__84(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__84\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net84) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385097___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385097___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__85(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__85\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013607_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4900) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064096_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__86(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__86\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5631) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383070___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___176633_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___383069___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__87(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__87\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net21) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351373___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351373___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__88(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__88\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5651) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383162___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176704_)) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_661)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__89(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__89\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013603_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4856) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064100_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__90(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__90\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5228) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064101_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__91(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__91\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011296_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5622) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383092___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176647_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383091___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__92(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__92\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001257_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4176) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___220797_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___220797_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net41676)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__93(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__93\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011312_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5640) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383041___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___383040___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383040___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__94(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__94\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5616) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383198___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176731_))) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176727_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__95(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__95\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5627) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___176606_) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___176605_) 
                                                                    | (IData)(vlSelfRef.scalerv_core__DOT___176697_))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383193___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__96(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__96\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001208_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2907) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162146_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220861_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__97(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__97\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001213_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2951) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162100_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220856_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__98(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__98\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2960) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162173_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220864_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__99(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__99\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net83) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385099___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385099___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013025_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4124) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365286___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160622_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013053_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4159) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365211___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160575_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4889) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064097_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net20) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351374___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351374___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001207_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2898) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162155_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220862_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2968) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162082_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220854_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001271_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4092) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160494_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220779_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4101) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220778_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001259_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4114) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160635_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220794_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001260_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4123) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160625_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220793_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001263_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4149) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160588_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220788_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001264_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4158) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160578_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220787_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001267_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4184) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160541_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220783_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001268_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4193) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220782_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013809_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5117) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063894_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013810_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5118) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063893_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001206_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2889) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162164_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220863_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001214_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2959) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162091_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220855_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011292_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5618) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383103___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___176654_))) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___383102___DOT__int_fwire_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013811_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5119) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063892_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net82) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385100___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385100___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001211_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2933) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220858_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001212_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2942) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220857_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013031_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4130) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365268___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160610_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4166) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365193___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160563_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net297) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___354216___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152283_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151451_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001269_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4075) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220781_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4084) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220780_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001258_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4105) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160645_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220795_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001262_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4140) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160598_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220789_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001266_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4175) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160551_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220784_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4878) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064098_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001209_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2915) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162135_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220860_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2924) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___162125_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220859_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2859) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220852_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001218_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2868) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220851_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016181_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net972) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353155___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151807_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151860_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net19) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351376___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351376___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net404) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___354091___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152283_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151860_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011214_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net81) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385102___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385102___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013813_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5121) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063890_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013838_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5149) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063865_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013836_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5147) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063867_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2878) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367771___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162049_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2869) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367786___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162057_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013030_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4129) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365271___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160612_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4164) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365196___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160565_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5150) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063864_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013601_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5217) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064102_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013611_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4944) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064092_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016490_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net18) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351378___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351378___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011213_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net80) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385104___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385104___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4933) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064093_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2884) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367759___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162043_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2875) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367774___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162051_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4071) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160669_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160669_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016152_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net937) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353196___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151807_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150989_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011894_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2855) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162181_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011915_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2899) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162154_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011950_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2943) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162108_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016489_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net17) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351380___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351380___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011212_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net79) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385105___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385105___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013828_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5138) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063875_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2890) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162163_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2961) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162090_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4085) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160509_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4094) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160492_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013011_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4106) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160644_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013018_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4115) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160634_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013039_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4141) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160597_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013046_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4150) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160587_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4177) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160550_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013074_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4185) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160540_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011957_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2952) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162099_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2971) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162172_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013830_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5140) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063873_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4128) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365274___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160614_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4163) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365199___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160567_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4165) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160657_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160657_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013801_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5108) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063902_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5109) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063901_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011921_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2906) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162148_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011936_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2925) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162124_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2949) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162175_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011956_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2950) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162102_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011943_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2934) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162116_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013803_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5110) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063900_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013088_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4076) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160519_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4133) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160607_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4168) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160559_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4187) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160654_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4194) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160529_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2883) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367761___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162044_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2897) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162157_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011922_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2908) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162144_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2917) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160489_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162134_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2967) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162084_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013101_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4091) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160497_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013108_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4100) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160462_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013017_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4113) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160638_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4122) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160628_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4148) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160591_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4157) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160581_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013073_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4183) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160544_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013080_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4192) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160534_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5623) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383090___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176647_)) 
                                                             & (~ 
                                                                (((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__02egen_wide16__02ecmd_end__05b0__05d)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___176649_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2874) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367776___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162052_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2888) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162166_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2958) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162093_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2860) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162065_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011978_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2978) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162073_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4967) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064090_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2977) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net41676)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220853_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2932) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162118_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016488_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net15) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351382___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351382___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2941) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162110_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011211_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net77) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385108___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385108___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013087_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4074) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160523_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4083) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160513_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013010_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4104) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160648_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013038_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4139) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160601_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4174) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160553_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4922) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064094_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2914) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162138_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011935_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2923) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160459_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162128_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011293_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5619) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383101___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176654_)) 
                                                             & (~ 
                                                                (((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__02egen_wide16__02ecmd_end__05b0__05d)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___176656_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5099) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063910_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013794_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5101) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063909_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011984_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2858) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162067_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011991_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2867) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162059_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013028_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4127) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365277___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160616_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4162) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365202___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160569_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4154) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160659_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160659_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011920_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2904) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162149_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2938) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162176_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2948) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162103_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013795_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5102) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063908_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net14) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351384___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351384___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013805_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5113) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063898_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1007) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061306_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2882) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367763___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162045_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011913_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2896) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162158_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011969_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2966) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162085_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4090) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160499_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013107_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4099) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160467_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013016_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4112) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160639_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4120) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160629_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013044_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4147) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160592_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4156) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160582_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013072_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4182) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160545_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013079_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4191) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160535_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net76) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385111___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385111___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016425_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net165) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061068_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2873) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367778___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162053_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2887) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162167_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011962_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2957) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162094_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5129) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063883_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5131) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063881_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net57) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.error) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___177457_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___220048_))))))));
    vlSelfRef.error = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___001409_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016426_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net166) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061067_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net170) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061063_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2931) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162119_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016486_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net13) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351385___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351385___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2940) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162111_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5033) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064084_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013086_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4073) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160524_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013093_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4081) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160514_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013009_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4103) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160649_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013037_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4138) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160602_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4173) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160554_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5022) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064085_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011927_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2913) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162139_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011934_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2922) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160464_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162129_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011983_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2857) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162068_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011990_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2865) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162060_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4143) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160661_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160661_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5091) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063918_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5092) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063917_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011919_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2903) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162150_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011898_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2927) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162177_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2947) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162104_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net50) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___076379_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5104) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063906_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011209_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net75) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385113___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385113___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013027_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4126) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365280___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160618_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4161) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365205___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160571_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013026_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4125) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365283___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160609_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160620_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4160) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___365208___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___160562_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___160573_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016485_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net12) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061007_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2881) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367765___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162046_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011912_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2895) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162159_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011968_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2965) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162086_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4089) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160501_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4098) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160472_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013015_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4111) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160640_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013022_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4119) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160630_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013043_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4146) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160593_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013050_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4155) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160583_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013071_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4181) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160546_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013078_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4190) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160536_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2872) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367780___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162054_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2886) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162168_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2956) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162095_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5093) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063916_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2930) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162120_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2939) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162112_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5162) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064107_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4072) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160525_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4080) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160515_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013008_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4102) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160650_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4137) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160603_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4172) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160555_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4978) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064089_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011926_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2912) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162140_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011933_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2921) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160469_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162130_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011208_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net74) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385115___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385115___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011971_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2969) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160489_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162081_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011982_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2856) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162069_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011989_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2864) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162061_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net333) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___354179___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152283_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151218_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net11) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351389___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351389___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4132) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160663_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160663_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011918_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2902) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162151_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011897_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2916) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162178_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2946) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162105_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011207_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net73) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385116___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385116___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011977_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2976) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160459_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162075_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2893) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162160_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011967_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2964) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162087_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013098_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4088) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160503_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013105_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4097) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160477_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013014_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4109) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160641_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013021_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4118) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160631_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013042_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4145) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160594_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4153) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160584_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013070_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4180) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160547_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013077_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4189) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160537_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2877) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162169_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011960_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2955) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162096_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013814_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5123) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063889_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net475) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061786_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5095) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063914_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013812_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5120) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063891_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5011) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064086_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2880) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367767___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162047_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2929) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162121_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2871) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367782___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162055_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2879) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367769___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___162040_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162048_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011946_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2937) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162113_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2870) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___367784___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___146575_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___162056_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4079) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160516_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4093) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160651_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013035_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4136) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160604_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013063_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4171) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160556_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013084_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4197) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160526_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011925_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2911) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162141_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011932_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2920) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160474_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162131_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013777_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5082) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063926_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5083) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063925_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net10) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351391___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351391___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2863) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162062_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011981_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2981) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162070_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013627_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5122) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064076_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011206_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net72) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385118___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385118___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013626_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5111) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064077_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5084) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063924_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011976_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2975) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160464_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162076_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4121) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160665_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160665_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4110) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___160667_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160656_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160667_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011917_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2901) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162152_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2905) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162179_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2945) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162106_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016482_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net9) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351393___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351393___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2894) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162173_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162180_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011916_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2900) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162146_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162153_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011951_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2944) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162100_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162107_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015688_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net369) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___354138___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152283_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150989_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2892) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162161_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011966_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2963) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162088_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013097_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4087) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160505_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4096) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160482_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013013_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4108) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160642_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013020_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4117) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160632_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013041_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4144) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160595_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013048_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4152) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160585_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013069_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4179) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160548_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013076_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4188) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160538_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011903_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2866) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162170_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011909_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2891) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162155_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162162_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2954) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162097_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2962) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162082_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162089_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013096_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4086) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160494_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160507_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4095) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160454_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160487_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013012_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4107) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160635_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160643_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013019_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4116) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160625_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160633_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013040_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4142) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160588_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160596_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013047_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4151) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160578_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160586_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013068_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4178) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160541_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160549_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013075_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4186) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160531_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160539_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011958_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2953) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162091_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162098_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011902_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2982) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162164_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162171_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net71) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385120___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385120___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2928) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162122_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2926) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146655_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162123_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2936) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162114_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013831_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5141) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063872_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2935) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146648_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162115_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013090_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4078) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160517_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4082) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160652_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013034_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4135) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160605_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013062_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4170) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160557_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013083_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4196) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160527_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013089_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4077) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160510_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160518_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4134) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160598_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160606_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4169) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160551_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160558_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013082_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4195) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160520_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160528_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4198) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160645_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___160653_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011924_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2910) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162142_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011931_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2919) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160479_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162132_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net8) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351395___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351395___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011923_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2909) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162135_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162143_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2918) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___160484_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___162125_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162133_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2862) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162063_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2980) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162071_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2861) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146587_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162064_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2979) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___146596_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162072_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2974) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160469_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162077_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net866) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353276___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151807_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151451_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016268_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1079) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061242_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5165) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064068_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011204_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net70) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385122___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385122___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5086) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063922_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5164) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064069_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013769_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5073) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063934_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5074) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063933_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5114) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063897_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net7) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351398___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351398___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5112) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063899_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011203_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net69) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385124___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385124___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013771_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5075) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063932_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5100) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064078_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2973) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160474_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162078_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net6) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351401___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351401___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net511) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061754_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5063) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063942_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013762_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5064) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063941_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011202_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net68) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385126___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385126___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013798_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5105) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063905_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5065) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063940_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5103) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063907_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013823_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5132) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063880_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013643_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5174) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064060_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net36) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351403___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351403___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5172) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064061_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016531_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net197) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net6078)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011201_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net98) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385128___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385128___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011973_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2972) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160479_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162079_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2970) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___145653_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___160484_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___162080_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5077) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063930_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013633_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5163) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064070_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013753_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5054) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063950_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5056) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063949_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net35) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351405___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351405___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011200_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net97) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385130___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385130___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5096) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063913_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5057) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063948_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013765_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5069) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063938_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016476_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net34) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351407___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351407___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5182) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064052_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5181) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064053_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011199_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net96) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385132___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385132___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5066) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064081_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016475_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net33) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351409___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351409___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002018_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5526) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433185___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216365_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002019_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5527) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433183___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216364_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002020_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5529) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433181___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216363_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002022_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5531) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433173___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216357_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5532) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433171___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216356_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5533) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433169___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216351_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216354_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5534) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___442720___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216354_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216660_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011198_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net95) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385134___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385134___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5508) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433383___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216546_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5171) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064062_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5087) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063921_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5059) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063946_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013745_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5046) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063958_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5047) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063957_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5500) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433434___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216590_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5501) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433428___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216585_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5502) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433421___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216579_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5503) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433415___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216574_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5504) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433407___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216567_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5505) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433397___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216558_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5507) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433389___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216352_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___216551_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016474_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net32) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351410___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351410___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011197_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net94) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385135___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385135___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5240) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436555___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219170_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5251) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436553___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219158_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5262) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436552___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219146_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5273) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436551___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219134_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001664_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5284) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436550___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219122_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5295) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436549___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219110_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001658_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5593) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436557___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219194_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5604) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436556___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176731_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219182_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011196_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net93) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385136___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385136___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5395) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436539___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219196_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5406) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436538___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219184_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001676_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5417) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436537___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219172_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001677_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5428) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436536___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219160_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5439) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436535___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219148_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001679_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5450) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436534___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219136_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5462) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436533___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219124_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001681_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5473) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436531___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219112_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5512) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433352___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216519_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5509) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433373___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216537_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5510) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433366___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216531_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5511) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433359___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216525_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5513) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433338___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216506_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5514) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433329___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216498_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002008_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5515) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433321___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216491_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___002009_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5516) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433314___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___216358_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216485_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5539) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436522___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219283_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5540) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436521___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219279_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5541) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436520___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219275_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5542) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436519___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219270_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5543) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436518___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219266_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5544) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436517___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219262_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5545) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436516___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219258_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001697_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5546) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436515___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___219254_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5556) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436504___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219198_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5557) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436503___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219186_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5558) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436502___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219174_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001709_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5559) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436500___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219162_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5561) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436499___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219150_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5562) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436498___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219138_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5563) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436497___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219126_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5564) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436496___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219114_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5048) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063956_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016473_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net31) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061019_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5306) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436548___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219247_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001667_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5317) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436547___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219241_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5328) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436546___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219235_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001669_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5339) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436545___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219229_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001670_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5351) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436544___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219223_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5362) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436542___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219217_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5373) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436541___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219211_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001673_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5384) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436540___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176724_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219205_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5484) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436530___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219309_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5495) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436529___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219306_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001684_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5506) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436528___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219303_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001685_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5517) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436527___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219300_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001686_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5528) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436526___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219297_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5535) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436525___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219294_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001688_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5536) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436524___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219291_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5537) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436523___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219288_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001698_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5547) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436514___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219249_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001699_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5548) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436512___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219243_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5550) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436511___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219237_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5551) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436510___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219231_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5552) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436509___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219225_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5553) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436508___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219219_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001704_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5554) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436506___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219213_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5555) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436505___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net40001)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219207_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011195_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net92) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385138___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385138___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net30) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351413___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351413___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001962_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5465) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433809___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216933_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5466) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433801___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216926_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5467) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433793___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216919_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5468) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433785___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216912_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001966_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5469) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433777___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216905_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001967_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5470) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433769___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216898_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001968_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5471) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433760___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216890_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001969_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5472) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433749___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216880_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5474) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433738___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216870_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001971_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5475) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433730___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216863_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5476) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433721___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216855_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001973_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5477) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433712___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216847_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5478) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433697___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216833_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5479) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433689___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216826_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001976_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5480) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433681___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216819_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001977_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5481) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433673___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216812_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5191) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064044_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net27) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061021_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011194_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net89) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385139___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___385139___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013658_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5190) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064045_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5229) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436565___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219192_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5340) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436564___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219180_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5451) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436563___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219168_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5538) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436562___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219156_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5549) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436561___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219144_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5560) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436560___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219132_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5571) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436559___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219120_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5582) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436558___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176734_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219108_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001978_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5482) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433661___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216801_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5483) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433652___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216793_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5485) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433643___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216785_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001981_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5486) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433635___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216778_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001982_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5487) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433626___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216770_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001983_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5488) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433618___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216763_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001984_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5489) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433609___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216755_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5490) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433599___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216746_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013816_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5125) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063887_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001989_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5494) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433556___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___216707_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__603(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__603\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5155) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064073_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__604(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__604\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5491) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433588___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216734_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216735_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__605(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__605\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5492) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433577___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216724_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216725_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__606(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__606\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5493) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433566___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216714_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216715_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__607(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__607\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001990_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5496) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433541___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216691_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216692_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__608(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__608\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001991_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5497) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433531___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216682_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216683_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__609(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__609\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5498) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433520___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___216672_)) 
                                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___216673_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__610(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__610\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5499) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433509___DOT__int_fwire_1) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___216659_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___216661_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT__net40006)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__611(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__611\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013737_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5037) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063966_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__612(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__612\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013738_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5038) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063965_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__613(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__613\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013649_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5180) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064054_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__614(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__614\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5079) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063929_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__615(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__615\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5574) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219011_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436472___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219194_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__616(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__616\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5575) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219000_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436470___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219182_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__617(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__617\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5576) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218989_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436468___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219170_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__618(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__618\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5577) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218978_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436466___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219158_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__619(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__619\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001726_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5578) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218964_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436464___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219146_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__620(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__620\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001727_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5579) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218953_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436462___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219134_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__621(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__621\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001728_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5580) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218942_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436460___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219122_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__622(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__622\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5581) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___218931_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436458___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219110_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219348_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__623(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__623\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5050) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063954_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__624(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__624\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5039) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063964_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__625(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__625\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5464) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433875___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216997_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216998_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___216423_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__626(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__626\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351418___DOT__int_fwire_1) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___351418___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__627(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__627\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__instret_n__05b0__05d 
        = (1U & ((~ (IData)(vlSelfRef.rst_n)) | ((IData)(vlSelfRef.scalerv_core__DOT__net67) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___385143___DOT__int_fwire_1) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___385143___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__628(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__628\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5028) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063974_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__629(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__629\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5029) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063973_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__630(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__630\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5455) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217066_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___433953___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216430_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__631(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__631\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5456) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433941___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216465_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217057_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__632(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__632\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5457) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433933___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216458_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217050_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__633(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__633\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001956_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5458) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433925___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216453_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217043_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__634(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__634\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001958_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5460) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433904___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216444_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217024_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__635(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__635\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5461) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433895___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216439_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217016_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__636(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__636\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001960_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5463) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___433885___DOT__int_fwire_2) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___216434_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___216998_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___217007_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT__net40006))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__637(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__637\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001946_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5446) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217134_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___434027___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216468_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__638(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__638\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5447) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217125_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___434017___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216463_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__639(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__639\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5448) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217116_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___434007___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216456_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__640(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__640\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5449) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217105_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___433995___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216451_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__641(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__641\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001950_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5452) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217095_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___433984___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216447_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__642(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__642\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001951_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5453) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217086_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___433974___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216442_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__643(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__643\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5454) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__net40006) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___217076_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___433963___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___216437_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___217035_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__644(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__644\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4989) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064088_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__645(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__645\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013766_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5070) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063937_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__646(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__646\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016123_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net902) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353237___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151807_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151218_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__647(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__647\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5030) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063972_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__648(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__648\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013638_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5168) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064065_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__649(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__649\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5565) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219103_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436491___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219192_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__650(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__650\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5566) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219092_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436489___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219180_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__651(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__651\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5567) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219079_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436487___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219168_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__652(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__652\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5568) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219068_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436485___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219156_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__653(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__653\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5569) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219057_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436483___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219144_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__654(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__654\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5570) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219045_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436481___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219132_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__655(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__655\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5572) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219034_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436478___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219120_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__656(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__656\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5573) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___176709_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___219023_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___436476___DOT__int_fwire_1) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___219108_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___219358_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__657(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__657\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5199) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064037_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__658(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__658\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013667_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5200) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064036_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__659(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__659\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5019) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063982_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__660(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__660\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5020) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063981_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__661(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__661\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5055) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064082_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__662(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__662\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5021) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063980_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__663(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__663\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013758_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5060) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063945_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__664(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__664\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5208) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064029_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__665(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__665\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5209) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064028_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__666(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__666\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013960_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5002) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063743_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__667(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__667\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013968_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5010) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063735_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__668(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__668\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4993) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063751_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__669(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__669\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5177) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064057_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__670(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__670\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5013) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063733_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__671(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__671\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4867) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064099_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__672(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__672\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5051) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063953_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__673(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__673\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013629_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5144) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064074_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__674(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__674\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5216) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064021_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__675(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__675\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5218) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064020_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__676(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__676\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5186) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064049_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__677(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__677\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5226) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064012_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__678(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__678\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015862_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net582) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353720___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151451_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151936_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__679(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__679\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5124) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063888_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__680(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__680\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5194) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064041_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__681(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__681\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015920_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net652) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353573___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150989_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151936_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__682(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__682\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015891_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net617) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353646___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151218_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151936_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__683(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__683\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net689) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353492___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151860_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151936_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__684(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__684\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013699_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4852) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064004_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__685(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__685\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4984) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063759_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__686(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__686\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013969_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5012) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063734_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__687(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__687\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013670_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5203) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064033_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__688(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__688\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4861) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063996_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__689(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__689\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016355_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1185) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352321___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150628_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151218_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__690(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__690\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5212) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064025_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__691(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__691\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net234) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___437606___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150628_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151860_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__692(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__692\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5189) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064046_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__693(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__693\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011193_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net78) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___385142___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___177462_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___177502_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__694(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__694\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5094) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063915_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__695(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__695\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5042) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063961_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__696(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__696\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4955) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064091_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__697(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__697\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5225) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064013_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__698(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__698\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013686_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5221) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064017_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__699(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__699\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013962_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5004) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063741_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__700(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__700\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5003) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063742_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__701(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__701\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013936_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4975) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063767_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__702(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__702\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4994) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063750_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__703(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__703\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4985) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063758_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__704(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__704\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4966) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063775_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__705(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__705\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013920_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4958) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063783_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__706(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__706\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4847) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064009_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__707(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__707\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4976) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063766_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__708(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__708\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016384_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1221) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352060___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150628_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150989_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__709(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__709\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013912_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4948) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063791_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__710(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__710\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5007) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063738_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__711(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__711\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4968) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063774_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__712(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__712\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013957_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4998) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063746_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__713(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__713\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4990) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063754_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__714(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__714\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013741_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5041) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063962_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__715(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__715\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4939) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063799_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__716(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__716\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4981) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063762_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__717(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__717\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013921_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4959) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063782_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__718(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__718\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4930) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063807_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__719(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__719\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013933_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4972) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063770_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__720(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__720\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013913_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4949) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063790_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__721(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__721\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013925_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4963) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063778_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__722(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__722\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5116) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063895_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__723(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__723\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4940) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063798_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__724(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__724\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4921) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063815_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__725(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__725\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4855) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064001_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__726(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__726\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013917_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4953) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063786_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__727(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__727\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4913) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063823_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__728(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__728\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013860_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4891) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063843_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__729(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__729\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013897_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4931) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063806_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__730(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__730\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013909_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4945) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063794_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__731(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__731\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4870) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063988_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__732(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__732\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4904) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063831_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__733(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__733\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4936) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063802_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__734(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__734\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4923) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063814_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__735(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__735\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013885_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4918) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063818_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__736(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__736\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013893_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4927) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063810_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__737(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__737\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5034) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063969_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__738(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__738\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013864_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4895) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063839_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__739(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__739\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4914) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063822_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__740(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__740\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013877_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4909) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063826_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__741(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__741\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013973_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5016) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063730_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__742(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__742\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013852_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4882) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063851_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__743(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__743\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013873_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4905) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063830_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__744(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__744\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4864) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063993_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__745(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__745\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013698_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4851) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064005_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__746(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__746\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013800_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5107) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063903_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__747(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__747\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013856_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4886) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063847_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__748(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__748\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013865_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4896) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063838_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__749(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__749\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013726_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5025) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063977_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__750(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__750\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5098) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063911_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__751(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__751\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013857_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4887) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063846_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__752(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__752\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4873) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063985_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__753(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__753\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4877) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063855_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__754(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__754\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4860) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063997_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__755(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__755\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016326_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1150) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___352586___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150628_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151451_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__756(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__756\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5198) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064038_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__757(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__757\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013637_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5167) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064066_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__758(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__758\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4879) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063854_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__759(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__759\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013673_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5207) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064030_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__760(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__760\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013592_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4833) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___363821___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___159746_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__761(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__761\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5044) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064083_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__762(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__762\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4869) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063989_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__763(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__763\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5624) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383084___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176645_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__764(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__764\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011299_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5625) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383082___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176644_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__765(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__765\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011300_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5626) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383080___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176643_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__766(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__766\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011301_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5628) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383078___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176642_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__767(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__767\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011287_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5612) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383114___DOT__int_fwire_3) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___383114___DOT__int_fwire_2) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159743_))) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___383075___DOT__int_fwire_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__768(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__768\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013681_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5215) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064022_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__769(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__769\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013807_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5115) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063896_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__770(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__770\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011282_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5607) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___383143___DOT__int_fwire_1) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___176603_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___176660_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___159722_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383144___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__771(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__771\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5224) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064014_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__772(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__772\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5090) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063919_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__773(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__773\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4899) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063835_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__774(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__774\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5085) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063923_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__775(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__775\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011303_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5630) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___159722_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___159744_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___176596_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___383073___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__776(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__776\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5076) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063931_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__777(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__777\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5032) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063970_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__778(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__778\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013628_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5133) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064075_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__779(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__779\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013764_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5068) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063939_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__780(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__780\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5024) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063978_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__781(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__781\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4995) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063749_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__782(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__782\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013636_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5166) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064067_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__783(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__783\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5206) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064103_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__784(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__784\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5006) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063739_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__785(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__785\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5058) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063947_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__786(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__786\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013956_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4997) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063747_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__787(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__787\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5015) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063731_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__788(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__788\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4988) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063755_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__789(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__789\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5081) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063927_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__790(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__790\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4980) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063763_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__791(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__791\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013932_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4971) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063771_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__792(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__792\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013924_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4962) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063779_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__793(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__793\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013644_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5175) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064059_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__794(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__794\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013916_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4952) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063787_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__795(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__795\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4943) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063795_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__796(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__796\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013697_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4850) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064006_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__797(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__797\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4935) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063803_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__798(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__798\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5049) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063955_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__799(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__799\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5078) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064080_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__800(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__800\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5072) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063935_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__801(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__801\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013799_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5106) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063904_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__802(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__802\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013892_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4926) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063811_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__803(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__803\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5183) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064051_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__804(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__804\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4917) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063819_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__805(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__805\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013876_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4908) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063827_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__806(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__806\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013760_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5062) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063943_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__807(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__807\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5160) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064072_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__808(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__808\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013752_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5053) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063951_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__809(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__809\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013645_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5176) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064058_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__810(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__810\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5192) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064043_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__811(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__811\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001762_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5243) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436327___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219251_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__812(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__812\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5244) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436320___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219245_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__813(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__813\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001764_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5245) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436313___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219239_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__814(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__814\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001765_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5246) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436306___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219233_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__815(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__815\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001766_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5247) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436299___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219227_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__816(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__816\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001767_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5248) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436292___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219221_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__817(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__817\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5249) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436285___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219215_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__818(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__818\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001769_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5250) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436278___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219209_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__819(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__819\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5583) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436454___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219346_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__820(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__820\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5584) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436451___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219344_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__821(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__821\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001732_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5585) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436448___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219342_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__822(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__822\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5586) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436445___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219340_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__823(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__823\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5587) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436442___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219338_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__824(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__824\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001735_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5588) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436439___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219336_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__825(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__825\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5589) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436436___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219334_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__826(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__826\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001737_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5590) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436433___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219332_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__827(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__827\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001738_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5591) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436429___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219329_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__828(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__828\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5592) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436426___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219327_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__829(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__829\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001740_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5594) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436423___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219325_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__830(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__830\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001741_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5595) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436420___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219323_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__831(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__831\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5596) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436417___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219321_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__832(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__832\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001743_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5597) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436414___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219319_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__833(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__833\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001744_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5598) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436411___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219317_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__834(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__834\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001745_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5599) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436406___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___219313_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__835(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__835\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5429) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434215___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217307_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__836(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__836\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001931_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5430) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434203___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217296_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__837(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__837\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001932_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5431) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434192___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217286_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__838(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__838\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001933_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5432) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434182___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217277_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__839(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__839\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001934_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5433) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434172___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217268_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__840(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__840\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001935_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5434) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434161___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217258_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__841(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__841\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001936_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5435) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434151___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217249_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__842(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__842\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5437) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434123___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217223_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__843(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__843\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5438) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434112___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217213_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__844(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__844\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5440) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434101___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217203_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__845(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__845\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5441) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434090___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217193_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__846(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__846\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5442) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434077___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217181_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__847(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__847\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001943_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5443) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434065___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217170_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__848(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__848\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5444) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434055___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217161_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__849(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__849\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5445) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434043___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___217150_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__850(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__850\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5169) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064064_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__851(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__851\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013946_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4986) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063757_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__852(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__852\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5185) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064050_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__853(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__853\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013744_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5045) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063959_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__854(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__854\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4977) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063765_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__855(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__855\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013647_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5178) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064056_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__856(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__856\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5201) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064035_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__857(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__857\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4969) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063773_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__858(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__858\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013922_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4960) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063781_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__859(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__859\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013676_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5210) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064027_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__860(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__860\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4941) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063797_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__861(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__861\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4950) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063789_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__862(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__862\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5036) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063967_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__863(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__863\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5187) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064048_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__864(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__864\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013898_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4932) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063805_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__865(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__865\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013740_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5040) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063963_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__866(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__866\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013728_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5027) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063975_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__867(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__867\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013890_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4924) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063813_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__868(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__868\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013882_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4915) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063821_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__869(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__869\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013684_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5219) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064019_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__870(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__870\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5018) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063983_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__871(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__871\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5196) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064040_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__872(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__872\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013967_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5009) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063736_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__873(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__873\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013869_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4901) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063834_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__874(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__874\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5005) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063740_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__875(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__875\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4996) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063748_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__876(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__876\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5227) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064011_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__877(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__877\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4987) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063756_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__878(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__878\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5204) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064032_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__879(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__879\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013679_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5213) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064024_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__880(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__880\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013732_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5031) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063971_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__881(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__881\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013971_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5014) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063732_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__882(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__882\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5193) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064042_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__883(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__883\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5023) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063979_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__884(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__884\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013874_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4906) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063829_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__885(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__885\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5222) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064016_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__886(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__886\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4848) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064008_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__887(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__887\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4857) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064000_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__888(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__888\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net196) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net6077)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__889(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__889\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013861_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4892) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063842_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__890(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__890\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4853) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064003_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__891(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__891\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4865) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063992_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__892(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__892\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013853_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4883) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063850_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__893(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__893\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4874) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063984_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__894(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__894\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013791_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5097) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063912_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__895(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__895\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013866_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4897) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063837_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__896(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__896\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4979) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063764_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__897(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__897\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013858_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4888) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063845_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__898(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__898\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013669_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5202) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064034_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__899(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__899\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011283_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5608) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383141___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___176687_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__900(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__900\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5613) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___383112___DOT__int_fwire_1) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___383112___DOT____VdfgRegularize_h469bbfae_0_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__901(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__901\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011289_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5614) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___383109___DOT__int_fwire_1) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___383109___DOT____VdfgRegularize_h469bbfae_0_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__902(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__902\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5633) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383065___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___176610_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___176633_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__903(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__903\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011286_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5611) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___159111_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___176665_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176660_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___176665_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__904(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__904\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015027_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4783) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___357728___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___001342_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___015093_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___357727___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__905(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__905\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5636) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383053___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___176610_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___383051___DOT__int_fwire_0) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176611_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__906(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__906\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011307_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5634) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383062___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___176610_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___383060___DOT__int_fwire_0) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176611_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__907(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__907\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5635) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___383057___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___176610_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___383055___DOT__int_fwire_0) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176611_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4859) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063998_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5001) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063744_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013708_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4862) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063995_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4880) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063853_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4911) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064095_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5000) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064087_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__914(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__914\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013931_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4970) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063772_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__915(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__915\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5088) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063920_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__916(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__916\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013677_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5211) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064026_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__917(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__917\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013624_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5089) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064079_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__918(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__918\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013935_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4974) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063768_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__919(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__919\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013927_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4965) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063776_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__920(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__920\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013919_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4957) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063784_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__921(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__921\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013632_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5161) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064071_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__922(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__922\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5080) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063928_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__923(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__923\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4871) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063987_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__924(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__924\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net194) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net6075)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__925(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__925\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013767_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5071) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063936_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__926(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__926\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4947) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063792_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__927(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__927\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4942) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063796_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__928(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__928\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4934) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063804_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__929(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__929\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013903_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4938) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063800_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__930(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__930\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013640_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5170) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064063_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__931(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__931\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4929) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063808_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__932(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__932\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013887_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4920) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063816_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__933(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__933\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013879_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4912) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063824_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__934(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__934\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5230) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436387___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218667_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436386___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__935(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__935\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001751_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5231) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436383___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218658_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436382___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__936(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__936\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001752_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5232) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436379___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218648_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436378___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__937(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__937\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001753_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5233) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436375___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218638_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436374___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__938(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__938\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5260) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436165___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219103_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436164___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__939(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__939\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5261) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436153___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219092_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436152___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__940(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__940\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5263) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436139___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219079_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436138___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__941(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__941\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5264) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436127___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219068_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436126___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5265) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436115___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219057_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436114___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5266) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436103___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219045_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436102___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5267) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436090___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219034_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436089___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5268) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436078___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219023_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436077___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5269) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436065___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219011_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436064___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5270) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436053___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219000_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436052___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5271) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436041___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218989_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436040___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5272) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436029___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218978_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436028___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5274) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436014___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218964_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436013___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001791_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5275) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436002___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218953_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436001___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5276) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435990___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218942_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435989___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5277) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435979___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218931_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435978___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001810_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5296) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435736___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218706_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435735___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001811_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5297) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435724___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218695_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435723___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001812_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5298) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435714___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218685_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435713___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001813_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5299) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435703___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218676_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435702___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001814_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5300) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435693___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218667_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435692___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5301) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435683___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218658_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435682___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001816_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5302) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435672___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218648_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435671___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001817_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5303) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435662___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218638_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435661___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001873_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5366) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434959___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217234_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434958___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001882_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5376) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434864___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217134_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434863___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001883_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5377) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434854___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217125_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434853___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5378) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434842___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217116_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434841___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001885_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5379) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434831___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217105_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434830___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001886_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5380) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434819___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217095_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434818___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001887_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5381) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434808___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217086_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434807___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5382) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434798___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217076_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434797___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5383) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434788___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217066_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434787___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001890_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5385) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434776___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217057_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434775___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001891_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5386) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434765___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217050_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434764___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001892_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5387) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434755___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217043_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434754___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001893_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5388) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434745___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217034_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434744___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001894_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5389) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434733___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217024_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434732___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5390) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434720___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217016_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434719___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5391) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434709___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___217007_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434708___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001897_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5392) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434698___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216997_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434697___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001898_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5393) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434642___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216933_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434641___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5394) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434631___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216926_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434630___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5396) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434620___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216919_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434619___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5397) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434608___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216912_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434607___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001902_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5398) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434596___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216905_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434595___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001903_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5399) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434585___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216898_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434584___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5400) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434572___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216890_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434571___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5401) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434560___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216880_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434559___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5600) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436403___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218706_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436402___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5601) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436399___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218695_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436398___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5602) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436395___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218685_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436394___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5603) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436391___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___218676_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436390___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001861_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5353) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435132___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___218153_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435131___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4903) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___063832_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5234) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436370___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219283_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436369___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5235) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436365___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219279_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436364___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5236) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436360___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219275_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436359___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5237) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436355___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219270_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436354___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001758_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5238) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436349___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219266_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436348___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001759_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5239) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436344___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219262_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436343___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001760_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5241) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436339___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219258_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436338___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5242) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___436334___DOT__int_fwire_0) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___219254_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___436333___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001925_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5423) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___434326___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___216707_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___434325___DOT____VdfgRegularize_h469bbfae_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001818_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5304) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435647___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217906_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435646___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5305) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435638___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217896_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435637___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5307) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435629___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217886_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435628___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001821_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5308) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435618___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217876_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435617___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5309) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435609___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217865_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435608___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001823_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5310) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435600___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217855_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435599___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net5311) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___435591___DOT__int_fwire_0) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___217846_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___435590___DOT____VdfgRegularize_h7e4a0fdf_0_0)))))));
}
